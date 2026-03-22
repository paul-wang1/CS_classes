
tul.o:     file format elf64-x86-64


Disassembly of section .text:

0000000000000000 <read_three_unsigned_longs>:
   0:	55                   	push   %rbp
   1:	48 89 e5             	mov    %rsp,%rbp
   4:	48 83 ec 10          	sub    $0x10,%rsp
   8:	48 89 7d f8          	mov    %rdi,-0x8(%rbp)
   c:	48 89 75 f0          	mov    %rsi,-0x10(%rbp)
  10:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  14:	48 8d 70 10          	lea    0x10(%rax),%rsi
  18:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  1c:	48 8d 48 08          	lea    0x8(%rax),%rcx
  20:	48 8b 55 f0          	mov    -0x10(%rbp),%rdx
  24:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  28:	49 89 f0             	mov    %rsi,%r8
  2b:	be 00 00 00 00       	mov    $0x0,%esi
  30:	48 89 c7             	mov    %rax,%rdi
  33:	b8 00 00 00 00       	mov    $0x0,%eax
  38:	e8 00 00 00 00       	callq  3d <read_three_unsigned_longs+0x3d>
  3d:	83 f8 03             	cmp    $0x3,%eax
  40:	74 05                	je     47 <read_three_unsigned_longs+0x47>
  42:	e8 00 00 00 00       	callq  47 <read_three_unsigned_longs+0x47>
  47:	90                   	nop
  48:	c9                   	leaveq 
  49:	c3                   	retq   
