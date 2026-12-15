; FUN_1e5dcefc560 RVA 0x2fc560 Ghidra declared body 5798 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002fc560: mov    QWORD PTR [rsp+0x20],rbx
002fc565: push   rbp
002fc566: push   rsi
002fc567: push   rdi
002fc568: push   r12
002fc56a: push   r13
002fc56c: push   r14
002fc56e: push   r15
002fc570: lea    rbp,[rsp-0x180]
002fc578: sub    rsp,0x280
002fc57f: movaps XMMWORD PTR [rsp+0x270],xmm6
002fc587: mov    rsi,rcx
002fc58a: xor    r14d,r14d
002fc58d: mov    DWORD PTR [rbp+0x1c0],r14d
002fc594: mov    rcx,QWORD PTR [rip+0x4ee30d]        # 0x1e5dd3ea8a8
002fc59b: mov    rax,QWORD PTR [rcx]
002fc59e: mov    rdx,QWORD PTR [rax+0x60]
002fc5a2: call   rdx
002fc5a4: mov    rcx,QWORD PTR [rip+0x4ee2f5]        # 0x1e5dd3ea8a0
002fc5ab: mov    rdx,QWORD PTR [rcx]
002fc5ae: mov    r8,QWORD PTR [rdx+0x18]
002fc5b2: mov    edx,eax
002fc5b4: call   r8
002fc5b7: mov    r12,rax
002fc5ba: test   rsi,rsi
002fc5bd: je     0x1e5dcefdafb
002fc5c3: test   rax,rax
002fc5c6: je     0x1e5dcefdafb
002fc5cc: mov    edi,0x10
002fc5d1: mov    ebx,DWORD PTR [rip+0x4e81b9]        # 0x1e5dd3e4790
002fc5d7: mov    rcx,QWORD PTR gs:0x58
002fc5e0: mov    rdx,QWORD PTR [rcx+rbx*8]
002fc5e4: mov    ecx,DWORD PTR [rdi+rdx*1]
002fc5e7: cmp    DWORD PTR [rip+0x882c93],ecx        # 0x1e5dd77f280
002fc5ed: jle    0x1e5dcefc62e
002fc5ef: lea    rcx,[rip+0x882c8a]        # 0x1e5dd77f280
002fc5f6: call   0x1e5dd09be68
002fc5fb: cmp    DWORD PTR [rip+0x882c7e],0xffffffff        # 0x1e5dd77f280
002fc602: jne    0x1e5dcefc62e
002fc604: mov    rcx,QWORD PTR [rip+0x4ee27d]        # 0x1e5dd3ea888
002fc60b: mov    rax,QWORD PTR [rcx]
002fc60e: lea    rdx,[rip+0x3472e3]        # 0x1e5dd2438f8
002fc615: call   QWORD PTR [rax+0x88]
002fc61b: mov    QWORD PTR [rip+0x882cde],rax        # 0x1e5dd77f300
002fc622: lea    rcx,[rip+0x882c57]        # 0x1e5dd77f280
002fc629: call   0x1e5dd09bdfc
002fc62e: mov    rax,QWORD PTR gs:0x58
002fc637: mov    rcx,QWORD PTR [rax+rbx*8]
002fc63b: mov    eax,DWORD PTR [rdi+rcx*1]
002fc63e: cmp    DWORD PTR [rip+0x882cc4],eax        # 0x1e5dd77f308
002fc644: jle    0x1e5dcefc685
002fc646: lea    rcx,[rip+0x882cbb]        # 0x1e5dd77f308
002fc64d: call   0x1e5dd09be68
002fc652: cmp    DWORD PTR [rip+0x882caf],0xffffffff        # 0x1e5dd77f308
002fc659: jne    0x1e5dcefc685
002fc65b: mov    rcx,QWORD PTR [rip+0x4ee226]        # 0x1e5dd3ea888
002fc662: mov    rax,QWORD PTR [rcx]
002fc665: lea    rdx,[rip+0x347294]        # 0x1e5dd243900
002fc66c: call   QWORD PTR [rax+0x88]
002fc672: mov    QWORD PTR [rip+0x882c7f],rax        # 0x1e5dd77f2f8
002fc679: lea    rcx,[rip+0x882c88]        # 0x1e5dd77f308
002fc680: call   0x1e5dd09bdfc
002fc685: mov    r13,QWORD PTR [rip+0x882c74]        # 0x1e5dd77f300
002fc68c: xor    r13d,DWORD PTR [r13+0x54]
002fc690: mov    r15,QWORD PTR [rip+0x882c61]        # 0x1e5dd77f2f8
002fc697: xor    r15d,DWORD PTR [r15+0x54]
002fc69b: mov    QWORD PTR [rbp+0x1d0],r15
002fc6a2: cmp    DWORD PTR [rsi],0x0
002fc6a5: je     0x1e5dcefd913
002fc6ab: mov    rax,QWORD PTR [rip+0x4ee136]        # 0x1e5dd3ea7e8
002fc6b2: cmp    BYTE PTR [rax],0x0
002fc6b5: jne    0x1e5dcefc6ba
002fc6b7: mov    BYTE PTR [rax],0x1
002fc6ba: xorps  xmm0,xmm0
002fc6bd: movups XMMWORD PTR [rsp+0x30],xmm0
002fc6c2: xorps  xmm1,xmm1
002fc6c5: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fc6cb: mov    ecx,0x20
002fc6d0: call   0x1e5dcc108e0
002fc6d5: mov    QWORD PTR [rsp+0x30],rax
002fc6da: movdqa xmm0,XMMWORD PTR [rip+0x3872ae]        # 0x1e5dd283990
002fc6e2: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fc6e8: movups xmm0,XMMWORD PTR [rip+0x37ce01]        # 0x1e5dd2794f0
002fc6ef: movups XMMWORD PTR [rax],xmm0
002fc6f2: mov    BYTE PTR [rax+0x10],0x0
002fc6f6: mov    edi,0x1
002fc6fb: mov    DWORD PTR [rbp+0x1c0],edi
002fc701: lea    r8,[rsp+0x30]
002fc706: lea    rdx,[rbp-0x60]
002fc70a: lea    rcx,[rip+0x871aef]        # 0x1e5dd76e200
002fc711: call   0x1e5dcc10600
002fc716: mov    rcx,QWORD PTR [rax]
002fc719: cmp    BYTE PTR [rcx+0x30],0x0
002fc71d: je     0x1e5dcefc78f
002fc71f: xorps  xmm0,xmm0
002fc722: movups XMMWORD PTR [rsp+0x70],xmm0
002fc727: xorps  xmm1,xmm1
002fc72a: movdqu XMMWORD PTR [rbp-0x80],xmm1
002fc72f: mov    ecx,0x20
002fc734: call   0x1e5dcc108e0
002fc739: mov    QWORD PTR [rsp+0x70],rax
002fc73e: movdqa xmm0,XMMWORD PTR [rip+0x38728a]        # 0x1e5dd2839d0
002fc746: movdqu XMMWORD PTR [rbp-0x80],xmm0
002fc74b: movups xmm0,XMMWORD PTR [rip+0x37d31e]        # 0x1e5dd279a70
002fc752: movups XMMWORD PTR [rax],xmm0
002fc755: mov    ecx,DWORD PTR [rip+0x37d325]        # 0x1e5dd279a80
002fc75b: mov    DWORD PTR [rax+0x10],ecx
002fc75e: mov    BYTE PTR [rax+0x14],0x0
002fc762: mov    edi,0x3
002fc767: mov    DWORD PTR [rbp+0x1c0],edi
002fc76d: lea    r8,[rsp+0x70]
002fc772: lea    rdx,[rbp-0x50]
002fc776: lea    rcx,[rip+0x871a83]        # 0x1e5dd76e200
002fc77d: call   0x1e5dcc10600
002fc782: mov    rcx,QWORD PTR [rax]
002fc785: cmp    BYTE PTR [rcx+0x30],0x0
002fc789: je     0x1e5dcefc78f
002fc78b: mov    bl,0x1
002fc78d: jmp    0x1e5dcefc791
002fc78f: xor    bl,bl
002fc791: test   dil,0x2
002fc795: je     0x1e5dcefc7a5
002fc797: and    edi,0xfffffffd
002fc79a: lea    rcx,[rsp+0x70]
002fc79f: call   0x1e5dcc10ce0
002fc7a4: nop
002fc7a5: movdqa xmm6,XMMWORD PTR [rip+0x3870e3]        # 0x1e5dd283890
002fc7ad: test   dil,0x1
002fc7b1: je     0x1e5dcefc7db
002fc7b3: and    edi,0xfffffffe
002fc7b6: mov    r8,QWORD PTR [rsp+0x48]
002fc7bb: cmp    r8,0xf
002fc7bf: jbe    0x1e5dcefc7d0
002fc7c1: mov    rdx,QWORD PTR [rsp+0x30]
002fc7c6: lea    rcx,[rsp+0x30]
002fc7cb: call   0x1e5dcc11830
002fc7d0: movdqu XMMWORD PTR [rsp+0x40],xmm6
002fc7d6: mov    BYTE PTR [rsp+0x30],0x0
002fc7db: test   bl,bl
002fc7dd: je     0x1e5dcefc7e4
002fc7df: call   0x1e5dcf49a30
002fc7e4: mov    rcx,QWORD PTR [rip+0x4ee0bd]        # 0x1e5dd3ea8a8
002fc7eb: mov    rax,QWORD PTR [rcx]
002fc7ee: mov    r8,QWORD PTR [rax+0x98]
002fc7f5: lea    rdx,[rip+0x4d2184]        # 0x1e5dd3ce980
002fc7fc: call   r8
002fc7ff: mov    rcx,QWORD PTR [rip+0x4ee0a2]        # 0x1e5dd3ea8a8
002fc806: mov    rax,QWORD PTR [rcx]
002fc809: mov    r8,QWORD PTR [rax+0x98]
002fc810: lea    rdx,[rip+0x4d2199]        # 0x1e5dd3ce9b0
002fc817: call   r8
002fc81a: mov    rdx,rsi
002fc81d: lea    rcx,[rip+0x4d829c]        # 0x1e5dd3d4ac0
002fc824: call   0x1e5dcc138b0
002fc829: call   0x1e5dcd89780
002fc82e: mov    DWORD PTR [rbp+0x1c0],0x4
002fc838: lea    r8,[rbp+0x1c0]
002fc83f: lea    rdx,[rbp-0x50]
002fc843: call   0x1e5dcdc1a00
002fc848: mov    rcx,QWORD PTR [rax]
002fc84b: add    rcx,0x18
002fc84f: call   0x1e5dcc525a0
002fc854: lea    r8,[rbp+0x1c0]
002fc85b: lea    rdx,[rbp-0x50]
002fc85f: call   0x1e5dcdc1a00
002fc864: mov    rcx,QWORD PTR [rax]
002fc867: add    rcx,0x18
002fc86b: xorps  xmm0,xmm0
002fc86e: movups XMMWORD PTR [rbp+0xe0],xmm0
002fc875: movups XMMWORD PTR [rbp+0xf0],xmm0
002fc87c: movups XMMWORD PTR [rbp+0x100],xmm0
002fc883: movups XMMWORD PTR [rbp+0x110],xmm0
002fc88a: mov    DWORD PTR [rbp+0xe0],0x0
002fc894: lea    rax,[rip+0x4dddbd]        # 0x1e5dd3da658
002fc89b: mov    QWORD PTR [rbp+0x118],rax
002fc8a2: lea    rdx,[rbp+0xe0]
002fc8a9: call   0x1e5dcef3560
002fc8ae: lea    r8,[rbp+0x1c0]
002fc8b5: lea    rdx,[rbp-0x50]
002fc8b9: call   0x1e5dcdc1a00
002fc8be: mov    rcx,QWORD PTR [rax]
002fc8c1: add    rcx,0x18
002fc8c5: xorps  xmm0,xmm0
002fc8c8: movups XMMWORD PTR [rbp-0x20],xmm0
002fc8cc: movups XMMWORD PTR [rbp-0x10],xmm0
002fc8d0: movups XMMWORD PTR [rbp+0x0],xmm0
002fc8d4: movups XMMWORD PTR [rbp+0x10],xmm0
002fc8d8: mov    QWORD PTR [rbp-0x20],rsi
002fc8dc: lea    rax,[rip+0x4ddd1d]        # 0x1e5dd3da600
002fc8e3: mov    QWORD PTR [rbp+0x18],rax
002fc8e7: lea    rdx,[rbp-0x20]
002fc8eb: call   0x1e5dcef3560
002fc8f0: nop
002fc8f1: mov    rax,QWORD PTR [rbp+0x18]
002fc8f5: and    eax,0x3
002fc8f8: sub    rax,0x1
002fc8fc: je     0x1e5dcefc90a
002fc8fe: cmp    rax,0x1
002fc902: jne    0x1e5dcefc917
002fc904: lea    rcx,[rbp-0x20]
002fc908: jmp    0x1e5dcefc90e
002fc90a: mov    rcx,QWORD PTR [rbp+0x8]
002fc90e: mov    rax,QWORD PTR [rbp+0x10]
002fc912: mov    rdx,QWORD PTR [rax]
002fc915: call   rdx
002fc917: mov    QWORD PTR [rbp+0x18],r14
002fc91b: mov    rax,QWORD PTR [rbp+0x118]
002fc922: and    eax,0x3
002fc925: sub    rax,0x1
002fc929: je     0x1e5dcefc946
002fc92b: cmp    rax,0x1
002fc92f: jne    0x1e5dcefc95b
002fc931: mov    rax,QWORD PTR [rbp+0x110]
002fc938: mov    rdx,QWORD PTR [rax]
002fc93b: lea    rcx,[rbp+0xe0]
002fc942: call   rdx
002fc944: jmp    0x1e5dcefc95b
002fc946: mov    rax,QWORD PTR [rbp+0x110]
002fc94d: mov    r8,QWORD PTR [rax]
002fc950: mov    rcx,QWORD PTR [rbp+0x108]
002fc957: call   r8
002fc95a: nop
002fc95b: mov    edx,0x4
002fc960: call   0x1e5dcc510a0
002fc965: mov    rax,QWORD PTR [r12]
002fc969: mov    rdx,QWORD PTR [rax+0x418]
002fc970: mov    rcx,r12
002fc973: call   rdx
002fc975: test   al,al
002fc977: je     0x1e5dcefc984
002fc979: mov    rdx,r12
002fc97c: mov    rcx,rsi
002fc97f: call   0x1e5dcef8f20
002fc984: xorps  xmm0,xmm0
002fc987: movups XMMWORD PTR [rsp+0x50],xmm0
002fc98c: xorps  xmm1,xmm1
002fc98f: movdqu XMMWORD PTR [rsp+0x60],xmm1
002fc995: mov    ecx,0x20
002fc99a: call   0x1e5dcc108e0
002fc99f: mov    QWORD PTR [rsp+0x50],rax
002fc9a4: movdqa xmm0,XMMWORD PTR [rip+0x386fe4]        # 0x1e5dd283990
002fc9ac: movdqu XMMWORD PTR [rsp+0x60],xmm0
002fc9b2: movups xmm0,XMMWORD PTR [rip+0x37cb37]        # 0x1e5dd2794f0
002fc9b9: movups XMMWORD PTR [rax],xmm0
002fc9bc: mov    BYTE PTR [rax+0x10],0x0
002fc9c0: lea    r8,[rsp+0x50]
002fc9c5: lea    rdx,[rbp-0x50]
002fc9c9: lea    rcx,[rip+0x871830]        # 0x1e5dd76e200
002fc9d0: call   0x1e5dcc10600
002fc9d5: mov    rcx,QWORD PTR [rax]
002fc9d8: movzx  ebx,BYTE PTR [rcx+0x30]
002fc9dc: mov    r8,QWORD PTR [rsp+0x68]
002fc9e1: cmp    r8,0xf
002fc9e5: jbe    0x1e5dcefc9f6
002fc9e7: mov    rdx,QWORD PTR [rsp+0x50]
002fc9ec: lea    rcx,[rsp+0x50]
002fc9f1: call   0x1e5dcc11830
002fc9f6: test   bl,bl
002fc9f8: je     0x1e5dcefca02
002fc9fa: mov    rdx,rsi
002fc9fd: call   0x1e5dcf496c0
002fca02: lea    rcx,[rbp+0x130]
002fca09: call   0x1e5dcc57020
002fca0e: nop
002fca0f: mov    rbx,QWORD PTR [rbp+0x130]
002fca16: mov    r15,QWORD PTR [rbp+0x138]
002fca1d: cmp    rbx,r15
002fca20: je     0x1e5dcefcb1c
002fca26: data16 nop WORD PTR [rax+rax*1+0x0]
002fca30: mov    rdx,rbx
002fca33: lea    rcx,[rbp-0x20]
002fca37: call   0x1e5dcc0f400
002fca3c: mov    r14,QWORD PTR [rbx+0x20]
002fca40: mov    QWORD PTR [rbp+0x0],r14
002fca44: mov    QWORD PTR [rsp+0x38],0x0
002fca4d: mov    QWORD PTR [rsp+0x40],0x7
002fca56: mov    QWORD PTR [rsp+0x48],0xf
002fca5f: mov    rax,QWORD PTR [rip+0x383022]        # 0x1e5dd27fa88
002fca66: mov    DWORD PTR [rsp+0x30],eax
002fca6a: movzx  eax,WORD PTR [rip+0x38301b]        # 0x1e5dd27fa8c
002fca71: mov    WORD PTR [rsp+0x34],ax
002fca76: movzx  eax,BYTE PTR [rip+0x383011]        # 0x1e5dd27fa8e
002fca7d: mov    BYTE PTR [rsp+0x36],al
002fca81: mov    BYTE PTR [rsp+0x37],0x0
002fca86: lea    r8,[rsp+0x30]
002fca8b: mov    rdx,r14
002fca8e: mov    rcx,QWORD PTR [rip+0x86e6cb]        # 0x1e5dd76b160
002fca95: call   0x1e5dcd4cb00
002fca9a: test   al,al
002fca9c: je     0x1e5dcefcb06
002fca9e: mov    rdx,rsi
002fcaa1: mov    rcx,r14
002fcaa4: call   0x1e5dcccca30
002fcaa9: mov    QWORD PTR [rsp+0x38],0x0
002fcab2: mov    QWORD PTR [rsp+0x40],0x7
002fcabb: mov    QWORD PTR [rsp+0x48],0xf
002fcac4: mov    rax,QWORD PTR [rip+0x382fbd]        # 0x1e5dd27fa88
002fcacb: mov    DWORD PTR [rsp+0x30],eax
002fcacf: movzx  eax,WORD PTR [rip+0x382fb6]        # 0x1e5dd27fa8c
002fcad6: mov    WORD PTR [rsp+0x34],ax
002fcadb: movzx  eax,BYTE PTR [rip+0x382fac]        # 0x1e5dd27fa8e
002fcae2: mov    BYTE PTR [rsp+0x36],al
002fcae6: mov    BYTE PTR [rsp+0x37],0x0
002fcaeb: mov    r9d,0x1
002fcaf1: lea    r8,[rsp+0x30]
002fcaf6: mov    rdx,r14
002fcaf9: mov    rcx,QWORD PTR [rip+0x86e660]        # 0x1e5dd76b160
002fcb00: call   0x1e5dcd4ce20
002fcb05: nop
002fcb06: lea    rcx,[rbp-0x20]
002fcb0a: call   0x1e5dcc10ce0
002fcb0f: add    rbx,0x28
002fcb13: cmp    rbx,r15
002fcb16: jne    0x1e5dcefca30
002fcb1c: movsd  xmm0,QWORD PTR [rsi+0x8]
002fcb21: movsd  QWORD PTR [rbp-0x60],xmm0
002fcb26: mov    eax,DWORD PTR [rsi+0x10]
002fcb29: mov    DWORD PTR [rbp-0x58],eax
002fcb2c: lea    rdx,[rbp-0x60]
002fcb30: lea    rcx,[rip+0x3fda19]        # 0x1e5dd2fa550
002fcb37: call   0x1e5dcc0d100
002fcb3c: mov    rdx,rsi
002fcb3f: lea    rcx,[rip+0x3fde6a]        # 0x1e5dd2fa9b0
002fcb46: call   0x1e5dcdbd0c0
002fcb4b: mov    rdx,r12
002fcb4e: mov    rcx,rsi
002fcb51: call   0x1e5dcef7110
002fcb56: mov    rax,QWORD PTR [rip+0x4edc8b]        # 0x1e5dd3ea7e8
002fcb5d: movsd  xmm0,QWORD PTR [rsi+0x8]
002fcb62: cmp    BYTE PTR [rax],0x0
002fcb65: je     0x1e5dcefcb7a
002fcb67: movsd  QWORD PTR [rip+0x4d1e1d],xmm0        # 0x1e5dd3ce98c
002fcb6f: mov    eax,DWORD PTR [rsi+0x10]
002fcb72: mov    DWORD PTR [rip+0x4d1e1c],eax        # 0x1e5dd3ce994
002fcb78: jmp    0x1e5dcefcb8b
002fcb7a: movsd  QWORD PTR [rip+0x4d1e16],xmm0        # 0x1e5dd3ce998
002fcb82: mov    eax,DWORD PTR [rsi+0x10]
002fcb85: mov    DWORD PTR [rip+0x4d1e15],eax        # 0x1e5dd3ce9a0
002fcb8b: xorps  xmm0,xmm0
002fcb8e: movups XMMWORD PTR [rbp+0x20],xmm0
002fcb92: xorps  xmm1,xmm1
002fcb95: movdqu XMMWORD PTR [rbp+0x30],xmm1
002fcb9a: mov    ecx,0x20
002fcb9f: call   0x1e5dcc108e0
002fcba4: mov    QWORD PTR [rbp+0x20],rax
002fcba8: movdqa xmm0,XMMWORD PTR [rip+0x386de0]        # 0x1e5dd283990
002fcbb0: movdqu XMMWORD PTR [rbp+0x30],xmm0
002fcbb5: movups xmm0,XMMWORD PTR [rip+0x37c934]        # 0x1e5dd2794f0
002fcbbc: movups XMMWORD PTR [rax],xmm0
002fcbbf: mov    BYTE PTR [rax+0x10],0x0
002fcbc3: lea    r8,[rbp+0x20]
002fcbc7: lea    rdx,[rbp-0x50]
002fcbcb: lea    rcx,[rip+0x87162e]        # 0x1e5dd76e200
002fcbd2: call   0x1e5dcc10600
002fcbd7: mov    rcx,QWORD PTR [rax]
002fcbda: movzx  ebx,BYTE PTR [rcx+0x30]
002fcbde: mov    rdx,QWORD PTR [rbp+0x38]
002fcbe2: cmp    rdx,0xf
002fcbe6: jbe    0x1e5dcefcc19
002fcbe8: inc    rdx
002fcbeb: mov    rcx,QWORD PTR [rbp+0x20]
002fcbef: mov    rax,rcx
002fcbf2: cmp    rdx,0x1000
002fcbf9: jb     0x1e5dcefcc14
002fcbfb: add    rdx,0x27
002fcbff: mov    rcx,QWORD PTR [rcx-0x8]
002fcc03: sub    rax,rcx
002fcc06: sub    rax,0x8
002fcc0a: cmp    rax,0x1f
002fcc0e: ja     0x1e5dcefdb37
002fcc14: call   0x1e5dd09c290
002fcc19: movdqu XMMWORD PTR [rbp+0x30],xmm6
002fcc1e: mov    BYTE PTR [rbp+0x20],0x0
002fcc22: test   bl,bl
002fcc24: je     0x1e5dcefcc2b
002fcc26: call   0x1e5dcf498e0
002fcc2b: mov    rax,QWORD PTR [r12]
002fcc2f: mov    rdx,QWORD PTR [rax+0x418]
002fcc36: mov    rcx,r12
002fcc39: call   rdx
002fcc3b: test   al,al
002fcc3d: je     0x1e5dcefcf1a
002fcc43: movzx  eax,BYTE PTR [r12+0x1fc]
002fcc4c: cmp    al,0x8
002fcc4e: je     0x1e5dcefcf1a
002fcc54: sub    al,0x9
002fcc56: cmp    al,0x1
002fcc58: jbe    0x1e5dcefcf1a
002fcc5e: xorps  xmm0,xmm0
002fcc61: movups XMMWORD PTR [rbp+0xa0],xmm0
002fcc68: xorps  xmm1,xmm1
002fcc6b: movdqu XMMWORD PTR [rbp+0xb0],xmm1
002fcc73: mov    ecx,0x20
002fcc78: call   0x1e5dcc108e0
002fcc7d: mov    QWORD PTR [rbp+0xa0],rax
002fcc84: movdqa xmm0,XMMWORD PTR [rip+0x386d04]        # 0x1e5dd283990
002fcc8c: movdqu XMMWORD PTR [rbp+0xb0],xmm0
002fcc94: movups xmm0,XMMWORD PTR [rip+0x37c90d]        # 0x1e5dd2795a8
002fcc9b: movups XMMWORD PTR [rax],xmm0
002fcc9e: mov    BYTE PTR [rax+0x10],0x0
002fcca2: or     edi,0x4
002fcca5: mov    DWORD PTR [rbp+0x1c0],edi
002fccab: lea    r8,[rbp+0xa0]
002fccb2: lea    rdx,[rbp-0x60]
002fccb6: lea    rcx,[rip+0x871543]        # 0x1e5dd76e200
002fccbd: call   0x1e5dcc10600
002fccc2: mov    rcx,QWORD PTR [rax]
002fccc5: cmp    BYTE PTR [rcx+0x30],0x0
002fccc9: jne    0x1e5dcefcf16
002fcccf: xorps  xmm0,xmm0
002fccd2: movups XMMWORD PTR [rbp+0x80],xmm0
002fccd9: xorps  xmm1,xmm1
002fccdc: movdqu XMMWORD PTR [rbp+0x90],xmm1
002fcce4: mov    ecx,0x20
002fcce9: call   0x1e5dcc108e0
002fccee: mov    QWORD PTR [rbp+0x80],rax
002fccf5: movdqa xmm0,XMMWORD PTR [rip+0x386cc3]        # 0x1e5dd2839c0
002fccfd: movdqu XMMWORD PTR [rbp+0x90],xmm0
002fcd05: movups xmm0,XMMWORD PTR [rip+0x37caac]        # 0x1e5dd2797b8
002fcd0c: movups XMMWORD PTR [rax],xmm0
002fcd0f: movzx  ecx,WORD PTR [rip+0x37cab2]        # 0x1e5dd2797c8
002fcd16: mov    WORD PTR [rax+0x10],cx
002fcd1a: movzx  ecx,BYTE PTR [rip+0x37caa9]        # 0x1e5dd2797ca
002fcd21: mov    BYTE PTR [rax+0x12],cl
002fcd24: mov    BYTE PTR [rax+0x13],0x0
002fcd28: or     edi,0x8
002fcd2b: mov    DWORD PTR [rbp+0x1c0],edi
002fcd31: lea    r8,[rbp+0x80]
002fcd38: lea    rdx,[rbp+0x148]
002fcd3f: lea    rcx,[rip+0x8714ba]        # 0x1e5dd76e200
002fcd46: call   0x1e5dcc10600
002fcd4b: mov    rcx,QWORD PTR [rax]
002fcd4e: xor    ebx,ebx
002fcd50: cmp    BYTE PTR [rcx+0x30],bl
002fcd53: je     0x1e5dcefcd9c
002fcd55: xorps  xmm0,xmm0
002fcd58: movups XMMWORD PTR [rbp+0xe0],xmm0
002fcd5f: mov    QWORD PTR [rbp+0xf0],rbx
002fcd66: mov    QWORD PTR [rbp+0xf8],rbx
002fcd6d: mov    r8d,0x17
002fcd73: lea    rdx,[rip+0x3673de]        # 0x1e5dd264158
002fcd7a: lea    rcx,[rbp+0xe0]
002fcd81: call   0x1e5dcc0ca90
002fcd86: xor    edx,edx
002fcd88: lea    rcx,[rbp+0xe0]
002fcd8f: call   0x1e5dcc065e0
002fcd94: test   al,al
002fcd96: jne    0x1e5dcefcf16
002fcd9c: xorps  xmm0,xmm0
002fcd9f: movups XMMWORD PTR [rsp+0x30],xmm0
002fcda4: movdqa xmm1,XMMWORD PTR [rip+0x386b94]        # 0x1e5dd283940
002fcdac: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fcdb2: movsd  xmm0,QWORD PTR [rip+0x370e56]        # 0x1e5dd26dc10
002fcdba: movsd  QWORD PTR [rsp+0x30],xmm0
002fcdc0: movzx  eax,WORD PTR [rip+0x370e51]        # 0x1e5dd26dc18
002fcdc7: mov    WORD PTR [rsp+0x38],ax
002fcdcc: movzx  eax,BYTE PTR [rip+0x370e47]        # 0x1e5dd26dc1a
002fcdd3: mov    BYTE PTR [rsp+0x3a],al
002fcdd7: mov    BYTE PTR [rsp+0x3b],0x0
002fcddc: or     edi,0x10
002fcddf: mov    DWORD PTR [rbp+0x1c0],edi
002fcde5: lea    r8,[rsp+0x30]
002fcdea: lea    rdx,[rbp+0x148]
002fcdf1: lea    rcx,[rip+0x871408]        # 0x1e5dd76e200
002fcdf8: call   0x1e5dcc10600
002fcdfd: mov    rcx,QWORD PTR [rax]
002fce00: cmp    BYTE PTR [rcx+0x30],0x0
002fce04: je     0x1e5dcefcf1a
002fce0a: xorps  xmm0,xmm0
002fce0d: movups XMMWORD PTR [rbp-0x20],xmm0
002fce11: mov    QWORD PTR [rbp-0x10],rbx
002fce15: mov    QWORD PTR [rbp-0x8],rbx
002fce19: mov    r8d,0xf
002fce1f: lea    rdx,[rip+0x367362]        # 0x1e5dd264188
002fce26: lea    rcx,[rbp-0x20]
002fce2a: call   0x1e5dcc0ca90
002fce2f: xor    edx,edx
002fce31: lea    rcx,[rbp-0x20]
002fce35: call   0x1e5dcc065e0
002fce3a: test   al,al
002fce3c: je     0x1e5dcefcf1a
002fce42: xorps  xmm0,xmm0
002fce45: movups XMMWORD PTR [rbp+0x60],xmm0
002fce49: xorps  xmm1,xmm1
002fce4c: movdqu XMMWORD PTR [rbp+0x70],xmm1
002fce51: mov    ecx,0x20
002fce56: call   0x1e5dcc108e0
002fce5b: mov    QWORD PTR [rbp+0x60],rax
002fce5f: movdqa xmm0,XMMWORD PTR [rip+0x386b49]        # 0x1e5dd2839b0
002fce67: movdqu XMMWORD PTR [rbp+0x70],xmm0
002fce6c: movups xmm0,XMMWORD PTR [rip+0x370e05]        # 0x1e5dd26dc78
002fce73: movups XMMWORD PTR [rax],xmm0
002fce76: movzx  ecx,WORD PTR [rip+0x370e0b]        # 0x1e5dd26dc88
002fce7d: mov    WORD PTR [rax+0x10],cx
002fce81: mov    BYTE PTR [rax+0x12],0x0
002fce85: or     edi,0x20
002fce88: mov    DWORD PTR [rbp+0x1c0],edi
002fce8e: lea    r8,[rbp+0x60]
002fce92: lea    rdx,[rbp-0x40]
002fce96: lea    rcx,[rip+0x86fbd3]        # 0x1e5dd76ca70
002fce9d: call   0x1e5dcc10150
002fcea2: mov    rcx,QWORD PTR [rax]
002fcea5: cmp    DWORD PTR [rcx+0x30],0x1
002fcea9: jne    0x1e5dcefcf1a
002fceab: xorps  xmm0,xmm0
002fceae: movups XMMWORD PTR [rbp+0x40],xmm0
002fceb2: xorps  xmm1,xmm1
002fceb5: movdqu XMMWORD PTR [rbp+0x50],xmm1
002fceba: mov    ecx,0x20
002fcebf: call   0x1e5dcc108e0
002fcec4: mov    QWORD PTR [rbp+0x40],rax
002fcec8: movdqa xmm0,XMMWORD PTR [rip+0x386ad0]        # 0x1e5dd2839a0
002fced0: movdqu XMMWORD PTR [rbp+0x50],xmm0
002fced5: movups xmm0,XMMWORD PTR [rip+0x37c92c]        # 0x1e5dd279808
002fcedc: movups XMMWORD PTR [rax],xmm0
002fcedf: movzx  ecx,BYTE PTR [rip+0x37c932]        # 0x1e5dd279818
002fcee6: mov    BYTE PTR [rax+0x10],cl
002fcee9: mov    BYTE PTR [rax+0x11],0x0
002fceed: or     edi,0x40
002fcef0: mov    DWORD PTR [rbp+0x1c0],edi
002fcef6: lea    r8,[rbp+0x40]
002fcefa: lea    rdx,[rbp+0x158]
002fcf01: lea    rcx,[rip+0x8712f8]        # 0x1e5dd76e200
002fcf08: call   0x1e5dcc10600
002fcf0d: mov    rcx,QWORD PTR [rax]
002fcf10: cmp    BYTE PTR [rcx+0x30],0x0
002fcf14: je     0x1e5dcefcf1a
002fcf16: mov    bl,0x1
002fcf18: jmp    0x1e5dcefcf1c
002fcf1a: xor    bl,bl
002fcf1c: test   dil,0x40
002fcf20: je     0x1e5dcefcf69
002fcf22: and    edi,0xffffffbf
002fcf25: mov    rdx,QWORD PTR [rbp+0x58]
002fcf29: cmp    rdx,0xf
002fcf2d: jbe    0x1e5dcefcf60
002fcf2f: inc    rdx
002fcf32: mov    rcx,QWORD PTR [rbp+0x40]
002fcf36: mov    rax,rcx
002fcf39: cmp    rdx,0x1000
002fcf40: jb     0x1e5dcefcf5b
002fcf42: add    rdx,0x27
002fcf46: mov    rcx,QWORD PTR [rcx-0x8]
002fcf4a: sub    rax,rcx
002fcf4d: sub    rax,0x8
002fcf51: cmp    rax,0x1f
002fcf55: ja     0x1e5dcefdb50
002fcf5b: call   0x1e5dd09c290
002fcf60: movdqu XMMWORD PTR [rbp+0x50],xmm6
002fcf65: mov    BYTE PTR [rbp+0x40],0x0
002fcf69: test   dil,0x20
002fcf6d: je     0x1e5dcefcfb6
002fcf6f: and    edi,0xffffffdf
002fcf72: mov    rdx,QWORD PTR [rbp+0x78]
002fcf76: cmp    rdx,0xf
002fcf7a: jbe    0x1e5dcefcfad
002fcf7c: inc    rdx
002fcf7f: mov    rcx,QWORD PTR [rbp+0x60]
002fcf83: mov    rax,rcx
002fcf86: cmp    rdx,0x1000
002fcf8d: jb     0x1e5dcefcfa8
002fcf8f: add    rdx,0x27
002fcf93: mov    rcx,QWORD PTR [rcx-0x8]
002fcf97: sub    rax,rcx
002fcf9a: sub    rax,0x8
002fcf9e: cmp    rax,0x1f
002fcfa2: ja     0x1e5dcefdb69
002fcfa8: call   0x1e5dd09c290
002fcfad: movdqu XMMWORD PTR [rbp+0x70],xmm6
002fcfb2: mov    BYTE PTR [rbp+0x60],0x0
002fcfb6: test   dil,0x10
002fcfba: je     0x1e5dcefd007
002fcfbc: and    edi,0xffffffef
002fcfbf: mov    rdx,QWORD PTR [rsp+0x48]
002fcfc4: cmp    rdx,0xf
002fcfc8: jbe    0x1e5dcefcffc
002fcfca: inc    rdx
002fcfcd: mov    rcx,QWORD PTR [rsp+0x30]
002fcfd2: mov    rax,rcx
002fcfd5: cmp    rdx,0x1000
002fcfdc: jb     0x1e5dcefcff7
002fcfde: add    rdx,0x27
002fcfe2: mov    rcx,QWORD PTR [rcx-0x8]
002fcfe6: sub    rax,rcx
002fcfe9: sub    rax,0x8
002fcfed: cmp    rax,0x1f
002fcff1: ja     0x1e5dcefdb82
002fcff7: call   0x1e5dd09c290
002fcffc: movdqu XMMWORD PTR [rsp+0x40],xmm6
002fd002: mov    BYTE PTR [rsp+0x30],0x0
002fd007: test   dil,0x8
002fd00b: je     0x1e5dcefd060
002fd00d: and    edi,0xfffffff7
002fd010: mov    rdx,QWORD PTR [rbp+0x98]
002fd017: cmp    rdx,0xf
002fd01b: jbe    0x1e5dcefd051
002fd01d: inc    rdx
002fd020: mov    rcx,QWORD PTR [rbp+0x80]
002fd027: mov    rax,rcx
002fd02a: cmp    rdx,0x1000
002fd031: jb     0x1e5dcefd04c
002fd033: add    rdx,0x27
002fd037: mov    rcx,QWORD PTR [rcx-0x8]
002fd03b: sub    rax,rcx
002fd03e: sub    rax,0x8
002fd042: cmp    rax,0x1f
002fd046: ja     0x1e5dcefdb9b
002fd04c: call   0x1e5dd09c290
002fd051: movdqu XMMWORD PTR [rbp+0x90],xmm6
002fd059: mov    BYTE PTR [rbp+0x80],0x0
002fd060: test   dil,0x4
002fd064: je     0x1e5dcefd0b9
002fd066: and    edi,0xfffffffb
002fd069: mov    rdx,QWORD PTR [rbp+0xb8]
002fd070: cmp    rdx,0xf
002fd074: jbe    0x1e5dcefd0aa
002fd076: inc    rdx
002fd079: mov    rcx,QWORD PTR [rbp+0xa0]
002fd080: mov    rax,rcx
002fd083: cmp    rdx,0x1000
002fd08a: jb     0x1e5dcefd0a5
002fd08c: add    rdx,0x27
002fd090: mov    rcx,QWORD PTR [rcx-0x8]
002fd094: sub    rax,rcx
002fd097: sub    rax,0x8
002fd09b: cmp    rax,0x1f
002fd09f: ja     0x1e5dcefdbb4
002fd0a5: call   0x1e5dd09c290
002fd0aa: movdqu XMMWORD PTR [rbp+0xb0],xmm6
002fd0b2: mov    BYTE PTR [rbp+0xa0],0x0
002fd0b9: test   bl,bl
002fd0bb: je     0x1e5dcefd2eb
002fd0c1: lea    r8,[rip+0x4d18b8]        # 0x1e5dd3ce980
002fd0c8: mov    rdx,rsi
002fd0cb: call   0x1e5dcef4550
002fd0d0: xorps  xmm0,xmm0
002fd0d3: movups XMMWORD PTR [rbp+0xc0],xmm0
002fd0da: xorps  xmm1,xmm1
002fd0dd: movdqu XMMWORD PTR [rbp+0xd0],xmm1
002fd0e5: mov    ecx,0x20
002fd0ea: call   0x1e5dcc108e0
002fd0ef: mov    QWORD PTR [rbp+0xc0],rax
002fd0f6: movdqa xmm0,XMMWORD PTR [rip+0x386892]        # 0x1e5dd283990
002fd0fe: movdqu XMMWORD PTR [rbp+0xd0],xmm0
002fd106: movups xmm0,XMMWORD PTR [rip+0x37c49b]        # 0x1e5dd2795a8
002fd10d: movups XMMWORD PTR [rax],xmm0
002fd110: mov    BYTE PTR [rax+0x10],0x0
002fd114: bts    edi,0x7
002fd118: mov    DWORD PTR [rbp+0x1c0],edi
002fd11e: lea    r8,[rbp+0xc0]
002fd125: lea    rdx,[rbp+0x120]
002fd12c: lea    rcx,[rip+0x8710cd]        # 0x1e5dd76e200
002fd133: call   0x1e5dcc10600
002fd138: mov    rcx,QWORD PTR [rax]
002fd13b: xor    r15d,r15d
002fd13e: cmp    BYTE PTR [rcx+0x30],r15b
002fd142: je     0x1e5dcefd19e
002fd144: xorps  xmm0,xmm0
002fd147: movups XMMWORD PTR [rsp+0x70],xmm0
002fd14c: mov    QWORD PTR [rbp-0x80],r15
002fd150: mov    QWORD PTR [rbp-0x78],r15
002fd154: mov    ecx,0x20
002fd159: call   0x1e5dcc108e0
002fd15e: mov    QWORD PTR [rsp+0x70],rax
002fd163: mov    QWORD PTR [rbp-0x80],0x14
002fd16b: mov    QWORD PTR [rbp-0x78],0x1f
002fd173: movups xmm0,XMMWORD PTR [rip+0x367156]        # 0x1e5dd2642d0
002fd17a: movups XMMWORD PTR [rax],xmm0
002fd17d: mov    ecx,DWORD PTR [rip+0x36715d]        # 0x1e5dd2642e0
002fd183: mov    DWORD PTR [rax+0x10],ecx
002fd186: mov    BYTE PTR [rax+0x14],r15b
002fd18a: xor    edx,edx
002fd18c: lea    rcx,[rsp+0x70]
002fd191: call   0x1e5dcc065e0
002fd196: test   al,al
002fd198: je     0x1e5dcefd19e
002fd19a: xor    bl,bl
002fd19c: jmp    0x1e5dcefd1a0
002fd19e: mov    bl,0x1
002fd1a0: test   dil,dil
002fd1a3: jns    0x1e5dcefd1f9
002fd1a5: btr    edi,0x7
002fd1a9: mov    rdx,QWORD PTR [rbp+0xd8]
002fd1b0: cmp    rdx,0xf
002fd1b4: jbe    0x1e5dcefd1ea
002fd1b6: inc    rdx
002fd1b9: mov    rcx,QWORD PTR [rbp+0xc0]
002fd1c0: mov    rax,rcx
002fd1c3: cmp    rdx,0x1000
002fd1ca: jb     0x1e5dcefd1e5
002fd1cc: add    rdx,0x27
002fd1d0: mov    rcx,QWORD PTR [rcx-0x8]
002fd1d4: sub    rax,rcx
002fd1d7: sub    rax,0x8
002fd1db: cmp    rax,0x1f
002fd1df: ja     0x1e5dcefdbcd
002fd1e5: call   0x1e5dd09c290
002fd1ea: movdqu XMMWORD PTR [rbp+0xd0],xmm6
002fd1f2: mov    BYTE PTR [rbp+0xc0],0x0
002fd1f9: test   bl,bl
002fd1fb: je     0x1e5dcefd2eb
002fd201: xorps  xmm0,xmm0
002fd204: movups XMMWORD PTR [rsp+0x50],xmm0
002fd209: xorps  xmm1,xmm1
002fd20c: movdqu XMMWORD PTR [rsp+0x60],xmm1
002fd212: mov    ecx,0x20
002fd217: call   0x1e5dcc108e0
002fd21c: mov    QWORD PTR [rsp+0x50],rax
002fd221: movdqa xmm0,XMMWORD PTR [rip+0x3867c7]        # 0x1e5dd2839f0
002fd229: movdqu XMMWORD PTR [rsp+0x60],xmm0
002fd22f: movups xmm0,XMMWORD PTR [rip+0x37c5ba]        # 0x1e5dd2797f0
002fd236: movups XMMWORD PTR [rax],xmm0
002fd239: mov    ecx,DWORD PTR [rip+0x37c5c1]        # 0x1e5dd279800
002fd23f: mov    DWORD PTR [rax+0x10],ecx
002fd242: movzx  ecx,WORD PTR [rip+0x37c5bb]        # 0x1e5dd279804
002fd249: mov    WORD PTR [rax+0x14],cx
002fd24d: mov    BYTE PTR [rax+0x16],0x0
002fd251: bts    edi,0xd
002fd255: mov    DWORD PTR [rbp+0x1c0],edi
002fd25b: lea    r8,[rsp+0x50]
002fd260: lea    rdx,[rbp-0x70]
002fd264: lea    rcx,[rip+0x870f95]        # 0x1e5dd76e200
002fd26b: call   0x1e5dcc10600
002fd270: mov    rcx,QWORD PTR [rax]
002fd273: movzx  ebx,BYTE PTR [rcx+0x30]
002fd277: bt     edi,0xd
002fd27b: jae    0x1e5dcefd2c9
002fd27d: btr    edi,0xd
002fd281: mov    rdx,QWORD PTR [rsp+0x68]
002fd286: cmp    rdx,0xf
002fd28a: jbe    0x1e5dcefd2be
002fd28c: inc    rdx
002fd28f: mov    rcx,QWORD PTR [rsp+0x50]
002fd294: mov    rax,rcx
002fd297: cmp    rdx,0x1000
002fd29e: jb     0x1e5dcefd2b9
002fd2a0: add    rdx,0x27
002fd2a4: mov    rcx,QWORD PTR [rcx-0x8]
002fd2a8: sub    rax,rcx
002fd2ab: sub    rax,0x8
002fd2af: cmp    rax,0x1f
002fd2b3: ja     0x1e5dcefdbe2
002fd2b9: call   0x1e5dd09c290
002fd2be: movdqu XMMWORD PTR [rsp+0x60],xmm6
002fd2c4: mov    BYTE PTR [rsp+0x50],0x0
002fd2c9: test   bl,bl
002fd2cb: je     0x1e5dcefd2eb
002fd2cd: movss  xmm0,DWORD PTR [rsi+0x14]
002fd2d2: call   0x1e5dcda5520
002fd2d7: movss  DWORD PTR [rsi+0x14],xmm0
002fd2dc: movss  xmm0,DWORD PTR [rsi+0x18]
002fd2e1: call   0x1e5dcda5520
002fd2e6: movss  DWORD PTR [rsi+0x18],xmm0
002fd2eb: mov    rcx,QWORD PTR [rip+0x4ed5b6]        # 0x1e5dd3ea8a8
002fd2f2: mov    rax,QWORD PTR [rcx]
002fd2f5: mov    rdx,QWORD PTR [rax+0x240]
002fd2fc: call   rdx
002fd2fe: test   rax,rax
002fd301: je     0x1e5dcefd6e1
002fd307: cmp    DWORD PTR [rip+0x50d6d2],0x0        # 0x1e5dd40a9e0
002fd30e: jne    0x1e5dcefd6e1
002fd314: mov    rax,QWORD PTR [r12]
002fd318: mov    rdx,QWORD PTR [rax+0x418]
002fd31f: mov    rcx,r12
002fd322: call   rdx
002fd324: test   al,al
002fd326: je     0x1e5dcefd6e1
002fd32c: xorps  xmm0,xmm0
002fd32f: movups XMMWORD PTR [rsp+0x30],xmm0
002fd334: movdqa xmm1,XMMWORD PTR [rip+0x386614]        # 0x1e5dd283950
002fd33c: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fd342: movsd  xmm0,QWORD PTR [rip+0x37c076]        # 0x1e5dd2793c0
002fd34a: movsd  QWORD PTR [rsp+0x30],xmm0
002fd350: mov    eax,DWORD PTR [rip+0x37c072]        # 0x1e5dd2793c8
002fd356: mov    DWORD PTR [rsp+0x38],eax
002fd35a: mov    BYTE PTR [rsp+0x3c],0x0
002fd35f: bts    edi,0x8
002fd363: mov    DWORD PTR [rbp+0x1c0],edi
002fd369: lea    r8,[rsp+0x30]
002fd36e: lea    rdx,[rbp-0x70]
002fd372: lea    rcx,[rip+0x870e87]        # 0x1e5dd76e200
002fd379: call   0x1e5dcc10600
002fd37e: mov    rcx,QWORD PTR [rax]
002fd381: cmp    BYTE PTR [rcx+0x30],0x0
002fd385: je     0x1e5dcefd3da
002fd387: xorps  xmm0,xmm0
002fd38a: movups XMMWORD PTR [rsp+0x70],xmm0
002fd38f: xor    eax,eax
002fd391: mov    QWORD PTR [rbp-0x80],rax
002fd395: mov    QWORD PTR [rbp-0x78],rax
002fd399: mov    ecx,0x20
002fd39e: call   0x1e5dcc108e0
002fd3a3: mov    QWORD PTR [rsp+0x70],rax
002fd3a8: mov    QWORD PTR [rbp-0x80],0x10
002fd3b0: mov    QWORD PTR [rbp-0x78],0x1f
002fd3b8: movups xmm0,XMMWORD PTR [rip+0x366e99]        # 0x1e5dd264258
002fd3bf: movups XMMWORD PTR [rax],xmm0
002fd3c2: mov    BYTE PTR [rax+0x10],0x0
002fd3c6: xor    edx,edx
002fd3c8: lea    rcx,[rsp+0x70]
002fd3cd: call   0x1e5dcc065e0
002fd3d2: test   al,al
002fd3d4: je     0x1e5dcefd3da
002fd3d6: mov    bl,0x1
002fd3d8: jmp    0x1e5dcefd3dc
002fd3da: xor    bl,bl
002fd3dc: bt     edi,0x8
002fd3e0: jae    0x1e5dcefd40b
002fd3e2: btr    edi,0x8
002fd3e6: mov    r8,QWORD PTR [rsp+0x48]
002fd3eb: cmp    r8,0xf
002fd3ef: jbe    0x1e5dcefd400
002fd3f1: mov    rdx,QWORD PTR [rsp+0x30]
002fd3f6: lea    rcx,[rsp+0x30]
002fd3fb: call   0x1e5dcc11830
002fd400: movdqu XMMWORD PTR [rsp+0x40],xmm6
002fd406: mov    BYTE PTR [rsp+0x30],0x0
002fd40b: test   bl,bl
002fd40d: je     0x1e5dcefd5f9
002fd413: lea    rdx,[rbp-0x60]
002fd417: mov    rcx,r12
002fd41a: call   0x1e5dcc2f990
002fd41f: mov    rcx,rax
002fd422: call   0x1e5dcc05de0
002fd427: comiss xmm0,DWORD PTR [rip+0x385d7a]        # 0x1e5dd2831a8
002fd42e: jbe    0x1e5dcefd5f9
002fd434: xorps  xmm0,xmm0
002fd437: movups XMMWORD PTR [rsp+0x50],xmm0
002fd43c: xorps  xmm1,xmm1
002fd43f: movdqu XMMWORD PTR [rsp+0x60],xmm1
002fd445: mov    ecx,0x20
002fd44a: call   0x1e5dcc108e0
002fd44f: mov    QWORD PTR [rsp+0x50],rax
002fd454: movdqa xmm0,XMMWORD PTR [rip+0x386584]        # 0x1e5dd2839e0
002fd45c: movdqu XMMWORD PTR [rsp+0x60],xmm0
002fd462: movups xmm0,XMMWORD PTR [rip+0x37c23f]        # 0x1e5dd2796a8
002fd469: movups XMMWORD PTR [rax],xmm0
002fd46c: mov    ecx,DWORD PTR [rip+0x37c246]        # 0x1e5dd2796b8
002fd472: mov    DWORD PTR [rax+0x10],ecx
002fd475: movzx  ecx,BYTE PTR [rip+0x37c240]        # 0x1e5dd2796bc
002fd47c: mov    BYTE PTR [rax+0x14],cl
002fd47f: mov    BYTE PTR [rax+0x15],0x0
002fd483: xorps  xmm0,xmm0
002fd486: movups XMMWORD PTR [rbp-0x40],xmm0
002fd48a: xorps  xmm1,xmm1
002fd48d: movdqu XMMWORD PTR [rbp-0x30],xmm1
002fd492: mov    ecx,0x20
002fd497: call   0x1e5dcc108e0
002fd49c: mov    QWORD PTR [rbp-0x40],rax
002fd4a0: movdqa xmm0,XMMWORD PTR [rip+0x386508]        # 0x1e5dd2839b0
002fd4a8: movdqu XMMWORD PTR [rbp-0x30],xmm0
002fd4ad: movups xmm0,XMMWORD PTR [rip+0x37bd64]        # 0x1e5dd279218
002fd4b4: movups XMMWORD PTR [rax],xmm0
002fd4b7: movzx  ecx,WORD PTR [rip+0x37bd6a]        # 0x1e5dd279228
002fd4be: mov    WORD PTR [rax+0x10],cx
002fd4c2: mov    BYTE PTR [rax+0x12],0x0
002fd4c6: lea    r8,[rbp-0x40]
002fd4ca: lea    rdx,[rbp+0x120]
002fd4d1: lea    rcx,[rip+0x86f598]        # 0x1e5dd76ca70
002fd4d8: call   0x1e5dcc10150
002fd4dd: mov    rbx,QWORD PTR [rax]
002fd4e0: lea    r8,[rsp+0x50]
002fd4e5: lea    rdx,[rbp+0x158]
002fd4ec: lea    rcx,[rip+0x86f57d]        # 0x1e5dd76ca70
002fd4f3: call   0x1e5dcc10150
002fd4f8: mov    rcx,QWORD PTR [rax]
002fd4fb: movd   xmm1,DWORD PTR [rcx+0x30]
002fd500: cvtdq2ps xmm1,xmm1
002fd503: mulss  xmm1,DWORD PTR [rip+0x385c6d]        # 0x1e5dd283178
002fd50b: movd   xmm0,DWORD PTR [rbx+0x30]
002fd510: cvtdq2ps xmm0,xmm0
002fd513: mulss  xmm1,xmm0
002fd517: cvttss2si r15d,xmm1
002fd51c: mov    r8,QWORD PTR [rbp-0x28]
002fd520: cmp    r8,0xf
002fd524: jbe    0x1e5dcefd533
002fd526: mov    rdx,QWORD PTR [rbp-0x40]
002fd52a: lea    rcx,[rbp-0x40]
002fd52e: call   0x1e5dcc11830
002fd533: movdqu XMMWORD PTR [rbp-0x30],xmm6
002fd538: mov    BYTE PTR [rbp-0x40],0x0
002fd53c: mov    r8,QWORD PTR [rsp+0x68]
002fd541: cmp    r8,0xf
002fd545: jbe    0x1e5dcefd556
002fd547: mov    rdx,QWORD PTR [rsp+0x50]
002fd54c: lea    rcx,[rsp+0x50]
002fd551: call   0x1e5dcc11830
002fd556: xorps  xmm0,xmm0
002fd559: movups XMMWORD PTR [rsp+0x50],xmm0
002fd55e: xorps  xmm1,xmm1
002fd561: movdqu XMMWORD PTR [rsp+0x60],xmm1
002fd567: mov    ecx,0x20
002fd56c: call   0x1e5dcc108e0
002fd571: mov    QWORD PTR [rsp+0x50],rax
002fd576: movdqa xmm0,XMMWORD PTR [rip+0x386432]        # 0x1e5dd2839b0
002fd57e: movdqu XMMWORD PTR [rsp+0x60],xmm0
002fd584: movups xmm0,XMMWORD PTR [rip+0x37bc8d]        # 0x1e5dd279218
002fd58b: movups XMMWORD PTR [rax],xmm0
002fd58e: movzx  ecx,WORD PTR [rip+0x37bc93]        # 0x1e5dd279228
002fd595: mov    WORD PTR [rax+0x10],cx
002fd599: mov    BYTE PTR [rax+0x12],0x0
002fd59d: lea    r8,[rsp+0x50]
002fd5a2: lea    rdx,[rbp+0x120]
002fd5a9: lea    rcx,[rip+0x86f4c0]        # 0x1e5dd76ca70
002fd5b0: call   0x1e5dcc10150
002fd5b5: mov    rcx,QWORD PTR [rax]
002fd5b8: mov    ebx,DWORD PTR [rcx+0x30]
002fd5bb: mov    r8,QWORD PTR [rsp+0x68]
002fd5c0: cmp    r8,0xf
002fd5c4: jbe    0x1e5dcefd5d5
002fd5c6: mov    rdx,QWORD PTR [rsp+0x50]
002fd5cb: lea    rcx,[rsp+0x50]
002fd5d0: call   0x1e5dcc11830
002fd5d5: mov    r8d,ebx
002fd5d8: mov    edx,r15d
002fd5db: call   0x1e5dcefdc10
002fd5e0: mov    rcx,QWORD PTR [rip+0x4ed1f9]        # 0x1e5dd3ea7e0
002fd5e7: cmp    DWORD PTR [rcx+0x580],eax
002fd5ed: setg   cl
002fd5f0: mov    rax,QWORD PTR [rip+0x4ed1f1]        # 0x1e5dd3ea7e8
002fd5f7: mov    BYTE PTR [rax],cl
002fd5f9: mov    rax,QWORD PTR [rip+0x4ed2b8]        # 0x1e5dd3ea8b8
002fd600: mov    ecx,DWORD PTR [rax+0x20]
002fd603: sub    ecx,DWORD PTR [rip+0x4ed307]        # 0x1e5dd3ea910
002fd609: mov    ebx,ecx
002fd60b: neg    ebx
002fd60d: cmovs  ebx,ecx
002fd610: xorps  xmm0,xmm0
002fd613: movups XMMWORD PTR [rsp+0x30],xmm0
002fd618: xorps  xmm1,xmm1
002fd61b: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fd621: mov    ecx,0x20
002fd626: call   0x1e5dcc108e0
002fd62b: mov    QWORD PTR [rsp+0x30],rax
002fd630: movdqa xmm0,XMMWORD PTR [rip+0x386378]        # 0x1e5dd2839b0
002fd638: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fd63e: movups xmm0,XMMWORD PTR [rip+0x37bbd3]        # 0x1e5dd279218
002fd645: movups XMMWORD PTR [rax],xmm0
002fd648: movzx  edx,WORD PTR [rip+0x37bbd9]        # 0x1e5dd279228
002fd64f: mov    WORD PTR [rax+0x10],dx
002fd653: mov    BYTE PTR [rax+0x12],0x0
002fd657: lea    r8,[rsp+0x30]
002fd65c: lea    rdx,[rbp-0x70]
002fd660: lea    rcx,[rip+0x86f409]        # 0x1e5dd76ca70
002fd667: call   0x1e5dcc10150
002fd66c: mov    rcx,QWORD PTR [rax]
002fd66f: mov    r15d,DWORD PTR [rcx+0x30]
002fd673: mov    r8,QWORD PTR [rsp+0x48]
002fd678: cmp    r8,0xf
002fd67c: jbe    0x1e5dcefd68d
002fd67e: mov    rdx,QWORD PTR [rsp+0x30]
002fd683: lea    rcx,[rsp+0x30]
002fd688: call   0x1e5dcc11830
002fd68d: movdqu XMMWORD PTR [rsp+0x40],xmm6
002fd693: mov    BYTE PTR [rsp+0x30],0x0
002fd698: mov    rcx,QWORD PTR [rip+0x4ed141]        # 0x1e5dd3ea7e0
002fd69f: cmp    DWORD PTR [rcx+0x580],0x0
002fd6a6: jle    0x1e5dcefd6b9
002fd6a8: cmp    ebx,r15d
002fd6ab: jle    0x1e5dcefd6b9
002fd6ad: mov    rax,QWORD PTR [rip+0x4ed134]        # 0x1e5dd3ea7e8
002fd6b4: mov    BYTE PTR [rax],0x1
002fd6b7: jmp    0x1e5dcefd6c5
002fd6b9: mov    rax,QWORD PTR [rip+0x4ed128]        # 0x1e5dd3ea7e8
002fd6c0: cmp    BYTE PTR [rax],0x0
002fd6c3: je     0x1e5dcefd6e1
002fd6c5: mov    eax,DWORD PTR [rcx+0x580]
002fd6cb: mov    DWORD PTR [rip+0x4ed21b],eax        # 0x1e5dd3ea8ec
002fd6d1: mov    rax,QWORD PTR [rip+0x4ed1e0]        # 0x1e5dd3ea8b8
002fd6d8: mov    ecx,DWORD PTR [rax+0x20]
002fd6db: mov    DWORD PTR [rip+0x4ed22f],ecx        # 0x1e5dd3ea910
002fd6e1: mov    rdx,r12
002fd6e4: mov    rcx,rsi
002fd6e7: call   0x1e5dcef6d40
002fd6ec: mov    rax,QWORD PTR [rip+0x4ed0f5]        # 0x1e5dd3ea7e8
002fd6f3: movzx  ecx,BYTE PTR [rax]
002fd6f6: mov    BYTE PTR [rip+0x4d12c7],cl        # 0x1e5dd3ce9c3
002fd6fc: xorps  xmm0,xmm0
002fd6ff: movups XMMWORD PTR [rsp+0x70],xmm0
002fd704: xorps  xmm1,xmm1
002fd707: movdqu XMMWORD PTR [rbp-0x80],xmm1
002fd70c: mov    ecx,0x20
002fd711: call   0x1e5dcc108e0
002fd716: mov    QWORD PTR [rsp+0x70],rax
002fd71b: movdqa xmm0,XMMWORD PTR [rip+0x38629d]        # 0x1e5dd2839c0
002fd723: movdqu XMMWORD PTR [rbp-0x80],xmm0
002fd728: movups xmm0,XMMWORD PTR [rip+0x37c449]        # 0x1e5dd279b78
002fd72f: movups XMMWORD PTR [rax],xmm0
002fd732: movzx  ecx,WORD PTR [rip+0x37c44f]        # 0x1e5dd279b88
002fd739: mov    WORD PTR [rax+0x10],cx
002fd73d: movzx  ecx,BYTE PTR [rip+0x37c446]        # 0x1e5dd279b8a
002fd744: mov    BYTE PTR [rax+0x12],cl
002fd747: mov    BYTE PTR [rax+0x13],0x0
002fd74b: bts    edi,0x9
002fd74f: mov    DWORD PTR [rbp+0x1c0],edi
002fd755: lea    r8,[rsp+0x70]
002fd75a: lea    rdx,[rbp-0x70]
002fd75e: lea    rcx,[rip+0x870a9b]        # 0x1e5dd76e200
002fd765: call   0x1e5dcc10600
002fd76a: mov    rdx,QWORD PTR [rax]
002fd76d: cmp    BYTE PTR [rdx+0x30],0x0
002fd771: je     0x1e5dcefd7f7
002fd777: xorps  xmm0,xmm0
002fd77a: movups XMMWORD PTR [rsp+0x50],xmm0
002fd77f: xorps  xmm1,xmm1
002fd782: movdqu XMMWORD PTR [rsp+0x60],xmm1
002fd788: mov    ecx,0x20
002fd78d: call   0x1e5dcc108e0
002fd792: mov    QWORD PTR [rsp+0x50],rax
002fd797: movdqa xmm0,XMMWORD PTR [rip+0x386291]        # 0x1e5dd283a30
002fd79f: movdqu XMMWORD PTR [rsp+0x60],xmm0
002fd7a5: movups xmm0,XMMWORD PTR [rip+0x37c3ac]        # 0x1e5dd279b58
002fd7ac: movups XMMWORD PTR [rax],xmm0
002fd7af: movsd  xmm0,QWORD PTR [rip+0x37c3b1]        # 0x1e5dd279b68
002fd7b7: movsd  QWORD PTR [rax+0x10],xmm0
002fd7bc: movzx  edx,WORD PTR [rip+0x37c3ad]        # 0x1e5dd279b70
002fd7c3: mov    WORD PTR [rax+0x18],dx
002fd7c7: mov    BYTE PTR [rax+0x1a],0x0
002fd7cb: bts    edi,0xa
002fd7cf: mov    DWORD PTR [rbp+0x1c0],edi
002fd7d5: lea    r8,[rsp+0x50]
002fd7da: lea    rdx,[rbp-0x70]
002fd7de: lea    rcx,[rip+0x870a1b]        # 0x1e5dd76e200
002fd7e5: call   0x1e5dcc10600
002fd7ea: mov    rcx,QWORD PTR [rax]
002fd7ed: cmp    BYTE PTR [rcx+0x30],0x0
002fd7f1: je     0x1e5dcefd7f7
002fd7f3: mov    bl,0x1
002fd7f5: jmp    0x1e5dcefd7f9
002fd7f7: xor    bl,bl
002fd7f9: bt     edi,0xa
002fd7fd: jae    0x1e5dcefd84b
002fd7ff: btr    edi,0xa
002fd803: mov    rdx,QWORD PTR [rsp+0x68]
002fd808: cmp    rdx,0xf
002fd80c: jbe    0x1e5dcefd840
002fd80e: inc    rdx
002fd811: mov    rcx,QWORD PTR [rsp+0x50]
002fd816: mov    rax,rcx
002fd819: cmp    rdx,0x1000
002fd820: jb     0x1e5dcefd83b
002fd822: add    rdx,0x27
002fd826: mov    rcx,QWORD PTR [rcx-0x8]
002fd82a: sub    rax,rcx
002fd82d: sub    rax,0x8
002fd831: cmp    rax,0x1f
002fd835: ja     0x1e5dcefdbf7
002fd83b: call   0x1e5dd09c290
002fd840: movdqu XMMWORD PTR [rsp+0x60],xmm6
002fd846: mov    BYTE PTR [rsp+0x50],0x0
002fd84b: bt     edi,0x9
002fd84f: jae    0x1e5dcefd88d
002fd851: mov    rdx,QWORD PTR [rbp-0x78]
002fd855: cmp    rdx,0xf
002fd859: jbe    0x1e5dcefd88d
002fd85b: inc    rdx
002fd85e: mov    rcx,QWORD PTR [rsp+0x70]
002fd863: mov    rax,rcx
002fd866: cmp    rdx,0x1000
002fd86d: jb     0x1e5dcefd888
002fd86f: add    rdx,0x27
002fd873: mov    rcx,QWORD PTR [rcx-0x8]
002fd877: sub    rax,rcx
002fd87a: sub    rax,0x8
002fd87e: cmp    rax,0x1f
002fd882: ja     0x1e5dcefdb1e
002fd888: call   0x1e5dd09c290
002fd88d: test   bl,bl
002fd88f: je     0x1e5dcefd8ec
002fd891: xor    eax,eax
002fd893: mov    WORD PTR [rbp+0x1c0],ax
002fd89a: mov    WORD PTR [rbp+0x1c8],ax
002fd8a1: lea    rax,[rbp+0x1c8]
002fd8a8: mov    QWORD PTR [rsp+0x28],rax
002fd8ad: lea    rax,[rbp+0x1c0]
002fd8b4: mov    QWORD PTR [rsp+0x20],rax
002fd8b9: movss  xmm3,DWORD PTR [rbp+0x1d0]
002fd8c1: movd   xmm2,r13d
002fd8c6: lea    rdx,[rsi+0x8]
002fd8ca: lea    rcx,[rip+0x4d10d3]        # 0x1e5dd3ce9a4
002fd8d1: call   0x1e5dcef4450
002fd8d6: movzx  eax,WORD PTR [rbp+0x1c0]
002fd8dd: mov    WORD PTR [rsi+0x30],ax
002fd8e1: movzx  eax,WORD PTR [rbp+0x1c8]
002fd8e8: mov    WORD PTR [rsi+0x32],ax
002fd8ec: movsd  xmm0,QWORD PTR [rsi+0x8]
002fd8f1: movsd  QWORD PTR [rip+0x4d716f],xmm0        # 0x1e5dd3d4a68
002fd8f9: mov    eax,DWORD PTR [rsi+0x10]
002fd8fc: mov    DWORD PTR [rip+0x4d716e],eax        # 0x1e5dd3d4a70
002fd902: lea    rcx,[rbp+0x130]
002fd909: call   0x1e5dcc0eac0
002fd90e: jmp    0x1e5dcefdafb
002fd913: movss  xmm0,DWORD PTR [rip+0x4d1089]        # 0x1e5dd3ce9a4
002fd91b: ucomiss xmm0,DWORD PTR [rsi+0x8]
002fd91f: jp     0x1e5dcefd947
002fd921: jne    0x1e5dcefd947
002fd923: movss  xmm0,DWORD PTR [rip+0x4d107d]        # 0x1e5dd3ce9a8
002fd92b: ucomiss xmm0,DWORD PTR [rsi+0xc]
002fd92f: jp     0x1e5dcefd947
002fd931: jne    0x1e5dcefd947
002fd933: movss  xmm0,DWORD PTR [rip+0x4d1071]        # 0x1e5dd3ce9ac
002fd93b: ucomiss xmm0,DWORD PTR [rsi+0x10]
002fd93f: jp     0x1e5dcefd947
002fd941: je     0x1e5dcefdafb
002fd947: xorps  xmm0,xmm0
002fd94a: movups XMMWORD PTR [rsp+0x70],xmm0
002fd94f: xorps  xmm1,xmm1
002fd952: movdqu XMMWORD PTR [rbp-0x80],xmm1
002fd957: mov    ecx,0x20
002fd95c: call   0x1e5dcc108e0
002fd961: mov    QWORD PTR [rsp+0x70],rax
002fd966: movdqa xmm0,XMMWORD PTR [rip+0x386052]        # 0x1e5dd2839c0
002fd96e: movdqu XMMWORD PTR [rbp-0x80],xmm0
002fd973: movups xmm0,XMMWORD PTR [rip+0x37c1fe]        # 0x1e5dd279b78
002fd97a: movups XMMWORD PTR [rax],xmm0
002fd97d: movzx  ecx,WORD PTR [rip+0x37c204]        # 0x1e5dd279b88
002fd984: mov    WORD PTR [rax+0x10],cx
002fd988: movzx  ecx,BYTE PTR [rip+0x37c1fb]        # 0x1e5dd279b8a
002fd98f: mov    BYTE PTR [rax+0x12],cl
002fd992: mov    BYTE PTR [rax+0x13],0x0
002fd996: mov    ebx,0x800
002fd99b: mov    DWORD PTR [rbp+0x1c0],ebx
002fd9a1: lea    r8,[rsp+0x70]
002fd9a6: lea    rdx,[rbp-0x70]
002fd9aa: lea    rcx,[rip+0x87084f]        # 0x1e5dd76e200
002fd9b1: call   0x1e5dcc10600
002fd9b6: mov    rcx,QWORD PTR [rax]
002fd9b9: cmp    BYTE PTR [rcx+0x30],0x0
002fd9bd: je     0x1e5dcefda45
002fd9c3: xorps  xmm0,xmm0
002fd9c6: movups XMMWORD PTR [rsp+0x30],xmm0
002fd9cb: xorps  xmm1,xmm1
002fd9ce: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fd9d4: mov    ecx,0x20
002fd9d9: call   0x1e5dcc108e0
002fd9de: mov    QWORD PTR [rsp+0x30],rax
002fd9e3: movdqa xmm0,XMMWORD PTR [rip+0x386045]        # 0x1e5dd283a30
002fd9eb: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fd9f1: movups xmm0,XMMWORD PTR [rip+0x37c2c0]        # 0x1e5dd279cb8
002fd9f8: movups XMMWORD PTR [rax],xmm0
002fd9fb: movsd  xmm0,QWORD PTR [rip+0x37c2c5]        # 0x1e5dd279cc8
002fda03: movsd  QWORD PTR [rax+0x10],xmm0
002fda08: movzx  ecx,WORD PTR [rip+0x37c2c1]        # 0x1e5dd279cd0
002fda0f: mov    WORD PTR [rax+0x18],cx
002fda13: mov    BYTE PTR [rax+0x1a],0x0
002fda17: mov    ebx,0x1800
002fda1c: mov    DWORD PTR [rbp+0x1c0],ebx
002fda22: lea    r8,[rsp+0x30]
002fda27: lea    rdx,[rbp-0x70]
002fda2b: lea    rcx,[rip+0x8707ce]        # 0x1e5dd76e200
002fda32: call   0x1e5dcc10600
002fda37: mov    rcx,QWORD PTR [rax]
002fda3a: cmp    BYTE PTR [rcx+0x30],0x0
002fda3e: je     0x1e5dcefda45
002fda40: mov    dil,0x1
002fda43: jmp    0x1e5dcefda48
002fda45: xor    dil,dil
002fda48: bt     ebx,0xc
002fda4c: jae    0x1e5dcefda7f
002fda4e: btr    ebx,0xc
002fda52: mov    r8,QWORD PTR [rsp+0x48]
002fda57: cmp    r8,0xf
002fda5b: jbe    0x1e5dcefda6c
002fda5d: mov    rdx,QWORD PTR [rsp+0x30]
002fda62: lea    rcx,[rsp+0x30]
002fda67: call   0x1e5dcc11830
002fda6c: movdqa xmm0,XMMWORD PTR [rip+0x385e1c]        # 0x1e5dd283890
002fda74: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fda7a: mov    BYTE PTR [rsp+0x30],0x0
002fda7f: bt     ebx,0xb
002fda83: jae    0x1e5dcefda9e
002fda85: mov    r8,QWORD PTR [rbp-0x78]
002fda89: cmp    r8,0xf
002fda8d: jbe    0x1e5dcefda9e
002fda8f: mov    rdx,QWORD PTR [rsp+0x70]
002fda94: lea    rcx,[rsp+0x70]
002fda99: call   0x1e5dcc11830
002fda9e: test   dil,dil
002fdaa1: je     0x1e5dcefdafb
002fdaa3: xor    eax,eax
002fdaa5: mov    WORD PTR [rbp+0x1c0],ax
002fdaac: mov    WORD PTR [rbp+0x1c8],ax
002fdab3: lea    rax,[rbp+0x1c8]
002fdaba: mov    QWORD PTR [rsp+0x28],rax
002fdabf: lea    rax,[rbp+0x1c0]
002fdac6: mov    QWORD PTR [rsp+0x20],rax
002fdacb: movd   xmm3,r15d
002fdad0: movd   xmm2,r13d
002fdad5: lea    rdx,[rsi+0x8]
002fdad9: lea    rcx,[rip+0x4d0ec4]        # 0x1e5dd3ce9a4
002fdae0: call   0x1e5dcef4450
002fdae5: movzx  eax,WORD PTR [rbp+0x1c0]
002fdaec: mov    WORD PTR [rsi+0x30],ax
002fdaf0: movzx  eax,WORD PTR [rbp+0x1c8]
002fdaf7: mov    WORD PTR [rsi+0x32],ax
002fdafb: mov    rbx,QWORD PTR [rsp+0x2d8]
002fdb03: movaps xmm6,XMMWORD PTR [rsp+0x270]
002fdb0b: add    rsp,0x280
002fdb12: pop    r15
002fdb14: pop    r14
002fdb16: pop    r13
002fdb18: pop    r12
002fdb1a: pop    rdi
002fdb1b: pop    rsi
002fdb1c: pop    rbp
002fdb1d: ret
002fdb1e: mov    QWORD PTR [rsp+0x20],0x0
002fdb27: xor    r9d,r9d
002fdb2a: xor    r8d,r8d
002fdb2d: xor    edx,edx
002fdb2f: xor    ecx,ecx
002fdb31: call   0x1e5dd0c2024
002fdb36: int3
002fdb37: mov    QWORD PTR [rsp+0x20],0x0
002fdb40: xor    r9d,r9d
002fdb43: xor    r8d,r8d
002fdb46: xor    edx,edx
002fdb48: xor    ecx,ecx
002fdb4a: call   0x1e5dd0c2024
002fdb4f: nop
002fdb50: mov    QWORD PTR [rsp+0x20],0x0
002fdb59: xor    r9d,r9d
002fdb5c: xor    r8d,r8d
002fdb5f: xor    edx,edx
002fdb61: xor    ecx,ecx
002fdb63: call   0x1e5dd0c2024
002fdb68: nop
002fdb69: mov    QWORD PTR [rsp+0x20],0x0
002fdb72: xor    r9d,r9d
002fdb75: xor    r8d,r8d
002fdb78: xor    edx,edx
002fdb7a: xor    ecx,ecx
002fdb7c: call   0x1e5dd0c2024
002fdb81: nop
002fdb82: mov    QWORD PTR [rsp+0x20],0x0
002fdb8b: xor    r9d,r9d
002fdb8e: xor    r8d,r8d
002fdb91: xor    edx,edx
002fdb93: xor    ecx,ecx
002fdb95: call   0x1e5dd0c2024
002fdb9a: nop
002fdb9b: mov    QWORD PTR [rsp+0x20],0x0
002fdba4: xor    r9d,r9d
002fdba7: xor    r8d,r8d
002fdbaa: xor    edx,edx
002fdbac: xor    ecx,ecx
002fdbae: call   0x1e5dd0c2024
002fdbb3: nop
002fdbb4: mov    QWORD PTR [rsp+0x20],0x0
002fdbbd: xor    r9d,r9d
002fdbc0: xor    r8d,r8d
002fdbc3: xor    edx,edx
002fdbc5: xor    ecx,ecx
002fdbc7: call   0x1e5dd0c2024
002fdbcc: int3
002fdbcd: mov    QWORD PTR [rsp+0x20],r15
002fdbd2: xor    r9d,r9d
002fdbd5: xor    r8d,r8d
002fdbd8: xor    edx,edx
002fdbda: xor    ecx,ecx
002fdbdc: call   0x1e5dd0c2024
002fdbe1: int3
002fdbe2: mov    QWORD PTR [rsp+0x20],r15
002fdbe7: xor    r9d,r9d
002fdbea: xor    r8d,r8d
002fdbed: xor    edx,edx
002fdbef: xor    ecx,ecx
002fdbf1: call   0x1e5dd0c2024
002fdbf6: nop
002fdbf7: mov    QWORD PTR [rsp+0x20],0x0
002fdc00: xor    r9d,r9d
002fdc03: xor    r8d,r8d
