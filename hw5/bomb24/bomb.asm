
bomb:     file format elf64-x86-64


Disassembly of section .init:

0000000000400d58 <_init>:
  400d58:	f3 0f 1e fa          	endbr64 
  400d5c:	48 83 ec 08          	sub    $0x8,%rsp
  400d60:	48 8b 05 89 32 20 00 	mov    0x203289(%rip),%rax        # 603ff0 <__gmon_start__@Base>
  400d67:	48 85 c0             	test   %rax,%rax
  400d6a:	74 02                	je     400d6e <_init+0x16>
  400d6c:	ff d0                	callq  *%rax
  400d6e:	48 83 c4 08          	add    $0x8,%rsp
  400d72:	c3                   	retq   

Disassembly of section .plt:

0000000000400d80 <.plt>:
  400d80:	ff 35 82 32 20 00    	pushq  0x203282(%rip)        # 604008 <_GLOBAL_OFFSET_TABLE_+0x8>
  400d86:	ff 25 84 32 20 00    	jmpq   *0x203284(%rip)        # 604010 <_GLOBAL_OFFSET_TABLE_+0x10>
  400d8c:	0f 1f 40 00          	nopl   0x0(%rax)

0000000000400d90 <getenv@plt>:
  400d90:	ff 25 82 32 20 00    	jmpq   *0x203282(%rip)        # 604018 <getenv@GLIBC_2.2.5>
  400d96:	68 00 00 00 00       	pushq  $0x0
  400d9b:	e9 e0 ff ff ff       	jmpq   400d80 <.plt>

0000000000400da0 <strcasecmp@plt>:
  400da0:	ff 25 7a 32 20 00    	jmpq   *0x20327a(%rip)        # 604020 <strcasecmp@GLIBC_2.2.5>
  400da6:	68 01 00 00 00       	pushq  $0x1
  400dab:	e9 d0 ff ff ff       	jmpq   400d80 <.plt>

0000000000400db0 <strcpy@plt>:
  400db0:	ff 25 72 32 20 00    	jmpq   *0x203272(%rip)        # 604028 <strcpy@GLIBC_2.2.5>
  400db6:	68 02 00 00 00       	pushq  $0x2
  400dbb:	e9 c0 ff ff ff       	jmpq   400d80 <.plt>

0000000000400dc0 <puts@plt>:
  400dc0:	ff 25 6a 32 20 00    	jmpq   *0x20326a(%rip)        # 604030 <puts@GLIBC_2.2.5>
  400dc6:	68 03 00 00 00       	pushq  $0x3
  400dcb:	e9 b0 ff ff ff       	jmpq   400d80 <.plt>

0000000000400dd0 <fclose@plt>:
  400dd0:	ff 25 62 32 20 00    	jmpq   *0x203262(%rip)        # 604038 <fclose@GLIBC_2.2.5>
  400dd6:	68 04 00 00 00       	pushq  $0x4
  400ddb:	e9 a0 ff ff ff       	jmpq   400d80 <.plt>

0000000000400de0 <strlen@plt>:
  400de0:	ff 25 5a 32 20 00    	jmpq   *0x20325a(%rip)        # 604040 <strlen@GLIBC_2.2.5>
  400de6:	68 05 00 00 00       	pushq  $0x5
  400deb:	e9 90 ff ff ff       	jmpq   400d80 <.plt>

0000000000400df0 <system@plt>:
  400df0:	ff 25 52 32 20 00    	jmpq   *0x203252(%rip)        # 604048 <system@GLIBC_2.2.5>
  400df6:	68 06 00 00 00       	pushq  $0x6
  400dfb:	e9 80 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e00 <htons@plt>:
  400e00:	ff 25 4a 32 20 00    	jmpq   *0x20324a(%rip)        # 604050 <htons@GLIBC_2.2.5>
  400e06:	68 07 00 00 00       	pushq  $0x7
  400e0b:	e9 70 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e10 <printf@plt>:
  400e10:	ff 25 42 32 20 00    	jmpq   *0x203242(%rip)        # 604058 <printf@GLIBC_2.2.5>
  400e16:	68 08 00 00 00       	pushq  $0x8
  400e1b:	e9 60 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e20 <rewind@plt>:
  400e20:	ff 25 3a 32 20 00    	jmpq   *0x20323a(%rip)        # 604060 <rewind@GLIBC_2.2.5>
  400e26:	68 09 00 00 00       	pushq  $0x9
  400e2b:	e9 50 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e30 <dup@plt>:
  400e30:	ff 25 32 32 20 00    	jmpq   *0x203232(%rip)        # 604068 <dup@GLIBC_2.2.5>
  400e36:	68 0a 00 00 00       	pushq  $0xa
  400e3b:	e9 40 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e40 <close@plt>:
  400e40:	ff 25 2a 32 20 00    	jmpq   *0x20322a(%rip)        # 604070 <close@GLIBC_2.2.5>
  400e46:	68 0b 00 00 00       	pushq  $0xb
  400e4b:	e9 30 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e50 <fputc@plt>:
  400e50:	ff 25 22 32 20 00    	jmpq   *0x203222(%rip)        # 604078 <fputc@GLIBC_2.2.5>
  400e56:	68 0c 00 00 00       	pushq  $0xc
  400e5b:	e9 20 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e60 <fgets@plt>:
  400e60:	ff 25 1a 32 20 00    	jmpq   *0x20321a(%rip)        # 604080 <fgets@GLIBC_2.2.5>
  400e66:	68 0d 00 00 00       	pushq  $0xd
  400e6b:	e9 10 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e70 <tmpfile@plt>:
  400e70:	ff 25 12 32 20 00    	jmpq   *0x203212(%rip)        # 604088 <tmpfile@GLIBC_2.2.5>
  400e76:	68 0e 00 00 00       	pushq  $0xe
  400e7b:	e9 00 ff ff ff       	jmpq   400d80 <.plt>

0000000000400e80 <signal@plt>:
  400e80:	ff 25 0a 32 20 00    	jmpq   *0x20320a(%rip)        # 604090 <signal@GLIBC_2.2.5>
  400e86:	68 0f 00 00 00       	pushq  $0xf
  400e8b:	e9 f0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400e90 <gethostbyname@plt>:
  400e90:	ff 25 02 32 20 00    	jmpq   *0x203202(%rip)        # 604098 <gethostbyname@GLIBC_2.2.5>
  400e96:	68 10 00 00 00       	pushq  $0x10
  400e9b:	e9 e0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400ea0 <fprintf@plt>:
  400ea0:	ff 25 fa 31 20 00    	jmpq   *0x2031fa(%rip)        # 6040a0 <fprintf@GLIBC_2.2.5>
  400ea6:	68 11 00 00 00       	pushq  $0x11
  400eab:	e9 d0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400eb0 <fflush@plt>:
  400eb0:	ff 25 f2 31 20 00    	jmpq   *0x2031f2(%rip)        # 6040a8 <fflush@GLIBC_2.2.5>
  400eb6:	68 12 00 00 00       	pushq  $0x12
  400ebb:	e9 c0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400ec0 <__isoc99_sscanf@plt>:
  400ec0:	ff 25 ea 31 20 00    	jmpq   *0x2031ea(%rip)        # 6040b0 <__isoc99_sscanf@GLIBC_2.7>
  400ec6:	68 13 00 00 00       	pushq  $0x13
  400ecb:	e9 b0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400ed0 <sscanf@plt>:
  400ed0:	ff 25 e2 31 20 00    	jmpq   *0x2031e2(%rip)        # 6040b8 <sscanf@GLIBC_2.2.5>
  400ed6:	68 14 00 00 00       	pushq  $0x14
  400edb:	e9 a0 fe ff ff       	jmpq   400d80 <.plt>

0000000000400ee0 <memmove@plt>:
  400ee0:	ff 25 da 31 20 00    	jmpq   *0x2031da(%rip)        # 6040c0 <memmove@GLIBC_2.2.5>
  400ee6:	68 15 00 00 00       	pushq  $0x15
  400eeb:	e9 90 fe ff ff       	jmpq   400d80 <.plt>

0000000000400ef0 <cuserid@plt>:
  400ef0:	ff 25 d2 31 20 00    	jmpq   *0x2031d2(%rip)        # 6040c8 <cuserid@GLIBC_2.2.5>
  400ef6:	68 16 00 00 00       	pushq  $0x16
  400efb:	e9 80 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f00 <fopen@plt>:
  400f00:	ff 25 ca 31 20 00    	jmpq   *0x2031ca(%rip)        # 6040d0 <fopen@GLIBC_2.2.5>
  400f06:	68 17 00 00 00       	pushq  $0x17
  400f0b:	e9 70 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f10 <atoi@plt>:
  400f10:	ff 25 c2 31 20 00    	jmpq   *0x2031c2(%rip)        # 6040d8 <atoi@GLIBC_2.2.5>
  400f16:	68 18 00 00 00       	pushq  $0x18
  400f1b:	e9 60 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f20 <gethostname@plt>:
  400f20:	ff 25 ba 31 20 00    	jmpq   *0x2031ba(%rip)        # 6040e0 <gethostname@GLIBC_2.2.5>
  400f26:	68 19 00 00 00       	pushq  $0x19
  400f2b:	e9 50 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f30 <sprintf@plt>:
  400f30:	ff 25 b2 31 20 00    	jmpq   *0x2031b2(%rip)        # 6040e8 <sprintf@GLIBC_2.2.5>
  400f36:	68 1a 00 00 00       	pushq  $0x1a
  400f3b:	e9 40 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f40 <exit@plt>:
  400f40:	ff 25 aa 31 20 00    	jmpq   *0x2031aa(%rip)        # 6040f0 <exit@GLIBC_2.2.5>
  400f46:	68 1b 00 00 00       	pushq  $0x1b
  400f4b:	e9 30 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f50 <connect@plt>:
  400f50:	ff 25 a2 31 20 00    	jmpq   *0x2031a2(%rip)        # 6040f8 <connect@GLIBC_2.2.5>
  400f56:	68 1c 00 00 00       	pushq  $0x1c
  400f5b:	e9 20 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f60 <fwrite@plt>:
  400f60:	ff 25 9a 31 20 00    	jmpq   *0x20319a(%rip)        # 604100 <fwrite@GLIBC_2.2.5>
  400f66:	68 1d 00 00 00       	pushq  $0x1d
  400f6b:	e9 10 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f70 <sleep@plt>:
  400f70:	ff 25 92 31 20 00    	jmpq   *0x203192(%rip)        # 604108 <sleep@GLIBC_2.2.5>
  400f76:	68 1e 00 00 00       	pushq  $0x1e
  400f7b:	e9 00 fe ff ff       	jmpq   400d80 <.plt>

0000000000400f80 <__ctype_b_loc@plt>:
  400f80:	ff 25 8a 31 20 00    	jmpq   *0x20318a(%rip)        # 604110 <__ctype_b_loc@GLIBC_2.3>
  400f86:	68 1f 00 00 00       	pushq  $0x1f
  400f8b:	e9 f0 fd ff ff       	jmpq   400d80 <.plt>

0000000000400f90 <socket@plt>:
  400f90:	ff 25 82 31 20 00    	jmpq   *0x203182(%rip)        # 604118 <socket@GLIBC_2.2.5>
  400f96:	68 20 00 00 00       	pushq  $0x20
  400f9b:	e9 e0 fd ff ff       	jmpq   400d80 <.plt>

Disassembly of section .text:

0000000000400fa0 <_start>:
  400fa0:	f3 0f 1e fa          	endbr64 
  400fa4:	31 ed                	xor    %ebp,%ebp
  400fa6:	49 89 d1             	mov    %rdx,%r9
  400fa9:	5e                   	pop    %rsi
  400faa:	48 89 e2             	mov    %rsp,%rdx
  400fad:	48 83 e4 f0          	and    $0xfffffffffffffff0,%rsp
  400fb1:	50                   	push   %rax
  400fb2:	54                   	push   %rsp
  400fb3:	49 c7 c0 60 1f 40 00 	mov    $0x401f60,%r8
  400fba:	48 c7 c1 f0 1e 40 00 	mov    $0x401ef0,%rcx
  400fc1:	48 c7 c7 86 10 40 00 	mov    $0x401086,%rdi
  400fc8:	ff 15 1a 30 20 00    	callq  *0x20301a(%rip)        # 603fe8 <__libc_start_main@GLIBC_2.2.5>
  400fce:	f4                   	hlt    

0000000000400fcf <.annobin_init.c>:
  400fcf:	90                   	nop

0000000000400fd0 <_dl_relocate_static_pie>:
  400fd0:	f3 0f 1e fa          	endbr64 
  400fd4:	c3                   	retq   

0000000000400fd5 <.annobin__dl_relocate_static_pie.end>:
  400fd5:	66 2e 0f 1f 84 00 00 	nopw   %cs:0x0(%rax,%rax,1)
  400fdc:	00 00 00 
  400fdf:	90                   	nop

0000000000400fe0 <deregister_tm_clones>:
  400fe0:	48 8d 3d a9 3f 20 00 	lea    0x203fa9(%rip),%rdi        # 604f90 <__TMC_END__>
  400fe7:	48 8d 05 a2 3f 20 00 	lea    0x203fa2(%rip),%rax        # 604f90 <__TMC_END__>
  400fee:	48 39 f8             	cmp    %rdi,%rax
  400ff1:	74 15                	je     401008 <deregister_tm_clones+0x28>
  400ff3:	48 8b 05 e6 2f 20 00 	mov    0x202fe6(%rip),%rax        # 603fe0 <_ITM_deregisterTMCloneTable@Base>
  400ffa:	48 85 c0             	test   %rax,%rax
  400ffd:	74 09                	je     401008 <deregister_tm_clones+0x28>
  400fff:	ff e0                	jmpq   *%rax
  401001:	0f 1f 80 00 00 00 00 	nopl   0x0(%rax)
  401008:	c3                   	retq   
  401009:	0f 1f 80 00 00 00 00 	nopl   0x0(%rax)

0000000000401010 <register_tm_clones>:
  401010:	48 8d 3d 79 3f 20 00 	lea    0x203f79(%rip),%rdi        # 604f90 <__TMC_END__>
  401017:	48 8d 35 72 3f 20 00 	lea    0x203f72(%rip),%rsi        # 604f90 <__TMC_END__>
  40101e:	48 29 fe             	sub    %rdi,%rsi
  401021:	48 89 f0             	mov    %rsi,%rax
  401024:	48 c1 ee 3f          	shr    $0x3f,%rsi
  401028:	48 c1 f8 03          	sar    $0x3,%rax
  40102c:	48 01 c6             	add    %rax,%rsi
  40102f:	48 d1 fe             	sar    %rsi
  401032:	74 14                	je     401048 <register_tm_clones+0x38>
  401034:	48 8b 05 bd 2f 20 00 	mov    0x202fbd(%rip),%rax        # 603ff8 <_ITM_registerTMCloneTable@Base>
  40103b:	48 85 c0             	test   %rax,%rax
  40103e:	74 08                	je     401048 <register_tm_clones+0x38>
  401040:	ff e0                	jmpq   *%rax
  401042:	66 0f 1f 44 00 00    	nopw   0x0(%rax,%rax,1)
  401048:	c3                   	retq   
  401049:	0f 1f 80 00 00 00 00 	nopl   0x0(%rax)

0000000000401050 <__do_global_dtors_aux>:
  401050:	f3 0f 1e fa          	endbr64 
  401054:	80 3d 5d 3f 20 00 00 	cmpb   $0x0,0x203f5d(%rip)        # 604fb8 <completed.0>
  40105b:	75 13                	jne    401070 <__do_global_dtors_aux+0x20>
  40105d:	55                   	push   %rbp
  40105e:	48 89 e5             	mov    %rsp,%rbp
  401061:	e8 7a ff ff ff       	callq  400fe0 <deregister_tm_clones>
  401066:	c6 05 4b 3f 20 00 01 	movb   $0x1,0x203f4b(%rip)        # 604fb8 <completed.0>
  40106d:	5d                   	pop    %rbp
  40106e:	c3                   	retq   
  40106f:	90                   	nop
  401070:	c3                   	retq   
  401071:	66 66 2e 0f 1f 84 00 	data16 nopw %cs:0x0(%rax,%rax,1)
  401078:	00 00 00 00 
  40107c:	0f 1f 40 00          	nopl   0x0(%rax)

0000000000401080 <frame_dummy>:
  401080:	f3 0f 1e fa          	endbr64 
  401084:	eb 8a                	jmp    401010 <register_tm_clones>

0000000000401086 <main>:
  401086:	55                   	push   %rbp
  401087:	48 89 e5             	mov    %rsp,%rbp
  40108a:	48 83 ec 20          	sub    $0x20,%rsp
  40108e:	89 7d ec             	mov    %edi,-0x14(%rbp)
  401091:	48 89 75 e0          	mov    %rsi,-0x20(%rbp)
  401095:	83 7d ec 01          	cmpl   $0x1,-0x14(%rbp)
  401099:	75 13                	jne    4010ae <main+0x28>
  40109b:	48 8b 05 0e 3f 20 00 	mov    0x203f0e(%rip),%rax        # 604fb0 <stdin@@GLIBC_2.2.5>
  4010a2:	48 89 05 17 3f 20 00 	mov    %rax,0x203f17(%rip)        # 604fc0 <infile>
  4010a9:	e9 82 00 00 00       	jmpq   401130 <main+0xaa>
  4010ae:	83 7d ec 02          	cmpl   $0x2,-0x14(%rbp)
  4010b2:	75 59                	jne    40110d <main+0x87>
  4010b4:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  4010b8:	48 83 c0 08          	add    $0x8,%rax
  4010bc:	48 8b 00             	mov    (%rax),%rax
  4010bf:	be 80 1f 40 00       	mov    $0x401f80,%esi
  4010c4:	48 89 c7             	mov    %rax,%rdi
  4010c7:	e8 34 fe ff ff       	callq  400f00 <fopen@plt>
  4010cc:	48 89 05 ed 3e 20 00 	mov    %rax,0x203eed(%rip)        # 604fc0 <infile>
  4010d3:	48 8b 05 e6 3e 20 00 	mov    0x203ee6(%rip),%rax        # 604fc0 <infile>
  4010da:	48 85 c0             	test   %rax,%rax
  4010dd:	75 51                	jne    401130 <main+0xaa>
  4010df:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  4010e3:	48 83 c0 08          	add    $0x8,%rax
  4010e7:	48 8b 10             	mov    (%rax),%rdx
  4010ea:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  4010ee:	48 8b 00             	mov    (%rax),%rax
  4010f1:	48 89 c6             	mov    %rax,%rsi
  4010f4:	bf 82 1f 40 00       	mov    $0x401f82,%edi
  4010f9:	b8 00 00 00 00       	mov    $0x0,%eax
  4010fe:	e8 0d fd ff ff       	callq  400e10 <printf@plt>
  401103:	bf 08 00 00 00       	mov    $0x8,%edi
  401108:	e8 33 fe ff ff       	callq  400f40 <exit@plt>
  40110d:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401111:	48 8b 00             	mov    (%rax),%rax
  401114:	48 89 c6             	mov    %rax,%rsi
  401117:	bf 9f 1f 40 00       	mov    $0x401f9f,%edi
  40111c:	b8 00 00 00 00       	mov    $0x0,%eax
  401121:	e8 ea fc ff ff       	callq  400e10 <printf@plt>
  401126:	bf 08 00 00 00       	mov    $0x8,%edi
  40112b:	e8 10 fe ff ff       	callq  400f40 <exit@plt>
  401130:	e8 ff 07 00 00       	callq  401934 <initialize_bomb>
  401135:	bf c0 1f 40 00       	mov    $0x401fc0,%edi
  40113a:	e8 81 fc ff ff       	callq  400dc0 <puts@plt>
  40113f:	bf 00 20 40 00       	mov    $0x402000,%edi
  401144:	e8 77 fc ff ff       	callq  400dc0 <puts@plt>
  401149:	e8 56 09 00 00       	callq  401aa4 <read_line>
  40114e:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401152:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401156:	48 89 c7             	mov    %rax,%rdi
  401159:	e8 c0 00 00 00       	callq  40121e <phase_1>
  40115e:	e8 e9 0c 00 00       	callq  401e4c <phase_defused>
  401163:	bf 30 20 40 00       	mov    $0x402030,%edi
  401168:	e8 53 fc ff ff       	callq  400dc0 <puts@plt>
  40116d:	e8 32 09 00 00       	callq  401aa4 <read_line>
  401172:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401176:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  40117a:	48 89 c7             	mov    %rax,%rdi
  40117d:	e8 c5 00 00 00       	callq  401247 <phase_2>
  401182:	e8 c5 0c 00 00       	callq  401e4c <phase_defused>
  401187:	bf 59 20 40 00       	mov    $0x402059,%edi
  40118c:	e8 2f fc ff ff       	callq  400dc0 <puts@plt>
  401191:	e8 0e 09 00 00       	callq  401aa4 <read_line>
  401196:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  40119a:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  40119e:	48 89 c7             	mov    %rax,%rdi
  4011a1:	e8 0b 01 00 00       	callq  4012b1 <phase_3>
  4011a6:	e8 a1 0c 00 00       	callq  401e4c <phase_defused>
  4011ab:	bf 77 20 40 00       	mov    $0x402077,%edi
  4011b0:	e8 0b fc ff ff       	callq  400dc0 <puts@plt>
  4011b5:	e8 ea 08 00 00       	callq  401aa4 <read_line>
  4011ba:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  4011be:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4011c2:	48 89 c7             	mov    %rax,%rdi
  4011c5:	e8 c3 01 00 00       	callq  40138d <phase_4>
  4011ca:	e8 7d 0c 00 00       	callq  401e4c <phase_defused>
  4011cf:	bf 88 20 40 00       	mov    $0x402088,%edi
  4011d4:	e8 e7 fb ff ff       	callq  400dc0 <puts@plt>
  4011d9:	e8 c6 08 00 00       	callq  401aa4 <read_line>
  4011de:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  4011e2:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4011e6:	48 89 c7             	mov    %rax,%rdi
  4011e9:	e8 f8 01 00 00       	callq  4013e6 <phase_5>
  4011ee:	e8 59 0c 00 00       	callq  401e4c <phase_defused>
  4011f3:	bf ac 20 40 00       	mov    $0x4020ac,%edi
  4011f8:	e8 c3 fb ff ff       	callq  400dc0 <puts@plt>
  4011fd:	e8 a2 08 00 00       	callq  401aa4 <read_line>
  401202:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401206:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  40120a:	48 89 c7             	mov    %rax,%rdi
  40120d:	e8 56 02 00 00       	callq  401468 <phase_6>
  401212:	e8 35 0c 00 00       	callq  401e4c <phase_defused>
  401217:	b8 00 00 00 00       	mov    $0x0,%eax
  40121c:	c9                   	leaveq 
  40121d:	c3                   	retq   

000000000040121e <phase_1>:
  40121e:	55                   	push   %rbp
  40121f:	48 89 e5             	mov    %rsp,%rbp
  401222:	48 83 ec 10          	sub    $0x10,%rsp
  401226:	48 89 7d f8          	mov    %rdi,-0x8(%rbp)
  40122a:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  40122e:	be d0 20 40 00       	mov    $0x4020d0,%esi
  401233:	48 89 c7             	mov    %rax,%rdi
  401236:	e8 85 05 00 00       	callq  4017c0 <strings_not_equal>
  40123b:	85 c0                	test   %eax,%eax
  40123d:	74 05                	je     401244 <phase_1+0x26>
  40123f:	e8 d2 0b 00 00       	callq  401e16 <explode_bomb>
  401244:	90                   	nop
  401245:	c9                   	leaveq 
  401246:	c3                   	retq   

0000000000401247 <phase_2>:
  401247:	55                   	push   %rbp
  401248:	48 89 e5             	mov    %rsp,%rbp
  40124b:	48 83 ec 30          	sub    $0x30,%rsp
  40124f:	48 89 7d d8          	mov    %rdi,-0x28(%rbp)
  401253:	48 8d 55 e0          	lea    -0x20(%rbp),%rdx
  401257:	48 8b 45 d8          	mov    -0x28(%rbp),%rax
  40125b:	48 89 d6             	mov    %rdx,%rsi
  40125e:	48 89 c7             	mov    %rax,%rdi
  401261:	e8 bf 04 00 00       	callq  401725 <read_six_numbers>
  401266:	8b 45 e0             	mov    -0x20(%rbp),%eax
  401269:	83 f8 01             	cmp    $0x1,%eax
  40126c:	74 05                	je     401273 <phase_2+0x2c>
  40126e:	e8 a3 0b 00 00       	callq  401e16 <explode_bomb>
  401273:	c7 45 fc 01 00 00 00 	movl   $0x1,-0x4(%rbp)
  40127a:	eb 2b                	jmp    4012a7 <phase_2+0x60>
  40127c:	8b 45 fc             	mov    -0x4(%rbp),%eax
  40127f:	48 98                	cltq   
  401281:	8b 54 85 e0          	mov    -0x20(%rbp,%rax,4),%edx
  401285:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401288:	83 e8 01             	sub    $0x1,%eax
  40128b:	48 98                	cltq   
  40128d:	8b 44 85 e0          	mov    -0x20(%rbp,%rax,4),%eax
  401291:	8b 4d fc             	mov    -0x4(%rbp),%ecx
  401294:	83 c1 01             	add    $0x1,%ecx
  401297:	0f af c1             	imul   %ecx,%eax
  40129a:	39 c2                	cmp    %eax,%edx
  40129c:	74 05                	je     4012a3 <phase_2+0x5c>
  40129e:	e8 73 0b 00 00       	callq  401e16 <explode_bomb>
  4012a3:	83 45 fc 01          	addl   $0x1,-0x4(%rbp)
  4012a7:	83 7d fc 05          	cmpl   $0x5,-0x4(%rbp)
  4012ab:	7e cf                	jle    40127c <phase_2+0x35>
  4012ad:	90                   	nop
  4012ae:	90                   	nop
  4012af:	c9                   	leaveq 
  4012b0:	c3                   	retq   

00000000004012b1 <phase_3>:
  4012b1:	55                   	push   %rbp
  4012b2:	48 89 e5             	mov    %rsp,%rbp
  4012b5:	48 83 ec 20          	sub    $0x20,%rsp
  4012b9:	48 89 7d e8          	mov    %rdi,-0x18(%rbp)
  4012bd:	c7 45 fc 00 00 00 00 	movl   $0x0,-0x4(%rbp)
  4012c4:	c7 45 f8 00 00 00 00 	movl   $0x0,-0x8(%rbp)
  4012cb:	48 8d 4d f0          	lea    -0x10(%rbp),%rcx
  4012cf:	48 8d 55 f4          	lea    -0xc(%rbp),%rdx
  4012d3:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  4012d7:	be 00 21 40 00       	mov    $0x402100,%esi
  4012dc:	48 89 c7             	mov    %rax,%rdi
  4012df:	b8 00 00 00 00       	mov    $0x0,%eax
  4012e4:	e8 d7 fb ff ff       	callq  400ec0 <__isoc99_sscanf@plt>
  4012e9:	89 45 f8             	mov    %eax,-0x8(%rbp)
  4012ec:	83 7d f8 01          	cmpl   $0x1,-0x8(%rbp)
  4012f0:	7f 05                	jg     4012f7 <phase_3+0x46>
  4012f2:	e8 1f 0b 00 00       	callq  401e16 <explode_bomb>
  4012f7:	8b 45 f4             	mov    -0xc(%rbp),%eax
  4012fa:	83 f8 07             	cmp    $0x7,%eax // compare 1st arg with 7
  4012fd:	77 46                	ja     401345 <phase_3+0x94> // jump if 1st arg > 7
  4012ff:	89 c0                	mov    %eax,%eax 
  401301:	48 8b 04 c5 08 21 40 	mov    0x402108(,%rax,8),%rax //   
  401308:	00 
  401309:	ff e0                	jmpq   *%rax // jump past the table
  40130b:	81 45 fc f7 01 00 00 	addl   $0x1f7,-0x4(%rbp) // table index 0
  401312:	81 6d fc e4 02 00 00 	subl   $0x2e4,-0x4(%rbp) // table index 1
  401319:	81 45 fc bc 01 00 00 	addl   $0x1bc,-0x4(%rbp) // table index 2
  401320:	81 6d fc ff 00 00 00 	subl   $0xff,-0x4(%rbp)  // table index 3
  401327:	81 45 fc 56 01 00 00 	addl   $0x156,-0x4(%rbp) // table index 4
  40132e:	81 6d fc d5 02 00 00 	subl   $0x2d5,-0x4(%rbp)
  401335:	81 45 fc d5 02 00 00 	addl   $0x2d5,-0x4(%rbp)
  40133c:	81 6d fc 6e 03 00 00 	subl   $0x36e,-0x4(%rbp)
  401343:	eb 05                	jmp    40134a <phase_3+0x99>
  401345:	e8 cc 0a 00 00       	callq  401e16 <explode_bomb>
  40134a:	8b 45 f4             	mov    -0xc(%rbp),%eax // %eax = 1st arg
  40134d:	83 f8 05             	cmp    $0x5,%eax // compare 1st arg with 5
  401350:	7f 08                	jg     40135a <phase_3+0xa9>
  401352:	8b 45 f0             	mov    -0x10(%rbp),%eax // %eax = 2nd arg

  401355:	39 45 fc             	cmp    %eax,-0x4(%rbp) // compare 2nd arg with ___
  401358:	74 05                	je     40135f <phase_3+0xae> // if 2nd arg == ___
  40135a:	e8 b7 0a 00 00       	callq  401e16 <explode_bomb> // explode_bomb
  40135f:	90                   	nop
  401360:	c9                   	leaveq 
  401361:	c3                   	retq   

0000000000401362 <func4>:
  401362:	55                   	push   %rbp
  401363:	48 89 e5             	mov    %rsp,%rbp
  401366:	48 83 ec 10          	sub    $0x10,%rsp
  40136a:	89 7d fc             	mov    %edi,-0x4(%rbp)
  40136d:	83 7d fc 01          	cmpl   $0x1,-0x4(%rbp)
  401371:	7f 07                	jg     40137a <func4+0x18>
  401373:	b8 01 00 00 00       	mov    $0x1,%eax
  401378:	eb 11                	jmp    40138b <func4+0x29>
  40137a:	8b 45 fc             	mov    -0x4(%rbp),%eax
  40137d:	83 e8 01             	sub    $0x1,%eax
  401380:	89 c7                	mov    %eax,%edi
  401382:	e8 db ff ff ff       	callq  401362 <func4>
  401387:	0f af 45 fc          	imul   -0x4(%rbp),%eax
  40138b:	c9                   	leaveq 
  40138c:	c3                   	retq   

000000000040138d <phase_4>:
  40138d:	55                   	push   %rbp
  40138e:	48 89 e5             	mov    %rsp,%rbp
  401391:	48 83 ec 20          	sub    $0x20,%rsp
  401395:	48 89 7d e8          	mov    %rdi,-0x18(%rbp)
  401399:	48 8d 55 f4          	lea    -0xc(%rbp),%rdx
  40139d:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  4013a1:	be 48 21 40 00       	mov    $0x402148,%esi
  4013a6:	48 89 c7             	mov    %rax,%rdi
  4013a9:	b8 00 00 00 00       	mov    $0x0,%eax // %eax = 0
  4013ae:	e8 0d fb ff ff       	callq  400ec0 <__isoc99_sscanf@plt>
  4013b3:	89 45 fc             	mov    %eax,-0x4(%rbp) 
  4013b6:	83 7d fc 01          	cmpl   $0x1,-0x4(%rbp) // %eax = 1
  4013ba:	75 07                	jne    4013c3 <phase_4+0x36> // if %eax != 1
  4013bc:	8b 45 f4             	mov    -0xc(%rbp),%eax // %eax = -0xc(%rbp) = 0
  4013bf:	85 c0                	test   %eax,%eax // %eax == 0
  4013c1:	7f 05                	jg     4013c8 <phase_4+0x3b> // if %eax > 0
  4013c3:	e8 4e 0a 00 00       	callq  401e16 <explode_bomb> 
  4013c8:	8b 45 f4             	mov    -0xc(%rbp),%eax
  4013cb:	89 c7                	mov    %eax,%edi 
  4013cd:	e8 90 ff ff ff       	callq  401362 <func4>
  4013d2:	89 45 f8             	mov    %eax,-0x8(%rbp)  
  4013d5:	81 7d f8 00 5f 37 00 	cmpl   $0x375f00,-0x8(%rbp) // 0x375f00 = 10! 
  4013dc:	74 05                	je     4013e3 <phase_4+0x56> // if %eax == 3,600,000
  4013de:	e8 33 0a 00 00       	callq  401e16 <explode_bomb> // explode_bomb
  4013e3:	90                   	nop
  4013e4:	c9                   	leaveq 
  4013e5:	c3                   	retq   

00000000004013e6 <phase_5>:
  4013e6:	55                   	push   %rbp
  4013e7:	48 89 e5             	mov    %rsp,%rbp
  4013ea:	48 83 ec 20          	sub    $0x20,%rsp
  4013ee:	48 89 7d e8          	mov    %rdi,-0x18(%rbp) //First arg in -0x18(%rbp)
  4013f2:	48 8b 45 e8          	mov    -0x18(%rbp),%rax //First arg into rax
  4013f6:	48 89 c7             	mov    %rax,%rdi //Move into rdi.
  4013f9:	e8 90 03 00 00       	callq  40178e <string_length> //Get the length of our input.
  4013fe:	89 45 f8             	mov    %eax,-0x8(%rbp) //Move result into -0x8(%rbp)
  401401:	83 7d f8 06          	cmpl   $0x6,-0x8(%rbp)  //Check if string length is 6.
  401405:	74 05                	je     40140c <phase_5+0x26>
  401407:	e8 0a 0a 00 00       	callq  401e16 <explode_bomb> //Explode
  40140c:	c7 45 fc 00 00 00 00 	movl   $0x0,-0x4(%rbp) //-0x4(%rbp) = 0
  401413:	eb 2c                	jmp    401441 <phase_5+0x5b> //Jump 
  401415:	8b 45 fc             	mov    -0x4(%rbp),%eax //Move index into eax.
  401418:	48 63 d0             	movslq %eax,%rdx  //Signed move of eax into rdx. Extends eax values from 4 bytes to 8 bytes.
  40141b:	48 8b 45 e8          	mov    -0x18(%rbp),%rax //Put first argument into rax
  40141f:	48 01 d0             	add    %rdx,%rax  //Add index and the first argyment.
  401422:	0f b6 00             	movzbl (%rax),%eax //De-Extends the first argument from 8 bytes to 4 bytes (first 4bytes are now 0.)
  401425:	0f be c0             	movsbl %al,%eax 
  401428:	83 e0 0f             	and    $0xf,%eax //get the 4 least sig bits of eax.
  40142b:	48 98                	cltq   //Sign extedn eax
  40142d:	0f b6 90 a0 47 60 00 	movzbl 0x6047a0(%rax),%edx 
  401434:	8b 45 fc             	mov    -0x4(%rbp),%eax //Move index into eax.
  401437:	48 98                	cltq   //Sign extedn eax
  401439:	88 54 05 f1          	mov    %dl,-0xf(%rbp,%rax,1) //Move the lowest byte of rdx into -0xf(%rbp)
  40143d:	83 45 fc 01          	addl   $0x1,-0x4(%rbp) //Increment index by 1.
  401441:	83 7d fc 05          	cmpl   $0x5,-0x4(%rbp) //comparison of -0x4(%rbp) and 5. For Loop.
  401445:	7e ce                	jle    401415 <phase_5+0x2f> //Jump to loop start.
  401447:	c6 45 f7 00          	movb   $0x0,-0x9(%rbp) //Store a null terminating character at the end.
  40144b:	48 8d 45 f1          	lea    -0xf(%rbp),%rax //Load the address of the new string into rax
  40144f:	be 4b 21 40 00       	mov    $0x40214b,%esi //The base string to compare against.
  401454:	48 89 c7             	mov    %rax,%rdi //Move rax into an argument register.
  401457:	e8 64 03 00 00       	callq  4017c0 <strings_not_equal>
  40145c:	85 c0                	test   %eax,%eax
  40145e:	74 05                	je     401465 <phase_5+0x7f>
  401460:	e8 b1 09 00 00       	callq  401e16 <explode_bomb>
  401465:	90                   	nop
  401466:	c9                   	leaveq 
  401467:	c3                   	retq  

0000000000401468 <phase_6>:
  401468:	55                   	push   %rbp
  401469:	48 89 e5             	mov    %rsp,%rbp
  40146c:	48 83 ec 70          	sub    $0x70,%rsp
  401470:	48 89 7d 98          	mov    %rdi,-0x68(%rbp)
  401474:	48 c7 45 e8 b0 45 60 	movq   $0x6045b0,-0x18(%rbp)
  40147b:	00 
  40147c:	48 8d 55 d0          	lea    -0x30(%rbp),%rdx
  401480:	48 8b 45 98          	mov    -0x68(%rbp),%rax
  401484:	48 89 d6             	mov    %rdx,%rsi
  401487:	48 89 c7             	mov    %rax,%rdi // %rdi = %rax = -0x68(%rbp)
  40148a:	e8 96 02 00 00       	callq  401725 <read_six_numbers>
  40148f:	c7 45 f4 00 00 00 00 	movl   $0x0,-0xc(%rbp)
  401496:	eb 54                	jmp    4014ec <phase_6+0x84>
  401498:	8b 45 f4             	mov    -0xc(%rbp),%eax
  40149b:	48 98                	cltq   
  40149d:	8b 44 85 d0          	mov    -0x30(%rbp,%rax,4),%eax
  4014a1:	85 c0                	test   %eax,%eax
  4014a3:	7e 0e                	jle    4014b3 <phase_6+0x4b>
  4014a5:	8b 45 f4             	mov    -0xc(%rbp),%eax
  4014a8:	48 98                	cltq   
  4014aa:	8b 44 85 d0          	mov    -0x30(%rbp,%rax,4),%eax
  4014ae:	83 f8 06             	cmp    $0x6,%eax
  4014b1:	7e 05                	jle    4014b8 <phase_6+0x50>
  4014b3:	e8 5e 09 00 00       	callq  401e16 <explode_bomb>
  4014b8:	8b 45 f4             	mov    -0xc(%rbp),%eax
  4014bb:	83 c0 01             	add    $0x1,%eax
  4014be:	89 45 f0             	mov    %eax,-0x10(%rbp)
  4014c1:	eb 1f                	jmp    4014e2 <phase_6+0x7a>
  4014c3:	8b 45 f4             	mov    -0xc(%rbp),%eax
  4014c6:	48 98                	cltq   
  4014c8:	8b 54 85 d0          	mov    -0x30(%rbp,%rax,4),%edx
  4014cc:	8b 45 f0             	mov    -0x10(%rbp),%eax
  4014cf:	48 98                	cltq   
  4014d1:	8b 44 85 d0          	mov    -0x30(%rbp,%rax,4),%eax
  4014d5:	39 c2                	cmp    %eax,%edx
  4014d7:	75 05                	jne    4014de <phase_6+0x76>
  4014d9:	e8 38 09 00 00       	callq  401e16 <explode_bomb>
  4014de:	83 45 f0 01          	addl   $0x1,-0x10(%rbp)
  4014e2:	83 7d f0 05          	cmpl   $0x5,-0x10(%rbp)
  4014e6:	7e db                	jle    4014c3 <phase_6+0x5b>
  4014e8:	83 45 f4 01          	addl   $0x1,-0xc(%rbp)
  4014ec:	83 7d f4 05          	cmpl   $0x5,-0xc(%rbp)
  4014f0:	7e a6                	jle    401498 <phase_6+0x30>
  4014f2:	c7 45 f4 00 00 00 00 	movl   $0x0,-0xc(%rbp)
  4014f9:	eb 41                	jmp    40153c <phase_6+0xd4>
  4014fb:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  4014ff:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401503:	c7 45 f0 01 00 00 00 	movl   $0x1,-0x10(%rbp)
  40150a:	eb 10                	jmp    40151c <phase_6+0xb4>
  40150c:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401510:	48 8b 40 08          	mov    0x8(%rax),%rax
  401514:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401518:	83 45 f0 01          	addl   $0x1,-0x10(%rbp)
  40151c:	8b 45 f4             	mov    -0xc(%rbp),%eax
  40151f:	48 98                	cltq   
  401521:	8b 44 85 d0          	mov    -0x30(%rbp,%rax,4),%eax
  401525:	39 45 f0             	cmp    %eax,-0x10(%rbp)
  401528:	7c e2                	jl     40150c <phase_6+0xa4>
  40152a:	8b 45 f4             	mov    -0xc(%rbp),%eax
  40152d:	48 98                	cltq   
  40152f:	48 8b 55 f8          	mov    -0x8(%rbp),%rdx
  401533:	48 89 54 c5 a0       	mov    %rdx,-0x60(%rbp,%rax,8)
  401538:	83 45 f4 01          	addl   $0x1,-0xc(%rbp)
  40153c:	83 7d f4 05          	cmpl   $0x5,-0xc(%rbp)
  401540:	7e b9                	jle    4014fb <phase_6+0x93>
  401542:	48 8b 45 a0          	mov    -0x60(%rbp),%rax
  401546:	48 89 45 e8          	mov    %rax,-0x18(%rbp)
  40154a:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  40154e:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401552:	c7 45 f4 01 00 00 00 	movl   $0x1,-0xc(%rbp)
  401559:	eb 22                	jmp    40157d <phase_6+0x115>
  40155b:	8b 45 f4             	mov    -0xc(%rbp),%eax
  40155e:	48 98                	cltq   
  401560:	48 8b 54 c5 a0       	mov    -0x60(%rbp,%rax,8),%rdx
  401565:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401569:	48 89 50 08          	mov    %rdx,0x8(%rax)
  40156d:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401571:	48 8b 40 08          	mov    0x8(%rax),%rax
  401575:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401579:	83 45 f4 01          	addl   $0x1,-0xc(%rbp)
  40157d:	83 7d f4 05          	cmpl   $0x5,-0xc(%rbp)
  401581:	7e d8                	jle    40155b <phase_6+0xf3>
  401583:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401587:	48 c7 40 08 00 00 00 	movq   $0x0,0x8(%rax)
  40158e:	00 
  40158f:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  401593:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401597:	c7 45 f4 00 00 00 00 	movl   $0x0,-0xc(%rbp)
  40159e:	eb 29                	jmp    4015c9 <phase_6+0x161>
  4015a0:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4015a4:	8b 10                	mov    (%rax),%edx
  4015a6:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4015aa:	48 8b 40 08          	mov    0x8(%rax),%rax
  4015ae:	8b 00                	mov    (%rax),%eax
  4015b0:	39 c2                	cmp    %eax,%edx
  4015b2:	7d 05                	jge    4015b9 <phase_6+0x151>
  4015b4:	e8 5d 08 00 00       	callq  401e16 <explode_bomb>
  4015b9:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4015bd:	48 8b 40 08          	mov    0x8(%rax),%rax
  4015c1:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  4015c5:	83 45 f4 01          	addl   $0x1,-0xc(%rbp)
  4015c9:	83 7d f4 04          	cmpl   $0x4,-0xc(%rbp)
  4015cd:	7e d1                	jle    4015a0 <phase_6+0x138>
  4015cf:	90                   	nop
  4015d0:	90                   	nop
  4015d1:	c9                   	leaveq 
  4015d2:	c3                   	retq   

00000000004015d3 <fun7>:
  4015d3:	55                   	push   %rbp
  4015d4:	48 89 e5             	mov    %rsp,%rbp
  4015d7:	48 83 ec 10          	sub    $0x10,%rsp
  4015db:	48 89 7d f8          	mov    %rdi,-0x8(%rbp)
  4015df:	89 75 f4             	mov    %esi,-0xc(%rbp)
  4015e2:	48 83 7d f8 00       	cmpq   $0x0,-0x8(%rbp)
  4015e7:	75 07                	jne    4015f0 <fun7+0x1d>
  4015e9:	b8 ff ff ff ff       	mov    $0xffffffff,%eax
  4015ee:	eb 50                	jmp    401640 <fun7+0x6d>
  4015f0:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4015f4:	8b 00                	mov    (%rax),%eax
  4015f6:	39 45 f4             	cmp    %eax,-0xc(%rbp)
  4015f9:	7d 19                	jge    401614 <fun7+0x41>
  4015fb:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  4015ff:	48 8b 40 08          	mov    0x8(%rax),%rax
  401603:	8b 55 f4             	mov    -0xc(%rbp),%edx
  401606:	89 d6                	mov    %edx,%esi
  401608:	48 89 c7             	mov    %rax,%rdi
  40160b:	e8 c3 ff ff ff       	callq  4015d3 <fun7>
  401610:	01 c0                	add    %eax,%eax
  401612:	eb 2c                	jmp    401640 <fun7+0x6d>
  401614:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401618:	8b 00                	mov    (%rax),%eax
  40161a:	39 45 f4             	cmp    %eax,-0xc(%rbp)
  40161d:	75 07                	jne    401626 <fun7+0x53>
  40161f:	b8 00 00 00 00       	mov    $0x0,%eax
  401624:	eb 1a                	jmp    401640 <fun7+0x6d>
  401626:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  40162a:	48 8b 40 10          	mov    0x10(%rax),%rax
  40162e:	8b 55 f4             	mov    -0xc(%rbp),%edx
  401631:	89 d6                	mov    %edx,%esi
  401633:	48 89 c7             	mov    %rax,%rdi
  401636:	e8 98 ff ff ff       	callq  4015d3 <fun7>
  40163b:	01 c0                	add    %eax,%eax
  40163d:	83 c0 01             	add    $0x1,%eax
  401640:	c9                   	leaveq 
  401641:	c3                   	retq   

0000000000401642 <secret_phase>:
  401642:	55                   	push   %rbp
  401643:	48 89 e5             	mov    %rsp,%rbp
  401646:	48 83 ec 10          	sub    $0x10,%rsp
  40164a:	e8 55 04 00 00       	callq  401aa4 <read_line>
  40164f:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401653:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401657:	48 89 c7             	mov    %rax,%rdi
  40165a:	e8 b1 f8 ff ff       	callq  400f10 <atoi@plt>
  40165f:	89 45 f4             	mov    %eax,-0xc(%rbp)
  401662:	83 7d f4 00          	cmpl   $0x0,-0xc(%rbp)
  401666:	7e 09                	jle    401671 <secret_phase+0x2f>
  401668:	81 7d f4 e9 03 00 00 	cmpl   $0x3e9,-0xc(%rbp)
  40166f:	7e 05                	jle    401676 <secret_phase+0x34>
  401671:	e8 a0 07 00 00       	callq  401e16 <explode_bomb>
  401676:	8b 45 f4             	mov    -0xc(%rbp),%eax
  401679:	89 c6                	mov    %eax,%esi
  40167b:	bf 80 47 60 00       	mov    $0x604780,%edi
  401680:	e8 4e ff ff ff       	callq  4015d3 <fun7>
  401685:	89 45 f0             	mov    %eax,-0x10(%rbp)
  401688:	83 7d f0 07          	cmpl   $0x7,-0x10(%rbp)
  40168c:	74 05                	je     401693 <secret_phase+0x51>
  40168e:	e8 83 07 00 00       	callq  401e16 <explode_bomb>
  401693:	bf 58 21 40 00       	mov    $0x402158,%edi
  401698:	e8 23 f7 ff ff       	callq  400dc0 <puts@plt>
  40169d:	e8 aa 07 00 00       	callq  401e4c <phase_defused>
  4016a2:	90                   	nop
  4016a3:	c9                   	leaveq 
  4016a4:	c3                   	retq   

00000000004016a5 <sig_handler>:
  4016a5:	55                   	push   %rbp
  4016a6:	48 89 e5             	mov    %rsp,%rbp
  4016a9:	bf d8 2c 40 00       	mov    $0x402cd8,%edi
  4016ae:	e8 0d f7 ff ff       	callq  400dc0 <puts@plt>
  4016b3:	bf 03 00 00 00       	mov    $0x3,%edi
  4016b8:	e8 b3 f8 ff ff       	callq  400f70 <sleep@plt>
  4016bd:	bf 10 2d 40 00       	mov    $0x402d10,%edi
  4016c2:	b8 00 00 00 00       	mov    $0x0,%eax
  4016c7:	e8 44 f7 ff ff       	callq  400e10 <printf@plt>
  4016cc:	48 8b 05 cd 38 20 00 	mov    0x2038cd(%rip),%rax        # 604fa0 <stdout@@GLIBC_2.2.5>
  4016d3:	48 89 c7             	mov    %rax,%rdi
  4016d6:	e8 d5 f7 ff ff       	callq  400eb0 <fflush@plt>
  4016db:	bf 01 00 00 00       	mov    $0x1,%edi
  4016e0:	e8 8b f8 ff ff       	callq  400f70 <sleep@plt>
  4016e5:	bf 18 2d 40 00       	mov    $0x402d18,%edi
  4016ea:	e8 d1 f6 ff ff       	callq  400dc0 <puts@plt>
  4016ef:	bf 10 00 00 00       	mov    $0x10,%edi
  4016f4:	e8 47 f8 ff ff       	callq  400f40 <exit@plt>

00000000004016f9 <invalid_phase>:
  4016f9:	55                   	push   %rbp
  4016fa:	48 89 e5             	mov    %rsp,%rbp
  4016fd:	48 83 ec 10          	sub    $0x10,%rsp
  401701:	48 89 7d f8          	mov    %rdi,-0x8(%rbp)
  401705:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401709:	48 89 c6             	mov    %rax,%rsi
  40170c:	bf 20 2d 40 00       	mov    $0x402d20,%edi
  401711:	b8 00 00 00 00       	mov    $0x0,%eax
  401716:	e8 f5 f6 ff ff       	callq  400e10 <printf@plt>
  40171b:	bf 08 00 00 00       	mov    $0x8,%edi
  401720:	e8 1b f8 ff ff       	callq  400f40 <exit@plt>

0000000000401725 <read_six_numbers>:
  401725:	55                   	push   %rbp
  401726:	48 89 e5             	mov    %rsp,%rbp
  401729:	48 83 ec 20          	sub    $0x20,%rsp
  40172d:	48 89 7d e8          	mov    %rdi,-0x18(%rbp)
  401731:	48 89 75 e0          	mov    %rsi,-0x20(%rbp)
  401735:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401739:	48 8d 78 14          	lea    0x14(%rax),%rdi
  40173d:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401741:	48 8d 70 10          	lea    0x10(%rax),%rsi
  401745:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401749:	4c 8d 48 0c          	lea    0xc(%rax),%r9
  40174d:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401751:	4c 8d 40 08          	lea    0x8(%rax),%r8
  401755:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  401759:	48 8d 48 04          	lea    0x4(%rax),%rcx
  40175d:	48 8b 55 e0          	mov    -0x20(%rbp),%rdx
  401761:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  401765:	57                   	push   %rdi
  401766:	56                   	push   %rsi
  401767:	be 31 2d 40 00       	mov    $0x402d31,%esi
  40176c:	48 89 c7             	mov    %rax,%rdi
  40176f:	b8 00 00 00 00       	mov    $0x0,%eax
  401774:	e8 57 f7 ff ff       	callq  400ed0 <sscanf@plt>
  401779:	48 83 c4 10          	add    $0x10,%rsp
  40177d:	89 45 fc             	mov    %eax,-0x4(%rbp)
  401780:	83 7d fc 05          	cmpl   $0x5,-0x4(%rbp)
  401784:	7f 05                	jg     40178b <read_six_numbers+0x66>
  401786:	e8 8b 06 00 00       	callq  401e16 <explode_bomb>
  40178b:	90                   	nop
  40178c:	c9                   	leaveq 
  40178d:	c3                   	retq   

000000000040178e <string_length>:
  40178e:	55                   	push   %rbp
  40178f:	48 89 e5             	mov    %rsp,%rbp
  401792:	48 89 7d e8          	mov    %rdi,-0x18(%rbp)
  401796:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  40179a:	48 89 45 f0          	mov    %rax,-0x10(%rbp)
  40179e:	c7 45 fc 00 00 00 00 	movl   $0x0,-0x4(%rbp)
  4017a5:	eb 09                	jmp    4017b0 <string_length+0x22>
  4017a7:	48 83 45 f0 01       	addq   $0x1,-0x10(%rbp)
  4017ac:	83 45 fc 01          	addl   $0x1,-0x4(%rbp)
  4017b0:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  4017b4:	0f b6 00             	movzbl (%rax),%eax
  4017b7:	84 c0                	test   %al,%al
  4017b9:	75 ec                	jne    4017a7 <string_length+0x19>
  4017bb:	8b 45 fc             	mov    -0x4(%rbp),%eax
  4017be:	5d                   	pop    %rbp
  4017bf:	c3                   	retq   

00000000004017c0 <strings_not_equal>:
  4017c0:	55                   	push   %rbp
  4017c1:	48 89 e5             	mov    %rsp,%rbp
  4017c4:	53                   	push   %rbx
  4017c5:	48 83 ec 20          	sub    $0x20,%rsp
  4017c9:	48 89 7d e0          	mov    %rdi,-0x20(%rbp)
  4017cd:	48 89 75 d8          	mov    %rsi,-0x28(%rbp)
  4017d1:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  4017d5:	48 89 c7             	mov    %rax,%rdi
  4017d8:	e8 b1 ff ff ff       	callq  40178e <string_length>
  4017dd:	89 c3                	mov    %eax,%ebx
  4017df:	48 8b 45 d8          	mov    -0x28(%rbp),%rax
  4017e3:	48 89 c7             	mov    %rax,%rdi
  4017e6:	e8 a3 ff ff ff       	callq  40178e <string_length>
  4017eb:	39 c3                	cmp    %eax,%ebx
  4017ed:	74 07                	je     4017f6 <strings_not_equal+0x36>
  4017ef:	b8 01 00 00 00       	mov    $0x1,%eax
  4017f4:	eb 45                	jmp    40183b <strings_not_equal+0x7b>
  4017f6:	48 8b 45 e0          	mov    -0x20(%rbp),%rax
  4017fa:	48 89 45 f0          	mov    %rax,-0x10(%rbp)
  4017fe:	48 8b 45 d8          	mov    -0x28(%rbp),%rax
  401802:	48 89 45 e8          	mov    %rax,-0x18(%rbp)
  401806:	eb 23                	jmp    40182b <strings_not_equal+0x6b>
  401808:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  40180c:	0f b6 10             	movzbl (%rax),%edx
  40180f:	48 8b 45 e8          	mov    -0x18(%rbp),%rax
  401813:	0f b6 00             	movzbl (%rax),%eax
  401816:	38 c2                	cmp    %al,%dl
  401818:	74 07                	je     401821 <strings_not_equal+0x61>
  40181a:	b8 01 00 00 00       	mov    $0x1,%eax
  40181f:	eb 1a                	jmp    40183b <strings_not_equal+0x7b>
  401821:	48 83 45 f0 01       	addq   $0x1,-0x10(%rbp)
  401826:	48 83 45 e8 01       	addq   $0x1,-0x18(%rbp)
  40182b:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  40182f:	0f b6 00             	movzbl (%rax),%eax
  401832:	84 c0                	test   %al,%al
  401834:	75 d2                	jne    401808 <strings_not_equal+0x48>
  401836:	b8 00 00 00 00       	mov    $0x0,%eax
  40183b:	48 8b 5d f8          	mov    -0x8(%rbp),%rbx
  40183f:	c9                   	leaveq 
  401840:	c3                   	retq   

0000000000401841 <open_clientfd>:
  401841:	55                   	push   %rbp
  401842:	48 89 e5             	mov    %rsp,%rbp
  401845:	48 83 ec 30          	sub    $0x30,%rsp
  401849:	48 89 7d d8          	mov    %rdi,-0x28(%rbp)
  40184d:	89 75 d4             	mov    %esi,-0x2c(%rbp)
  401850:	ba 00 00 00 00       	mov    $0x0,%edx
  401855:	be 01 00 00 00       	mov    $0x1,%esi
  40185a:	bf 02 00 00 00       	mov    $0x2,%edi
  40185f:	e8 2c f7 ff ff       	callq  400f90 <socket@plt>
  401864:	89 45 fc             	mov    %eax,-0x4(%rbp)
  401867:	83 7d fc 00          	cmpl   $0x0,-0x4(%rbp)
  40186b:	79 14                	jns    401881 <open_clientfd+0x40>
  40186d:	bf 43 2d 40 00       	mov    $0x402d43,%edi
  401872:	e8 49 f5 ff ff       	callq  400dc0 <puts@plt>
  401877:	bf 08 00 00 00       	mov    $0x8,%edi
  40187c:	e8 bf f6 ff ff       	callq  400f40 <exit@plt>
  401881:	48 8b 45 d8          	mov    -0x28(%rbp),%rax
  401885:	48 89 c7             	mov    %rax,%rdi
  401888:	e8 03 f6 ff ff       	callq  400e90 <gethostbyname@plt>
  40188d:	48 89 45 f0          	mov    %rax,-0x10(%rbp)
  401891:	48 83 7d f0 00       	cmpq   $0x0,-0x10(%rbp)
  401896:	75 14                	jne    4018ac <open_clientfd+0x6b>
  401898:	bf 51 2d 40 00       	mov    $0x402d51,%edi
  40189d:	e8 1e f5 ff ff       	callq  400dc0 <puts@plt>
  4018a2:	bf 08 00 00 00       	mov    $0x8,%edi
  4018a7:	e8 94 f6 ff ff       	callq  400f40 <exit@plt>
  4018ac:	48 8d 45 e0          	lea    -0x20(%rbp),%rax
  4018b0:	48 c7 00 00 00 00 00 	movq   $0x0,(%rax)
  4018b7:	48 c7 40 08 00 00 00 	movq   $0x0,0x8(%rax)
  4018be:	00 
  4018bf:	66 c7 45 e0 02 00    	movw   $0x2,-0x20(%rbp)
  4018c5:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  4018c9:	8b 40 14             	mov    0x14(%rax),%eax
  4018cc:	48 63 d0             	movslq %eax,%rdx
  4018cf:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  4018d3:	48 8b 40 18          	mov    0x18(%rax),%rax
  4018d7:	48 8b 00             	mov    (%rax),%rax
  4018da:	48 8d 4d e0          	lea    -0x20(%rbp),%rcx
  4018de:	48 83 c1 04          	add    $0x4,%rcx
  4018e2:	48 89 c6             	mov    %rax,%rsi
  4018e5:	48 89 cf             	mov    %rcx,%rdi
  4018e8:	e8 f3 f5 ff ff       	callq  400ee0 <memmove@plt>
  4018ed:	8b 45 d4             	mov    -0x2c(%rbp),%eax
  4018f0:	0f b7 c0             	movzwl %ax,%eax
  4018f3:	89 c7                	mov    %eax,%edi
  4018f5:	e8 06 f5 ff ff       	callq  400e00 <htons@plt>
  4018fa:	66 89 45 e2          	mov    %ax,-0x1e(%rbp)
  4018fe:	48 8d 45 e0          	lea    -0x20(%rbp),%rax
  401902:	48 89 c1             	mov    %rax,%rcx
  401905:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401908:	ba 10 00 00 00       	mov    $0x10,%edx
  40190d:	48 89 ce             	mov    %rcx,%rsi
  401910:	89 c7                	mov    %eax,%edi
  401912:	e8 39 f6 ff ff       	callq  400f50 <connect@plt>
  401917:	85 c0                	test   %eax,%eax
  401919:	79 14                	jns    40192f <open_clientfd+0xee>
  40191b:	bf 5f 2d 40 00       	mov    $0x402d5f,%edi
  401920:	e8 9b f4 ff ff       	callq  400dc0 <puts@plt>
  401925:	bf 08 00 00 00       	mov    $0x8,%edi
  40192a:	e8 11 f6 ff ff       	callq  400f40 <exit@plt>
  40192f:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401932:	c9                   	leaveq 
  401933:	c3                   	retq   

0000000000401934 <initialize_bomb>:
  401934:	55                   	push   %rbp
  401935:	48 89 e5             	mov    %rsp,%rbp
  401938:	48 83 ec 50          	sub    $0x50,%rsp
  40193c:	c7 45 f8 00 00 00 00 	movl   $0x0,-0x8(%rbp)
  401943:	be a5 16 40 00       	mov    $0x4016a5,%esi
  401948:	bf 02 00 00 00       	mov    $0x2,%edi
  40194d:	e8 2e f5 ff ff       	callq  400e80 <signal@plt>
  401952:	48 8d 45 b0          	lea    -0x50(%rbp),%rax
  401956:	be 40 00 00 00       	mov    $0x40,%esi
  40195b:	48 89 c7             	mov    %rax,%rdi
  40195e:	e8 bd f5 ff ff       	callq  400f20 <gethostname@plt>
  401963:	85 c0                	test   %eax,%eax
  401965:	74 14                	je     40197b <initialize_bomb+0x47>
  401967:	bf 6d 2d 40 00       	mov    $0x402d6d,%edi
  40196c:	e8 4f f4 ff ff       	callq  400dc0 <puts@plt>
  401971:	bf 08 00 00 00       	mov    $0x8,%edi
  401976:	e8 c5 f5 ff ff       	callq  400f40 <exit@plt>
  40197b:	c7 45 fc 00 00 00 00 	movl   $0x0,-0x4(%rbp)
  401982:	eb 2d                	jmp    4019b1 <initialize_bomb+0x7d>
  401984:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401987:	48 98                	cltq   
  401989:	48 8b 04 c5 c0 47 60 	mov    0x6047c0(,%rax,8),%rax
  401990:	00 
  401991:	48 8d 55 b0          	lea    -0x50(%rbp),%rdx
  401995:	48 89 d6             	mov    %rdx,%rsi
  401998:	48 89 c7             	mov    %rax,%rdi
  40199b:	e8 00 f4 ff ff       	callq  400da0 <strcasecmp@plt>
  4019a0:	85 c0                	test   %eax,%eax
  4019a2:	75 09                	jne    4019ad <initialize_bomb+0x79>
  4019a4:	c7 45 f8 01 00 00 00 	movl   $0x1,-0x8(%rbp)
  4019ab:	eb 16                	jmp    4019c3 <initialize_bomb+0x8f>
  4019ad:	83 45 fc 01          	addl   $0x1,-0x4(%rbp)
  4019b1:	8b 45 fc             	mov    -0x4(%rbp),%eax
  4019b4:	48 98                	cltq   
  4019b6:	48 8b 04 c5 c0 47 60 	mov    0x6047c0(,%rax,8),%rax
  4019bd:	00 
  4019be:	48 85 c0             	test   %rax,%rax
  4019c1:	75 c1                	jne    401984 <initialize_bomb+0x50>
  4019c3:	83 7d f8 00          	cmpl   $0x0,-0x8(%rbp)
  4019c7:	75 14                	jne    4019dd <initialize_bomb+0xa9>
  4019c9:	bf 7a 2d 40 00       	mov    $0x402d7a,%edi
  4019ce:	e8 ed f3 ff ff       	callq  400dc0 <puts@plt>
  4019d3:	bf 08 00 00 00       	mov    $0x8,%edi
  4019d8:	e8 63 f5 ff ff       	callq  400f40 <exit@plt>
  4019dd:	be 50 00 00 00       	mov    $0x50,%esi
  4019e2:	bf 88 2d 40 00       	mov    $0x402d88,%edi
  4019e7:	e8 55 fe ff ff       	callq  401841 <open_clientfd>
  4019ec:	89 c7                	mov    %eax,%edi
  4019ee:	e8 4d f4 ff ff       	callq  400e40 <close@plt>
  4019f3:	90                   	nop
  4019f4:	c9                   	leaveq 
  4019f5:	c3                   	retq   

00000000004019f6 <blank_line>:
  4019f6:	55                   	push   %rbp
  4019f7:	48 89 e5             	mov    %rsp,%rbp
  4019fa:	48 83 ec 10          	sub    $0x10,%rsp
  4019fe:	48 89 7d f8          	mov    %rdi,-0x8(%rbp)
  401a02:	eb 37                	jmp    401a3b <blank_line+0x45>
  401a04:	e8 77 f5 ff ff       	callq  400f80 <__ctype_b_loc@plt>
  401a09:	48 8b 08             	mov    (%rax),%rcx
  401a0c:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401a10:	48 8d 50 01          	lea    0x1(%rax),%rdx
  401a14:	48 89 55 f8          	mov    %rdx,-0x8(%rbp)
  401a18:	0f b6 00             	movzbl (%rax),%eax
  401a1b:	48 0f be c0          	movsbq %al,%rax
  401a1f:	48 01 c0             	add    %rax,%rax
  401a22:	48 01 c8             	add    %rcx,%rax
  401a25:	0f b7 00             	movzwl (%rax),%eax
  401a28:	0f b7 c0             	movzwl %ax,%eax
  401a2b:	25 00 20 00 00       	and    $0x2000,%eax
  401a30:	85 c0                	test   %eax,%eax
  401a32:	75 07                	jne    401a3b <blank_line+0x45>
  401a34:	b8 00 00 00 00       	mov    $0x0,%eax
  401a39:	eb 10                	jmp    401a4b <blank_line+0x55>
  401a3b:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401a3f:	0f b6 00             	movzbl (%rax),%eax
  401a42:	84 c0                	test   %al,%al
  401a44:	75 be                	jne    401a04 <blank_line+0xe>
  401a46:	b8 01 00 00 00       	mov    $0x1,%eax
  401a4b:	c9                   	leaveq 
  401a4c:	c3                   	retq   

0000000000401a4d <skip>:
  401a4d:	55                   	push   %rbp
  401a4e:	48 89 e5             	mov    %rsp,%rbp
  401a51:	48 83 ec 10          	sub    $0x10,%rsp
  401a55:	48 8b 05 64 35 20 00 	mov    0x203564(%rip),%rax        # 604fc0 <infile>
  401a5c:	8b 15 06 49 20 00    	mov    0x204906(%rip),%edx        # 606368 <num_input_strings>
  401a62:	48 63 d2             	movslq %edx,%rdx
  401a65:	48 69 d2 fa 00 00 00 	imul   $0xfa,%rdx,%rdx
  401a6c:	48 8d 8a e0 4f 60 00 	lea    0x604fe0(%rdx),%rcx
  401a73:	48 89 c2             	mov    %rax,%rdx
  401a76:	be fa 00 00 00       	mov    $0xfa,%esi
  401a7b:	48 89 cf             	mov    %rcx,%rdi
  401a7e:	e8 dd f3 ff ff       	callq  400e60 <fgets@plt>
  401a83:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401a87:	48 83 7d f8 00       	cmpq   $0x0,-0x8(%rbp)
  401a8c:	74 10                	je     401a9e <skip+0x51>
  401a8e:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401a92:	48 89 c7             	mov    %rax,%rdi
  401a95:	e8 5c ff ff ff       	callq  4019f6 <blank_line>
  401a9a:	85 c0                	test   %eax,%eax
  401a9c:	75 b7                	jne    401a55 <skip+0x8>
  401a9e:	48 8b 45 f8          	mov    -0x8(%rbp),%rax
  401aa2:	c9                   	leaveq 
  401aa3:	c3                   	retq   

0000000000401aa4 <read_line>:
  401aa4:	55                   	push   %rbp
  401aa5:	48 89 e5             	mov    %rsp,%rbp
  401aa8:	48 83 ec 10          	sub    $0x10,%rsp
  401aac:	b8 00 00 00 00       	mov    $0x0,%eax
  401ab1:	e8 97 ff ff ff       	callq  401a4d <skip>
  401ab6:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401aba:	48 83 7d f8 00       	cmpq   $0x0,-0x8(%rbp)
  401abf:	75 6f                	jne    401b30 <read_line+0x8c>
  401ac1:	48 8b 15 f8 34 20 00 	mov    0x2034f8(%rip),%rdx        # 604fc0 <infile>
  401ac8:	48 8b 05 e1 34 20 00 	mov    0x2034e1(%rip),%rax        # 604fb0 <stdin@@GLIBC_2.2.5>
  401acf:	48 39 c2             	cmp    %rax,%rdx
  401ad2:	75 11                	jne    401ae5 <read_line+0x41>
  401ad4:	bf 97 2d 40 00       	mov    $0x402d97,%edi
  401ad9:	e8 e2 f2 ff ff       	callq  400dc0 <puts@plt>
  401ade:	e8 33 03 00 00       	callq  401e16 <explode_bomb>
  401ae3:	eb 4b                	jmp    401b30 <read_line+0x8c>
  401ae5:	bf b5 2d 40 00       	mov    $0x402db5,%edi
  401aea:	e8 a1 f2 ff ff       	callq  400d90 <getenv@plt>
  401aef:	48 85 c0             	test   %rax,%rax
  401af2:	74 0a                	je     401afe <read_line+0x5a>
  401af4:	bf 00 00 00 00       	mov    $0x0,%edi
  401af9:	e8 42 f4 ff ff       	callq  400f40 <exit@plt>
  401afe:	48 8b 05 ab 34 20 00 	mov    0x2034ab(%rip),%rax        # 604fb0 <stdin@@GLIBC_2.2.5>
  401b05:	48 89 05 b4 34 20 00 	mov    %rax,0x2034b4(%rip)        # 604fc0 <infile>
  401b0c:	b8 00 00 00 00       	mov    $0x0,%eax
  401b11:	e8 37 ff ff ff       	callq  401a4d <skip>
  401b16:	48 89 45 f8          	mov    %rax,-0x8(%rbp)
  401b1a:	48 83 7d f8 00       	cmpq   $0x0,-0x8(%rbp)
  401b1f:	75 0f                	jne    401b30 <read_line+0x8c>
  401b21:	bf 97 2d 40 00       	mov    $0x402d97,%edi
  401b26:	e8 95 f2 ff ff       	callq  400dc0 <puts@plt>
  401b2b:	e8 e6 02 00 00       	callq  401e16 <explode_bomb>
  401b30:	8b 05 32 48 20 00    	mov    0x204832(%rip),%eax        # 606368 <num_input_strings>
  401b36:	48 98                	cltq   
  401b38:	48 69 c0 fa 00 00 00 	imul   $0xfa,%rax,%rax
  401b3f:	48 05 e0 4f 60 00    	add    $0x604fe0,%rax
  401b45:	48 89 c7             	mov    %rax,%rdi
  401b48:	e8 93 f2 ff ff       	callq  400de0 <strlen@plt>
  401b4d:	89 45 f4             	mov    %eax,-0xc(%rbp)
  401b50:	81 7d f4 f9 00 00 00 	cmpl   $0xf9,-0xc(%rbp)
  401b57:	75 0f                	jne    401b68 <read_line+0xc4>
  401b59:	bf c0 2d 40 00       	mov    $0x402dc0,%edi
  401b5e:	e8 5d f2 ff ff       	callq  400dc0 <puts@plt>
  401b63:	e8 ae 02 00 00       	callq  401e16 <explode_bomb>
  401b68:	8b 05 fa 47 20 00    	mov    0x2047fa(%rip),%eax        # 606368 <num_input_strings>
  401b6e:	8b 55 f4             	mov    -0xc(%rbp),%edx
  401b71:	83 ea 01             	sub    $0x1,%edx
  401b74:	48 63 d2             	movslq %edx,%rdx
  401b77:	48 98                	cltq   
  401b79:	48 69 c0 fa 00 00 00 	imul   $0xfa,%rax,%rax
  401b80:	48 01 d0             	add    %rdx,%rax
  401b83:	48 05 e0 4f 60 00    	add    $0x604fe0,%rax
  401b89:	c6 00 00             	movb   $0x0,(%rax)
  401b8c:	8b 05 d6 47 20 00    	mov    0x2047d6(%rip),%eax        # 606368 <num_input_strings>
  401b92:	8d 50 01             	lea    0x1(%rax),%edx
  401b95:	89 15 cd 47 20 00    	mov    %edx,0x2047cd(%rip)        # 606368 <num_input_strings>
  401b9b:	48 98                	cltq   
  401b9d:	48 69 c0 fa 00 00 00 	imul   $0xfa,%rax,%rax
  401ba4:	48 05 e0 4f 60 00    	add    $0x604fe0,%rax
  401baa:	c9                   	leaveq 
  401bab:	c3                   	retq   

0000000000401bac <send_msg>:
  401bac:	55                   	push   %rbp
  401bad:	48 89 e5             	mov    %rsp,%rbp
  401bb0:	48 81 ec 30 01 00 00 	sub    $0x130,%rsp
  401bb7:	89 bd dc fe ff ff    	mov    %edi,-0x124(%rbp)
  401bbd:	bf 00 00 00 00       	mov    $0x0,%edi
  401bc2:	e8 69 f2 ff ff       	callq  400e30 <dup@plt>
  401bc7:	89 45 f8             	mov    %eax,-0x8(%rbp)
  401bca:	83 7d f8 ff          	cmpl   $0xffffffff,-0x8(%rbp)
  401bce:	75 14                	jne    401be4 <send_msg+0x38>
  401bd0:	bf db 2d 40 00       	mov    $0x402ddb,%edi
  401bd5:	e8 e6 f1 ff ff       	callq  400dc0 <puts@plt>
  401bda:	bf 08 00 00 00       	mov    $0x8,%edi
  401bdf:	e8 5c f3 ff ff       	callq  400f40 <exit@plt>
  401be4:	bf 00 00 00 00       	mov    $0x0,%edi
  401be9:	e8 52 f2 ff ff       	callq  400e40 <close@plt>
  401bee:	83 f8 ff             	cmp    $0xffffffff,%eax
  401bf1:	75 14                	jne    401c07 <send_msg+0x5b>
  401bf3:	bf ef 2d 40 00       	mov    $0x402def,%edi
  401bf8:	e8 c3 f1 ff ff       	callq  400dc0 <puts@plt>
  401bfd:	bf 08 00 00 00       	mov    $0x8,%edi
  401c02:	e8 39 f3 ff ff       	callq  400f40 <exit@plt>
  401c07:	e8 64 f2 ff ff       	callq  400e70 <tmpfile@plt>
  401c0c:	48 89 45 f0          	mov    %rax,-0x10(%rbp)
  401c10:	48 83 7d f0 00       	cmpq   $0x0,-0x10(%rbp)
  401c15:	75 14                	jne    401c2b <send_msg+0x7f>
  401c17:	bf 02 2e 40 00       	mov    $0x402e02,%edi
  401c1c:	e8 9f f1 ff ff       	callq  400dc0 <puts@plt>
  401c21:	bf 08 00 00 00       	mov    $0x8,%edi
  401c26:	e8 15 f3 ff ff       	callq  400f40 <exit@plt>
  401c2b:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401c2f:	48 89 c1             	mov    %rax,%rcx
  401c32:	ba 1b 00 00 00       	mov    $0x1b,%edx
  401c37:	be 01 00 00 00       	mov    $0x1,%esi
  401c3c:	bf 17 2e 40 00       	mov    $0x402e17,%edi
  401c41:	e8 1a f3 ff ff       	callq  400f60 <fwrite@plt>
  401c46:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401c4a:	48 89 c6             	mov    %rax,%rsi
  401c4d:	bf 0a 00 00 00       	mov    $0xa,%edi
  401c52:	e8 f9 f1 ff ff       	callq  400e50 <fputc@plt>
  401c57:	bf 00 00 00 00       	mov    $0x0,%edi
  401c5c:	e8 8f f2 ff ff       	callq  400ef0 <cuserid@plt>
  401c61:	48 89 45 e8          	mov    %rax,-0x18(%rbp)
  401c65:	48 83 7d e8 00       	cmpq   $0x0,-0x18(%rbp)
  401c6a:	75 19                	jne    401c85 <send_msg+0xd9>
  401c6c:	48 8d 85 e0 fe ff ff 	lea    -0x120(%rbp),%rax
  401c73:	c7 00 6e 6f 62 6f    	movl   $0x6f626f6e,(%rax)
  401c79:	66 c7 40 04 64 79    	movw   $0x7964,0x4(%rax)
  401c7f:	c6 40 06 00          	movb   $0x0,0x6(%rax)
  401c83:	eb 16                	jmp    401c9b <send_msg+0xef>
  401c85:	48 8b 55 e8          	mov    -0x18(%rbp),%rdx
  401c89:	48 8d 85 e0 fe ff ff 	lea    -0x120(%rbp),%rax
  401c90:	48 89 d6             	mov    %rdx,%rsi
  401c93:	48 89 c7             	mov    %rax,%rdi
  401c96:	e8 15 f1 ff ff       	callq  400db0 <strcpy@plt>
  401c9b:	8b 0d c7 46 20 00    	mov    0x2046c7(%rip),%ecx        # 606368 <num_input_strings>
  401ca1:	83 bd dc fe ff ff 00 	cmpl   $0x0,-0x124(%rbp)
  401ca8:	74 07                	je     401cb1 <send_msg+0x105>
  401caa:	bf 33 2e 40 00       	mov    $0x402e33,%edi
  401caf:	eb 05                	jmp    401cb6 <send_msg+0x10a>
  401cb1:	bf 3b 2e 40 00       	mov    $0x402e3b,%edi
  401cb6:	8b 15 84 24 20 00    	mov    0x202484(%rip),%edx        # 604140 <bomb_id>
  401cbc:	48 8d b5 e0 fe ff ff 	lea    -0x120(%rbp),%rsi
  401cc3:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401cc7:	48 83 ec 08          	sub    $0x8,%rsp
  401ccb:	51                   	push   %rcx
  401ccc:	49 89 f9             	mov    %rdi,%r9
  401ccf:	49 89 f0             	mov    %rsi,%r8
  401cd2:	89 d1                	mov    %edx,%ecx
  401cd4:	ba 60 41 60 00       	mov    $0x604160,%edx
  401cd9:	be 44 2e 40 00       	mov    $0x402e44,%esi
  401cde:	48 89 c7             	mov    %rax,%rdi
  401ce1:	b8 00 00 00 00       	mov    $0x0,%eax
  401ce6:	e8 b5 f1 ff ff       	callq  400ea0 <fprintf@plt>
  401ceb:	48 83 c4 10          	add    $0x10,%rsp
  401cef:	c7 45 fc 00 00 00 00 	movl   $0x0,-0x4(%rbp)
  401cf6:	eb 56                	jmp    401d4e <send_msg+0x1a2>
  401cf8:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401cfb:	48 98                	cltq   
  401cfd:	48 69 c0 fa 00 00 00 	imul   $0xfa,%rax,%rax
  401d04:	48 8d 88 e0 4f 60 00 	lea    0x604fe0(%rax),%rcx
  401d0b:	8b 45 fc             	mov    -0x4(%rbp),%eax
  401d0e:	8d 78 01             	lea    0x1(%rax),%edi
  401d11:	8b 15 29 24 20 00    	mov    0x202429(%rip),%edx        # 604140 <bomb_id>
  401d17:	48 8d b5 e0 fe ff ff 	lea    -0x120(%rbp),%rsi
  401d1e:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401d22:	48 83 ec 08          	sub    $0x8,%rsp
  401d26:	51                   	push   %rcx
  401d27:	41 89 f9             	mov    %edi,%r9d
  401d2a:	49 89 f0             	mov    %rsi,%r8
  401d2d:	89 d1                	mov    %edx,%ecx
  401d2f:	ba 60 41 60 00       	mov    $0x604160,%edx
  401d34:	be 60 2e 40 00       	mov    $0x402e60,%esi
  401d39:	48 89 c7             	mov    %rax,%rdi
  401d3c:	b8 00 00 00 00       	mov    $0x0,%eax
  401d41:	e8 5a f1 ff ff       	callq  400ea0 <fprintf@plt>
  401d46:	48 83 c4 10          	add    $0x10,%rsp
  401d4a:	83 45 fc 01          	addl   $0x1,-0x4(%rbp)
  401d4e:	8b 05 14 46 20 00    	mov    0x204614(%rip),%eax        # 606368 <num_input_strings>
  401d54:	39 45 fc             	cmp    %eax,-0x4(%rbp)
  401d57:	7c 9f                	jl     401cf8 <send_msg+0x14c>
  401d59:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401d5d:	48 89 c7             	mov    %rax,%rdi
  401d60:	e8 bb f0 ff ff       	callq  400e20 <rewind@plt>
  401d65:	41 b8 7c 2e 40 00    	mov    $0x402e7c,%r8d
  401d6b:	b9 8b 2e 40 00       	mov    $0x402e8b,%ecx
  401d70:	ba 90 2e 40 00       	mov    $0x402e90,%edx
  401d75:	be a7 2e 40 00       	mov    $0x402ea7,%esi
  401d7a:	bf 80 63 60 00       	mov    $0x606380,%edi
  401d7f:	b8 00 00 00 00       	mov    $0x0,%eax
  401d84:	e8 a7 f1 ff ff       	callq  400f30 <sprintf@plt>
  401d89:	bf 80 63 60 00       	mov    $0x606380,%edi
  401d8e:	e8 5d f0 ff ff       	callq  400df0 <system@plt>
  401d93:	85 c0                	test   %eax,%eax
  401d95:	74 14                	je     401dab <send_msg+0x1ff>
  401d97:	bf b0 2e 40 00       	mov    $0x402eb0,%edi
  401d9c:	e8 1f f0 ff ff       	callq  400dc0 <puts@plt>
  401da1:	bf 08 00 00 00       	mov    $0x8,%edi
  401da6:	e8 95 f1 ff ff       	callq  400f40 <exit@plt>
  401dab:	48 8b 45 f0          	mov    -0x10(%rbp),%rax
  401daf:	48 89 c7             	mov    %rax,%rdi
  401db2:	e8 19 f0 ff ff       	callq  400dd0 <fclose@plt>
  401db7:	85 c0                	test   %eax,%eax
  401db9:	74 14                	je     401dcf <send_msg+0x223>
  401dbb:	bf ca 2e 40 00       	mov    $0x402eca,%edi
  401dc0:	e8 fb ef ff ff       	callq  400dc0 <puts@plt>
  401dc5:	bf 08 00 00 00       	mov    $0x8,%edi
  401dca:	e8 71 f1 ff ff       	callq  400f40 <exit@plt>
  401dcf:	8b 45 f8             	mov    -0x8(%rbp),%eax
  401dd2:	89 c7                	mov    %eax,%edi
  401dd4:	e8 57 f0 ff ff       	callq  400e30 <dup@plt>
  401dd9:	85 c0                	test   %eax,%eax
  401ddb:	74 14                	je     401df1 <send_msg+0x245>
  401ddd:	bf e3 2e 40 00       	mov    $0x402ee3,%edi
  401de2:	e8 d9 ef ff ff       	callq  400dc0 <puts@plt>
  401de7:	bf 08 00 00 00       	mov    $0x8,%edi
  401dec:	e8 4f f1 ff ff       	callq  400f40 <exit@plt>
  401df1:	8b 45 f8             	mov    -0x8(%rbp),%eax
  401df4:	89 c7                	mov    %eax,%edi
  401df6:	e8 45 f0 ff ff       	callq  400e40 <close@plt>
  401dfb:	85 c0                	test   %eax,%eax
  401dfd:	74 14                	je     401e13 <send_msg+0x267>
  401dff:	bf fe 2e 40 00       	mov    $0x402efe,%edi
  401e04:	e8 b7 ef ff ff       	callq  400dc0 <puts@plt>
  401e09:	bf 08 00 00 00       	mov    $0x8,%edi
  401e0e:	e8 2d f1 ff ff       	callq  400f40 <exit@plt>
  401e13:	90                   	nop
  401e14:	c9                   	leaveq 
  401e15:	c3                   	retq   

0000000000401e16 <explode_bomb>:
  401e16:	55                   	push   %rbp
  401e17:	48 89 e5             	mov    %rsp,%rbp
  401e1a:	bf 15 2f 40 00       	mov    $0x402f15,%edi
  401e1f:	e8 9c ef ff ff       	callq  400dc0 <puts@plt>
  401e24:	bf 1e 2f 40 00       	mov    $0x402f1e,%edi
  401e29:	e8 92 ef ff ff       	callq  400dc0 <puts@plt>
  401e2e:	bf 00 00 00 00       	mov    $0x0,%edi
  401e33:	e8 74 fd ff ff       	callq  401bac <send_msg>
  401e38:	bf 38 2f 40 00       	mov    $0x402f38,%edi
  401e3d:	e8 7e ef ff ff       	callq  400dc0 <puts@plt>
  401e42:	bf 08 00 00 00       	mov    $0x8,%edi
  401e47:	e8 f4 f0 ff ff       	callq  400f40 <exit@plt>

0000000000401e4c <phase_defused>:
  401e4c:	55                   	push   %rbp
  401e4d:	48 89 e5             	mov    %rsp,%rbp
  401e50:	48 81 ec 10 01 00 00 	sub    $0x110,%rsp
  401e57:	bf 01 00 00 00       	mov    $0x1,%edi
  401e5c:	e8 4b fd ff ff       	callq  401bac <send_msg>
  401e61:	8b 05 01 45 20 00    	mov    0x204501(%rip),%eax        # 606368 <num_input_strings>
  401e67:	83 f8 06             	cmp    $0x6,%eax //Check if all 6 phases done.
  401e6a:	75 7b                	jne    401ee7 <phase_defused+0x9b>
  401e6c:	48 8d 95 00 ff ff ff 	lea    -0x100(%rbp),%rdx
  401e73:	48 8d 85 fc fe ff ff 	lea    -0x104(%rbp),%rax
  401e7a:	48 89 d1             	mov    %rdx,%rcx
  401e7d:	48 89 c2             	mov    %rax,%rdx
  401e80:	be 5b 2f 40 00       	mov    $0x402f5b,%esi
  401e85:	bf ce 52 60 00       	mov    $0x6052ce,%edi
  401e8a:	b8 00 00 00 00       	mov    $0x0,%eax
  401e8f:	e8 3c f0 ff ff       	callq  400ed0 <sscanf@plt>
  401e94:	89 45 fc             	mov    %eax,-0x4(%rbp)
  401e97:	83 7d fc 02          	cmpl   $0x2,-0x4(%rbp)
  401e9b:	75 36                	jne    401ed3 <phase_defused+0x87>
  401e9d:	48 8d 85 00 ff ff ff 	lea    -0x100(%rbp),%rax
  401ea4:	be 61 2f 40 00       	mov    $0x402f61,%esi
  401ea9:	48 89 c7             	mov    %rax,%rdi
  401eac:	e8 0f f9 ff ff       	callq  4017c0 <strings_not_equal>
  401eb1:	85 c0                	test   %eax,%eax
  401eb3:	75 1e                	jne    401ed3 <phase_defused+0x87>
  401eb5:	bf 70 2f 40 00       	mov    $0x402f70,%edi
  401eba:	e8 01 ef ff ff       	callq  400dc0 <puts@plt>
  401ebf:	bf 98 2f 40 00       	mov    $0x402f98,%edi
  401ec4:	e8 f7 ee ff ff       	callq  400dc0 <puts@plt>
  401ec9:	b8 00 00 00 00       	mov    $0x0,%eax
  401ece:	e8 6f f7 ff ff       	callq  401642 <secret_phase>
  401ed3:	bf d0 2f 40 00       	mov    $0x402fd0,%edi
  401ed8:	e8 e3 ee ff ff       	callq  400dc0 <puts@plt>
  401edd:	bf 00 30 40 00       	mov    $0x403000,%edi
  401ee2:	e8 d9 ee ff ff       	callq  400dc0 <puts@plt>
  401ee7:	90                   	nop
  401ee8:	c9                   	leaveq 
  401ee9:	c3                   	retq   
  401eea:	66 0f 1f 44 00 00    	nopw   0x0(%rax,%rax,1)

0000000000401ef0 <__libc_csu_init>:
  401ef0:	f3 0f 1e fa          	endbr64 
  401ef4:	41 57                	push   %r15
  401ef6:	49 89 d7             	mov    %rdx,%r15
  401ef9:	41 56                	push   %r14
  401efb:	49 89 f6             	mov    %rsi,%r14
  401efe:	41 55                	push   %r13
  401f00:	41 89 fd             	mov    %edi,%r13d
  401f03:	41 54                	push   %r12
  401f05:	4c 8d 25 e4 1e 20 00 	lea    0x201ee4(%rip),%r12        # 603df0 <__frame_dummy_init_array_entry>
  401f0c:	55                   	push   %rbp
  401f0d:	48 8d 2d e4 1e 20 00 	lea    0x201ee4(%rip),%rbp        # 603df8 <__init_array_end>
  401f14:	53                   	push   %rbx
  401f15:	4c 29 e5             	sub    %r12,%rbp
  401f18:	48 83 ec 08          	sub    $0x8,%rsp
  401f1c:	e8 37 ee ff ff       	callq  400d58 <_init>
  401f21:	48 c1 fd 03          	sar    $0x3,%rbp
  401f25:	74 1f                	je     401f46 <__libc_csu_init+0x56>
  401f27:	31 db                	xor    %ebx,%ebx
  401f29:	0f 1f 80 00 00 00 00 	nopl   0x0(%rax)
  401f30:	4c 89 fa             	mov    %r15,%rdx
  401f33:	4c 89 f6             	mov    %r14,%rsi
  401f36:	44 89 ef             	mov    %r13d,%edi
  401f39:	41 ff 14 dc          	callq  *(%r12,%rbx,8)
  401f3d:	48 83 c3 01          	add    $0x1,%rbx
  401f41:	48 39 dd             	cmp    %rbx,%rbp
  401f44:	75 ea                	jne    401f30 <__libc_csu_init+0x40>
  401f46:	48 83 c4 08          	add    $0x8,%rsp
  401f4a:	5b                   	pop    %rbx
  401f4b:	5d                   	pop    %rbp
  401f4c:	41 5c                	pop    %r12
  401f4e:	41 5d                	pop    %r13
  401f50:	41 5e                	pop    %r14
  401f52:	41 5f                	pop    %r15
  401f54:	c3                   	retq   

0000000000401f55 <.annobin___libc_csu_fini.start>:
  401f55:	66 66 2e 0f 1f 84 00 	data16 nopw %cs:0x0(%rax,%rax,1)
  401f5c:	00 00 00 00 

0000000000401f60 <__libc_csu_fini>:
  401f60:	f3 0f 1e fa          	endbr64 
  401f64:	c3                   	retq   

Disassembly of section .fini:

0000000000401f68 <_fini>:
  401f68:	f3 0f 1e fa          	endbr64 
  401f6c:	48 83 ec 08          	sub    $0x8,%rsp
  401f70:	48 83 c4 08          	add    $0x8,%rsp
  401f74:	c3                   	retq   
