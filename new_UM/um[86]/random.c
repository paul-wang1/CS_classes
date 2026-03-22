#include <stm32l432xx.h>
#include "ee14lib.h"
#include <stdio.h>
#include "dfp.h"
#include <string.h>

/* Distance limit Definition */
#define Dist_Range 15

/* Pin Definitions: */
#define Echo A1
#define Trig A0

/* Command Definitions */
#define DEFAULT 0
#define PLAY_NEXT 1
#define PLAY_PREV 2
#define PAUSE 3
#define PLAY 4
#define VOL 5
#define INC 6
#define DEC 7
#define PBACK 8

/* Functions Declarations: */
void SysTick_Handler(void);
void SysTick_initialize(void);
void delay_10us(int delay);
void usart_send_command(uint8_t cmd);
void usart_select_sd(void);
float get_distance();
void change_volume(uint8_t vol);
void checksum(uint8_t *buf);

/* Global Variable Declarations: */
volatile unsigned int counter;

volatile unsigned int internal_temp = 15;

volatile unsigned int volume = 15;

volatile bool playing = true;

int main()
{
    //Initalize Serial Communication and SysTick
    host_serial_init();
    SysTick_initialize();
    delay_10us(300000);

    gpio_config_mode(D12, INPUT);
    gpio_config_pullup(D12, PULL_UP);

    // gpio_config_mode(D9, OUTPUT);


    host_uart_init();
    delay_10us(200000);
    usart_select_sd();
    //volatile bool paused = false;
    delay_10us(100000);


    delay_10us(10000);




    //bool first = true;
    //usart_send_command(DEFAULT);
    usart_send_command(PBACK);
    // usart_send_command(VOL);
    usart_send_command(DEFAULT);
    volatile bool second = true;
    
    //delay_10us(1500000); 
    while(1) {
       usart_send_command(VOL);
        adc_config_single(A0);
        volatile int volume = adc_read_single();
        volume = (volume * 120) / 4024;
        if (volume < 30 ) {
            // if (internal_temp < 5) {
            //     continue;
            // }
            usart_send_command(DEC);
            internal_temp--;
        }

        if (volume > 105 ) {

            // if (internal_temp > 25) {
            //     continue;
            // }
            usart_send_command(INC);
            internal_temp++;
        }
        delay_10us(1000);

        

        adc_config_single(A1);
        volatile int value = adc_read_single();
        value = (value * 120) / 4024;
        if (value < 30 ) {
            usart_send_command(PLAY_PREV);
            // gpio_write(D9, 1);
        } else if (value > 105 ) {
            usart_send_command(PLAY_NEXT);
            // gpio_write(D9, 1);
        } else {
            // gpio_write(D9,0);
        }

        bool thing = gpio_read(D12);
        if (!thing) {
            if (playing) {
                usart_send_command(PAUSE);
                playing = false;
            } else {
                usart_send_command(PLAY);
                playing = true;
            }

            delay_10us(10000);
        }

        delay_10us(100);


    }
}

void SysTick_Handler(void)
{
    counter++;
}

void SysTick_initialize(void)
{
    SysTick->CTRL = 0;  //Enables the SysTick timer
    // Reload value can be anything in the range 0x00000001-0x00FFFFFF. Setting
    // it to 4000 gives us a frequency of 1kHz.
    SysTick->LOAD = 39;

    //3999 - 1000 us
    //399  - 100  us  
    //39   - 10   us  

    // This sets the priority of the interrupt to 15 (2^4 - 1), which is the
    // largest supported value (aka lowest priority)
    NVIC_SetPriority (SysTick_IRQn, (1<<__NVIC_PRIO_BITS) - 1);
    SysTick->VAL = 0;
    SysTick->CTRL |= SysTick_CTRL_CLKSOURCE_Msk;
    SysTick->CTRL |= SysTick_CTRL_TICKINT_Msk;
    SysTick->CTRL |= SysTick_CTRL_ENABLE_Msk;
}

void delay_10us(int ds) {
    counter = 0;
    while (counter != ds) {}
}

void usart_send_command(uint8_t cmd) {
    uint8_t volume_response[10];
    //Play first track
    if (cmd == DEFAULT)
    {
        checksum(folder_buffer);
        delay_10us(10000);
        //serial_write(USART1, folder_buffer, 10);
        delay_10us(100000);
        serial_write(USART1, folder_buffer, 10);
    }
    //Skip
    if(cmd == PLAY_NEXT) {        
        checksum(skip_buffer);
        // serial_write(USART1, (const char*)write_buffer, 10);
        delay_10us(150000);
        serial_write(USART1, skip_buffer, 10);
        //delay_10us(100000);
        //serial_write(USART1, skip_buffer, 10);
    }
    //Seek
    else if(cmd == PLAY_PREV) {
        checksum(seek_buffer);
        delay_10us(150000);
        serial_write(USART1, seek_buffer, 10);
    }
    //Pause 
    else if (cmd == PAUSE)
    {
        checksum(pause_buffer);
        delay_10us(100000);
        serial_write(USART1, pause_buffer, 10);
    }
    else if (cmd == PLAY)
    {
        checksum(play_buffer);
        delay_10us(100000);
        serial_write(USART1, play_buffer, 10);
    }
    else if (cmd == VOL)
    {
        //change_volume(10);
        checksum(vol_buffer);
        delay_10us(100000);
        serial_write(USART1, vol_buffer, 10);

        //serial_write(USART1, play_buffer, 10);
    }
    else if (cmd == INC)
    {
        // serial_write(USART1, query_volume_buffer, 10);
        // delay_10us(15000);
        // serial_read_packet(USART1, volume_response, 10);
        // delay_10us(15000);
        // if (volume_response[6] == 0x1E) {
        //     return;
        // }
        // else {
            checksum(inc_vol_buffer);
            delay_10us(30000);
            //serial_write(USART1, inc_vol_buffer, 10);
            serial_write(USART1, inc_vol_buffer, 10);
    //    }

    }
    else if (cmd == DEC)
    {
        // serial_read_packet(USART1, volume_response, 10);
        // delay_10us(15000);
        // if (volume_response[6] == 0x0) {
        //     return;
        // }
        // else {
            checksum(dec_vol_buffer);
            delay_10us(30000);
            //serial_write(USART1, dec_vol_buffer, 10);
            serial_write(USART1, dec_vol_buffer, 10);
        //}
    }
    else if (cmd == PBACK)
    {
        checksum(playback_buffer);
        delay_10us(30000);
        //serial_write(USART1, dec_vol_buffer, 10);
        serial_write(USART1, playback_buffer, 10);
    }
}

void usart_select_sd(void) {
    const uint8_t buf[10] = {
        0x7E,       // Start
        0xFF,       // Version
        0x06,       // Length
        0x09,       // CMD = select device
        0x00,       // No feedback
        0x00, 0x02, // Param = 0x0002 (SD card)
        0xFE, 0xF0, // Checksum (0xFEF0)
        0xEF        // End
    };
    serial_write(USART1, buf, 10);
}

void change_volume(uint8_t vol) {
    vol_buffer[6] = vol;
    checksum(vol_buffer);
    //volatile uint16_t sum = checksum(vol_buffer);
    //vol_buffer[7] = (sum >> 8) & 0xFF; // high byte
    //vol_buffer[8] = sum & 0xFF;        // low byte

}

void checksum(uint8_t *buf) {
    volatile uint16_t sum = 0;
    for (volatile int i = 1; i < 7; i++) {
        sum += buf[i];
    }
    sum = 0xFFFF - sum + 1;
    buf[7] = (sum >> 8) & 0xFF; // high byte
    buf[8] = sum & 0xFF;        // low byte

    //return 0xFFFF - sum + 1;
}
