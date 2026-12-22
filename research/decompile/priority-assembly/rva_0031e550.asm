; FUN_1e5dcf1e550 RVA 0x31e550 Ghidra declared body 4958 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0031e550: mov    rax,rsp
0031e553: mov    BYTE PTR [rax+0x20],r9b
0031e557: mov    BYTE PTR [rax+0x18],r8b
0031e55b: mov    QWORD PTR [rax+0x8],rcx
0031e55f: push   rbx
0031e560: push   rsi
0031e561: push   rdi
0031e562: push   r12
0031e564: push   r13
0031e566: push   r14
0031e568: push   r15
0031e56a: sub    rsp,0x2b0
0031e571: movaps XMMWORD PTR [rax-0x48],xmm6
0031e575: movzx  esi,r9b
0031e579: movzx  r14d,r8b
0031e57d: mov    r13,rdx
0031e580: xor    ebx,ebx
0031e582: mov    r12d,ebx
0031e585: mov    DWORD PTR [rsp+0x30],ebx
0031e589: mov    r15d,0xf
0031e58f: cmp    BYTE PTR [rip+0x84e46c],bl        # 0x1e5dd76ca01
0031e595: jne    0x1e5dcf1e73f
0031e59b: xorps  xmm0,xmm0
0031e59e: movups XMMWORD PTR [rax-0x268],xmm0
0031e5a5: mov    QWORD PTR [rax-0x258],0x4
0031e5b0: mov    QWORD PTR [rax-0x250],r15
0031e5b7: mov    eax,DWORD PTR [rip+0x3481bf]        # 0x1e5dd26677c
0031e5bd: mov    DWORD PTR [rsp+0x80],eax
0031e5c4: mov    BYTE PTR [rsp+0x84],bl
0031e5cb: lea    rcx,[rsp+0x80]
0031e5d3: call   0x1e5dcc56f80
0031e5d8: test   rax,rax
0031e5db: je     0x1e5dcf1e73f
0031e5e1: lea    rax,[rsp+0x60]
0031e5e6: mov    QWORD PTR [rsp+0x30],rax
0031e5eb: xorps  xmm0,xmm0
0031e5ee: movups XMMWORD PTR [rsp+0x60],xmm0
0031e5f3: mov    QWORD PTR [rsp+0x70],rbx
0031e5f8: mov    QWORD PTR [rsp+0x78],rbx
0031e5fd: mov    ecx,0x20
0031e602: call   0x1e5dcc108e0
0031e607: mov    rcx,rax
0031e60a: mov    QWORD PTR [rsp+0x60],rax
0031e60f: mov    QWORD PTR [rsp+0x70],0x1d
0031e618: mov    QWORD PTR [rsp+0x78],0x1f
0031e621: movups xmm0,XMMWORD PTR [rip+0x363618]        # 0x1e5dd281c40
0031e628: movups XMMWORD PTR [rax],xmm0
0031e62b: movsd  xmm0,QWORD PTR [rip+0x36361d]        # 0x1e5dd281c50
0031e633: movsd  QWORD PTR [rax+0x10],xmm0
0031e638: mov    eax,DWORD PTR [rip+0x36361a]        # 0x1e5dd281c58
0031e63e: mov    DWORD PTR [rcx+0x18],eax
0031e641: movzx  eax,BYTE PTR [rip+0x363614]        # 0x1e5dd281c5c
0031e648: mov    BYTE PTR [rcx+0x1c],al
0031e64b: mov    BYTE PTR [rcx+0x1d],bl
0031e64e: xorps  xmm0,xmm0
0031e651: movups XMMWORD PTR [rsp+0xa0],xmm0
0031e659: mov    QWORD PTR [rsp+0xb0],0x4
0031e665: mov    QWORD PTR [rsp+0xb8],r15
0031e66d: mov    eax,DWORD PTR [rip+0x348109]        # 0x1e5dd26677c
0031e673: mov    DWORD PTR [rsp+0xa0],eax
0031e67a: mov    BYTE PTR [rsp+0xa4],bl
0031e681: lea    rdx,[rsp+0x60]
0031e686: lea    rcx,[rsp+0xa0]
0031e68e: call   0x1e5dcf1cd70
0031e693: lea    rax,[rsp+0x60]
0031e698: mov    QWORD PTR [rsp+0x30],rax
0031e69d: xorps  xmm0,xmm0
0031e6a0: movups XMMWORD PTR [rsp+0x60],xmm0
0031e6a5: mov    QWORD PTR [rsp+0x70],rbx
0031e6aa: mov    QWORD PTR [rsp+0x78],rbx
0031e6af: mov    ecx,0x30
0031e6b4: call   0x1e5dcc108e0
0031e6b9: mov    QWORD PTR [rsp+0x60],rax
0031e6be: mov    QWORD PTR [rsp+0x70],0x22
0031e6c7: mov    QWORD PTR [rsp+0x78],0x2f
0031e6d0: movups xmm0,XMMWORD PTR [rip+0x363671]        # 0x1e5dd281d48
0031e6d7: movups XMMWORD PTR [rax],xmm0
0031e6da: movups xmm1,XMMWORD PTR [rip+0x363677]        # 0x1e5dd281d58
0031e6e1: movups XMMWORD PTR [rax+0x10],xmm1
0031e6e5: movzx  ecx,WORD PTR [rip+0x36367c]        # 0x1e5dd281d68
0031e6ec: mov    WORD PTR [rax+0x20],cx
0031e6f0: mov    BYTE PTR [rax+0x22],bl
0031e6f3: xorps  xmm0,xmm0
0031e6f6: movups XMMWORD PTR [rsp+0xa0],xmm0
0031e6fe: mov    QWORD PTR [rsp+0xb0],0x4
0031e70a: mov    QWORD PTR [rsp+0xb8],r15
0031e712: mov    eax,DWORD PTR [rip+0x348064]        # 0x1e5dd26677c
0031e718: mov    DWORD PTR [rsp+0xa0],eax
0031e71f: mov    BYTE PTR [rsp+0xa4],bl
0031e726: lea    rdx,[rsp+0x60]
0031e72b: lea    rcx,[rsp+0xa0]
0031e733: call   0x1e5dcf1cd70
0031e738: mov    BYTE PTR [rip+0x84e2c2],0x1        # 0x1e5dd76ca01
0031e73f: mov    rcx,QWORD PTR [rip+0x4cc112]        # 0x1e5dd3ea858
0031e746: mov    rax,QWORD PTR [rcx]
0031e749: mov    rdx,r13
0031e74c: call   QWORD PTR [rax+0x120]
0031e752: lea    rdx,[rip+0x363617]        # 0x1e5dd281d70
0031e759: mov    rcx,rax
0031e75c: call   0x1e5dd16bee0
0031e761: test   eax,eax
0031e763: jne    0x1e5dcf1e828
0031e769: lea    rcx,[rsp+0x40]
0031e76e: call   0x1e5dcc57020
0031e773: nop
0031e774: mov    rbx,QWORD PTR [rsp+0x40]
0031e779: mov    rdi,QWORD PTR [rsp+0x48]
0031e77e: xchg   ax,ax
0031e780: cmp    rbx,rdi
0031e783: je     0x1e5dcf1e81e
0031e789: mov    rdx,rbx
0031e78c: lea    rcx,[rsp+0x180]
0031e794: call   0x1e5dcc0f400
0031e799: mov    rdx,QWORD PTR [rbx+0x20]
0031e79d: mov    QWORD PTR [rsp+0x1a0],rdx
0031e7a5: mov    WORD PTR [rsp+0x8e],0x0
0031e7af: mov    QWORD PTR [rsp+0x90],0xe
0031e7bb: mov    QWORD PTR [rsp+0x98],r15
0031e7c3: movsd  xmm0,QWORD PTR [rip+0x363555]        # 0x1e5dd281d20
0031e7cb: movsd  QWORD PTR [rsp+0x80],xmm0
0031e7d4: mov    eax,DWORD PTR [rip+0x36354e]        # 0x1e5dd281d28
0031e7da: mov    DWORD PTR [rsp+0x88],eax
0031e7e1: movzx  eax,WORD PTR [rip+0x363544]        # 0x1e5dd281d2c
0031e7e8: mov    WORD PTR [rsp+0x8c],ax
0031e7f0: xor    r9d,r9d
0031e7f3: lea    r8,[rsp+0x80]
0031e7fb: mov    rcx,QWORD PTR [rip+0x84c95e]        # 0x1e5dd76b160
0031e802: call   0x1e5dcd4ce20
0031e807: nop
0031e808: lea    rcx,[rsp+0x180]
0031e810: call   0x1e5dcc10ce0
0031e815: add    rbx,0x28
0031e819: jmp    0x1e5dcf1e780
0031e81e: lea    rcx,[rsp+0x40]
0031e823: call   0x1e5dcc0eac0
0031e828: mov    rcx,QWORD PTR [rip+0x4cc029]        # 0x1e5dd3ea858
0031e82f: mov    rax,QWORD PTR [rcx]
0031e832: mov    rdx,r13
0031e835: call   QWORD PTR [rax+0x120]
0031e83b: lea    rdx,[rip+0x3634ee]        # 0x1e5dd281d30
0031e842: mov    rcx,rax
0031e845: call   0x1e5dd16bee0
0031e84a: test   eax,eax
0031e84c: jne    0x1e5dcf1f694
0031e852: cmp    BYTE PTR [rip+0x84d3c0],al        # 0x1e5dd76bc18
0031e858: jne    0x1e5dcf1e862
0031e85a: cmp    BYTE PTR [rip+0x84d3b9],al        # 0x1e5dd76bc19
0031e860: je     0x1e5dcf1e86f
0031e862: cmp    BYTE PTR [rip+0x84e007],0x0        # 0x1e5dd76c870
0031e869: je     0x1e5dcf1e86f
0031e86b: mov    bl,0x1
0031e86d: jmp    0x1e5dcf1e871
0031e86f: xor    bl,bl
0031e871: mov    rcx,QWORD PTR [rip+0x4cc030]        # 0x1e5dd3ea8a8
0031e878: mov    rax,QWORD PTR [rcx]
0031e87b: mov    rdx,QWORD PTR [rax+0xd0]
0031e882: call   rdx
0031e884: movzx  edi,al
0031e887: xorps  xmm0,xmm0
0031e88a: movups XMMWORD PTR [rsp+0xa0],xmm0
0031e892: mov    QWORD PTR [rsp+0xb0],0xb
0031e89e: mov    QWORD PTR [rsp+0xb8],r15
0031e8a6: movsd  xmm0,QWORD PTR [rip+0x35b25a]        # 0x1e5dd279b08
0031e8ae: movsd  QWORD PTR [rsp+0xa0],xmm0
0031e8b7: movzx  ecx,WORD PTR [rip+0x35b252]        # 0x1e5dd279b10
0031e8be: mov    WORD PTR [rsp+0xa8],cx
0031e8c6: movzx  eax,BYTE PTR [rip+0x35b245]        # 0x1e5dd279b12
0031e8cd: mov    BYTE PTR [rsp+0xaa],al
0031e8d4: mov    BYTE PTR [rsp+0xab],0x0
0031e8dc: or     r12d,0x1
0031e8e0: mov    DWORD PTR [rsp+0x30],r12d
0031e8e5: lea    r8,[rsp+0xa0]
0031e8ed: lea    rdx,[rsp+0x40]
0031e8f2: lea    rcx,[rip+0x84f907]        # 0x1e5dd76e200
0031e8f9: call   0x1e5dcc10600
0031e8fe: mov    rax,QWORD PTR [rax]
0031e901: cmp    BYTE PTR [rax+0x30],0x0
0031e905: je     0x1e5dcf1e911
0031e907: test   dil,dil
0031e90a: je     0x1e5dcf1e911
0031e90c: mov    dil,0x1
0031e90f: jmp    0x1e5dcf1e914
0031e911: xor    dil,dil
0031e914: test   r12b,0x1
0031e918: je     0x1e5dcf1e97e
0031e91a: and    r12d,0xfffffffe
0031e91e: mov    rdx,QWORD PTR [rsp+0xb8]
0031e926: cmp    rdx,0xf
0031e92a: jbe    0x1e5dcf1e961
0031e92c: inc    rdx
0031e92f: mov    rcx,QWORD PTR [rsp+0xa0]
0031e937: mov    rax,rcx
0031e93a: cmp    rdx,0x1000
0031e941: jb     0x1e5dcf1e95c
0031e943: add    rdx,0x27
0031e947: mov    rcx,QWORD PTR [rcx-0x8]
0031e94b: sub    rax,rcx
0031e94e: sub    rax,0x8
0031e952: cmp    rax,0x1f
0031e956: ja     0x1e5dcf1f85c
0031e95c: call   0x1e5dd09c290
0031e961: xor    r14d,r14d
0031e964: mov    QWORD PTR [rsp+0xb0],r14
0031e96c: mov    QWORD PTR [rsp+0xb8],r15
0031e974: mov    BYTE PTR [rsp+0xa0],r14b
0031e97c: jmp    0x1e5dcf1e981
0031e97e: xor    r14d,r14d
0031e981: test   dil,dil
0031e984: je     0x1e5dcf1ea91
0031e98a: test   bl,bl
0031e98c: je     0x1e5dcf1ea38
0031e992: cmp    BYTE PTR [rip+0x84e097],0x0        # 0x1e5dd76ca30
0031e999: jne    0x1e5dcf1e9a2
0031e99b: mov    BYTE PTR [rip+0x84e08e],0x1        # 0x1e5dd76ca30
0031e9a2: mov    QWORD PTR [rsp+0x90],r15
0031e9aa: mov    QWORD PTR [rsp+0x98],r15
0031e9b2: movsd  xmm0,QWORD PTR [rip+0x363346]        # 0x1e5dd281d00
0031e9ba: movsd  QWORD PTR [rsp+0x80],xmm0
0031e9c3: mov    eax,DWORD PTR [rip+0x36333f]        # 0x1e5dd281d08
0031e9c9: mov    DWORD PTR [rsp+0x88],eax
0031e9d0: movzx  eax,WORD PTR [rip+0x363335]        # 0x1e5dd281d0c
0031e9d7: mov    WORD PTR [rsp+0x8c],ax
0031e9df: movzx  eax,BYTE PTR [rip+0x363328]        # 0x1e5dd281d0e
0031e9e6: mov    BYTE PTR [rsp+0x8e],al
0031e9ed: mov    BYTE PTR [rsp+0x8f],0x0
0031e9f5: lea    rax,[rsp+0x80]
0031e9fd: mov    QWORD PTR [rsp+0x30],rax
0031ea02: mov    rcx,QWORD PTR [rip+0x4cbe9f]        # 0x1e5dd3ea8a8
0031ea09: mov    rax,QWORD PTR [rcx]
0031ea0c: mov    r8,QWORD PTR [rax+0x38]
0031ea10: lea    rdx,[rsp+0x80]
0031ea18: cmp    r15,0xf
0031ea1c: cmova  rdx,QWORD PTR [rsp+0x80]
0031ea25: call   r8
0031ea28: nop
0031ea29: lea    rcx,[rsp+0x80]
0031ea31: call   0x1e5dcc10ce0
0031ea36: jmp    0x1e5dcf1ea95
0031ea38: cmp    BYTE PTR [rip+0x84dff1],0x0        # 0x1e5dd76ca30
0031ea3f: je     0x1e5dcf1eaa5
0031ea41: mov    DWORD PTR [rsp+0x6c],r14d
0031ea46: mov    QWORD PTR [rsp+0x70],0xb
0031ea4f: mov    QWORD PTR [rsp+0x78],r15
0031ea54: movsd  xmm0,QWORD PTR [rip+0x3632b4]        # 0x1e5dd281d10
0031ea5c: movsd  QWORD PTR [rsp+0x60],xmm0
0031ea62: movzx  eax,WORD PTR [rip+0x3632af]        # 0x1e5dd281d18
0031ea69: mov    WORD PTR [rsp+0x68],ax
0031ea6e: movzx  eax,BYTE PTR [rip+0x3632a5]        # 0x1e5dd281d1a
0031ea75: mov    BYTE PTR [rsp+0x6a],al
0031ea79: mov    BYTE PTR [rsp+0x6b],0x0
0031ea7e: lea    rdx,[rsp+0x60]
0031ea83: call   0x1e5dcc290b0
0031ea88: mov    BYTE PTR [rip+0x84dfa1],0x0        # 0x1e5dd76ca30
0031ea8f: jmp    0x1e5dcf1eaa5
0031ea91: test   bl,bl
0031ea93: je     0x1e5dcf1eaa5
0031ea95: mov    rcx,QWORD PTR [rip+0x4cbdb4]        # 0x1e5dd3ea850
0031ea9c: mov    rax,QWORD PTR [rcx]
0031ea9f: call   QWORD PTR [rax+0x138]
0031eaa5: mov    rcx,QWORD PTR [rip+0x4cbdac]        # 0x1e5dd3ea858
0031eaac: mov    rax,QWORD PTR [rcx]
0031eaaf: movzx  r8d,bl
0031eab3: mov    rdx,r13
0031eab6: call   QWORD PTR [rax+0xf8]
0031eabc: mov    rcx,QWORD PTR [rip+0x4cbd95]        # 0x1e5dd3ea858
0031eac3: mov    rax,QWORD PTR [rcx]
0031eac6: movzx  r8d,bl
0031eaca: mov    rdx,r13
0031eacd: call   QWORD PTR [rax+0x100]
0031ead3: xor    bl,0x1
0031ead6: mov    rcx,QWORD PTR [rip+0x4cbd73]        # 0x1e5dd3ea850
0031eadd: mov    rax,QWORD PTR [rcx]
0031eae0: movzx  edx,bl
0031eae3: call   QWORD PTR [rax+0x58]
0031eae6: mov    ecx,0x1
0031eaeb: mov    eax,ecx
0031eaed: xchg   DWORD PTR [rip+0x4ebe4d],eax        # 0x1e5dd40a940
0031eaf3: test   eax,eax
0031eaf5: je     0x1e5dcf1eb44
0031eaf7: nop    WORD PTR [rax+rax*1+0x0]
0031eb00: mov    eax,DWORD PTR [rip+0x4ebe3a]        # 0x1e5dd40a940
0031eb06: test   eax,eax
0031eb08: je     0x1e5dcf1eb35
0031eb0a: nop    WORD PTR [rax+rax*1+0x0]
0031eb10: mov    eax,ecx
0031eb12: test   ecx,ecx
0031eb14: je     0x1e5dcf1eb29
0031eb16: pause
0031eb18: sub    eax,0x1
0031eb1b: jne    0x1e5dcf1eb16
0031eb1d: cmp    ecx,0x40
0031eb20: jl     0x1e5dcf1eb29
0031eb22: mov    ecx,0x40
0031eb27: jmp    0x1e5dcf1eb2b
0031eb29: add    ecx,ecx
0031eb2b: mov    eax,DWORD PTR [rip+0x4ebe0f]        # 0x1e5dd40a940
0031eb31: test   eax,eax
0031eb33: jne    0x1e5dcf1eb10
0031eb35: mov    eax,0x1
0031eb3a: xchg   DWORD PTR [rip+0x4ebe00],eax        # 0x1e5dd40a940
0031eb40: test   eax,eax
0031eb42: jne    0x1e5dcf1eb00
0031eb44: movups xmm6,XMMWORD PTR [rip+0x4ebdfd]        # 0x1e5dd40a948
0031eb4b: nop
0031eb4c: mov    DWORD PTR [rip+0x4ebded],r14d        # 0x1e5dd40a940
0031eb53: xorps  xmm0,xmm0
0031eb56: movups XMMWORD PTR [rsp+0x60],xmm0
0031eb5b: mov    QWORD PTR [rsp+0x70],0x6
0031eb64: mov    QWORD PTR [rsp+0x78],r15
0031eb69: mov    eax,DWORD PTR [rip+0x345079]        # 0x1e5dd263be8
0031eb6f: mov    DWORD PTR [rsp+0x60],eax
0031eb73: movzx  eax,WORD PTR [rip+0x345072]        # 0x1e5dd263bec
0031eb7a: mov    WORD PTR [rsp+0x64],ax
0031eb7f: mov    BYTE PTR [rsp+0x66],0x0
0031eb84: lea    rcx,[rsp+0x60]
0031eb89: call   0x1e5dcc56f80
0031eb8e: mov    rsi,rax
0031eb91: movd   eax,xmm6
0031eb95: test   al,al
0031eb97: je     0x1e5dcf1ee8e
0031eb9d: psrldq xmm6,0x8
0031eba2: movq   rbx,xmm6
0031eba7: test   rbx,rbx
0031ebaa: je     0x1e5dcf1ee8e
0031ebb0: test   rsi,rsi
0031ebb3: je     0x1e5dcf1ee8e
0031ebb9: cmp    DWORD PTR [rip+0x4cbd6c],0x0        # 0x1e5dd3ea92c
0031ebc0: jne    0x1e5dcf1ee8e
0031ebc6: lea    rax,[rsp+0x180]
0031ebce: mov    QWORD PTR [rsp+0x30],rax
0031ebd3: lea    rcx,[rsp+0x140]
0031ebdb: call   0x1e5dcf23d90
0031ebe0: nop
0031ebe1: cmp    QWORD PTR [rax+0x18],0xf
0031ebe6: jbe    0x1e5dcf1ebeb
0031ebe8: mov    rax,QWORD PTR [rax]
0031ebeb: mov    rdx,rax
0031ebee: lea    rcx,[rsp+0x180]
0031ebf6: call   0x1e5dcc0ca20
0031ebfb: mov    rdi,rax
0031ebfe: xorps  xmm0,xmm0
0031ec01: movups XMMWORD PTR [rsp+0x100],xmm0
0031ec09: mov    QWORD PTR [rsp+0x110],r14
0031ec11: mov    QWORD PTR [rsp+0x118],r14
0031ec19: mov    r8,0xffffffffffffffff
0031ec20: inc    r8
0031ec23: cmp    BYTE PTR [rbx+r8*1],0x0
0031ec28: jne    0x1e5dcf1ec20
0031ec2a: mov    rdx,rbx
0031ec2d: lea    rcx,[rsp+0x100]
0031ec35: call   0x1e5dcc0ca90
0031ec3a: nop
0031ec3b: mov    r9,rdi
0031ec3e: lea    r8,[rsp+0x100]
0031ec46: mov    rdx,rsi
0031ec49: lea    rcx,[rsp+0xc0]
0031ec51: call   0x1e5dcc59370
0031ec56: nop
0031ec57: lea    rcx,[rsp+0x140]
0031ec5f: call   0x1e5dcc10ce0
0031ec64: cmp    QWORD PTR [rsp+0xd0],0x0
0031ec6d: je     0x1e5dcf1ede9
0031ec73: mov    DWORD PTR [rsp+0x30],0xffffffff
0031ec7b: lea    rcx,[rsp+0xc0]
0031ec83: cmp    QWORD PTR [rsp+0xd8],0xf
0031ec8c: cmova  rcx,QWORD PTR [rsp+0xc0]
0031ec95: mov    edx,0x3a
0031ec9a: call   0x1e5dd0bdd7c
0031ec9f: test   rax,rax
0031eca2: je     0x1e5dcf1ece8
0031eca4: lea    rbx,[rax+0x1]
0031eca8: mov    rcx,rbx
0031ecab: call   0x1e5dd0d3494
0031ecb0: mov    DWORD PTR [rsp+0x30],eax
0031ecb4: mov    edx,0x3a
0031ecb9: mov    rcx,rbx
0031ecbc: call   0x1e5dd0bdd7c
0031ecc1: test   rax,rax
0031ecc4: je     0x1e5dcf1ece8
0031ecc6: lea    rdx,[rax+0x2]
0031ecca: mov    r8,0xffffffffffffffff
0031ecd1: inc    r8
0031ecd4: cmp    BYTE PTR [rdx+r8*1],0x0
0031ecd9: jne    0x1e5dcf1ecd1
0031ecdb: lea    rcx,[rsp+0xc0]
0031ece3: call   0x1e5dcc2a700
0031ece8: mov    rcx,QWORD PTR [rip+0x84b1a1]        # 0x1e5dd769e90
0031ecef: sub    rcx,QWORD PTR [rip+0x84b192]        # 0x1e5dd769e88
0031ecf6: sar    rcx,0x3
0031ecfa: movabs r14,0xaaaaaaaaaaaaaaab
0031ed04: imul   rcx,r14
0031ed08: cmp    DWORD PTR [rsp+0x30],ecx
0031ed0c: cmovl  ecx,DWORD PTR [rsp+0x30]
0031ed11: mov    eax,0x1
0031ed16: cmp    ecx,eax
0031ed18: cmovg  eax,ecx
0031ed1b: mov    DWORD PTR [rsp+0x30],eax
0031ed1f: xor    ebx,ebx
0031ed21: mov    QWORD PTR [rsp+0x40],rbx
0031ed26: mov    QWORD PTR [rsp+0x48],rbx
0031ed2b: mov    ecx,0x48
0031ed30: call   0x1e5dd09bee4
0031ed35: mov    QWORD PTR [rax],rax
0031ed38: mov    QWORD PTR [rax+0x8],rax
0031ed3c: mov    QWORD PTR [rax+0x10],rax
0031ed40: mov    WORD PTR [rax+0x18],0x101
0031ed46: mov    QWORD PTR [rsp+0x40],rax
0031ed4b: lea    rdx,[rsp+0x30]
0031ed50: lea    rcx,[rsp+0x40]
0031ed55: call   0x1e5dcf3d7a0
0031ed5a: lea    rcx,[rsp+0xc0]
0031ed62: cmp    rax,rcx
0031ed65: je     0x1e5dcf1ed91
0031ed67: lea    rdx,[rsp+0xc0]
0031ed6f: cmp    QWORD PTR [rsp+0xd8],0xf
0031ed78: cmova  rdx,QWORD PTR [rsp+0xc0]
0031ed81: mov    r8,QWORD PTR [rsp+0xd0]
0031ed89: mov    rcx,rax
0031ed8c: call   0x1e5dcc2a700
0031ed91: lea    rdx,[rsp+0x40]
0031ed96: call   0x1e5dce84350
0031ed9b: lea    rcx,[rsp+0xc0]
0031eda3: cmp    QWORD PTR [rsp+0xd8],0xf
0031edac: cmova  rcx,QWORD PTR [rsp+0xc0]
0031edb5: mov    edx,0x2
0031edba: call   0x1e5dce7cd20
0031edbf: nop
0031edc0: mov    r8,QWORD PTR [rsp+0x40]
0031edc5: mov    r8,QWORD PTR [r8+0x8]
0031edc9: lea    rdx,[rsp+0x40]
0031edce: lea    rcx,[rsp+0x40]
0031edd3: call   0x1e5dcc633e0
0031edd8: mov    edx,0x48
0031eddd: mov    rcx,QWORD PTR [rsp+0x40]
0031ede2: call   0x1e5dd09c290
0031ede7: jmp    0x1e5dcf1ee5f
0031ede9: mov    QWORD PTR [rsp+0x40],r14
0031edee: mov    QWORD PTR [rsp+0x48],r14
0031edf3: mov    ecx,0x48
0031edf8: call   0x1e5dd09bee4
0031edfd: mov    QWORD PTR [rax],rax
0031ee00: mov    QWORD PTR [rax+0x8],rax
0031ee04: mov    QWORD PTR [rax+0x10],rax
0031ee08: mov    WORD PTR [rax+0x18],0x101
0031ee0e: mov    QWORD PTR [rsp+0x40],rax
0031ee13: lea    rdx,[rsp+0x40]
0031ee18: call   0x1e5dce84350
0031ee1d: nop
0031ee1e: mov    r8,QWORD PTR [rsp+0x40]
0031ee23: mov    r8,QWORD PTR [r8+0x8]
0031ee27: lea    rdx,[rsp+0x40]
0031ee2c: lea    rcx,[rsp+0x40]
0031ee31: call   0x1e5dcc633e0
0031ee36: mov    edx,0x48
0031ee3b: mov    rcx,QWORD PTR [rsp+0x40]
0031ee40: call   0x1e5dd09c290
0031ee45: xor    edx,edx
0031ee47: lea    rcx,[rip+0x362e82]        # 0x1e5dd281cd0
0031ee4e: call   0x1e5dce826e0
0031ee53: xor    ebx,ebx
0031ee55: movabs r14,0xaaaaaaaaaaaaaaab
0031ee5f: mov    BYTE PTR [rsp+0x40],0x0
0031ee64: mov    QWORD PTR [rsp+0x48],rbx
0031ee69: movaps xmm0,XMMWORD PTR [rsp+0x40]
0031ee6e: movdqa XMMWORD PTR [rsp+0x40],xmm0
0031ee74: lea    rdx,[rsp+0x40]
0031ee79: call   0x1e5dcee3f00
0031ee7e: nop
0031ee7f: lea    rcx,[rsp+0xc0]
0031ee87: call   0x1e5dcc10ce0
0031ee8c: jmp    0x1e5dcf1ee9a
0031ee8e: xor    ebx,ebx
0031ee90: movabs r14,0xaaaaaaaaaaaaaaab
0031ee9a: mov    ecx,0x1
0031ee9f: mov    eax,ecx
0031eea1: xchg   DWORD PTR [rip+0x4eba99],eax        # 0x1e5dd40a940
0031eea7: test   eax,eax
0031eea9: je     0x1e5dcf1eef4
0031eeab: nop    DWORD PTR [rax+rax*1+0x0]
0031eeb0: mov    eax,DWORD PTR [rip+0x4eba8a]        # 0x1e5dd40a940
0031eeb6: test   eax,eax
0031eeb8: je     0x1e5dcf1eee5
0031eeba: nop    WORD PTR [rax+rax*1+0x0]
0031eec0: mov    eax,ecx
0031eec2: test   ecx,ecx
0031eec4: je     0x1e5dcf1eed9
0031eec6: pause
0031eec8: sub    eax,0x1
0031eecb: jne    0x1e5dcf1eec6
0031eecd: cmp    ecx,0x40
0031eed0: jl     0x1e5dcf1eed9
0031eed2: mov    ecx,0x40
0031eed7: jmp    0x1e5dcf1eedb
0031eed9: add    ecx,ecx
0031eedb: mov    eax,DWORD PTR [rip+0x4eba5f]        # 0x1e5dd40a940
0031eee1: test   eax,eax
0031eee3: jne    0x1e5dcf1eec0
0031eee5: mov    eax,0x1
0031eeea: xchg   DWORD PTR [rip+0x4eba50],eax        # 0x1e5dd40a940
0031eef0: test   eax,eax
0031eef2: jne    0x1e5dcf1eeb0
0031eef4: movups xmm6,XMMWORD PTR [rip+0x4eba4d]        # 0x1e5dd40a948
0031eefb: nop
0031eefc: mov    DWORD PTR [rip+0x4eba3e],ebx        # 0x1e5dd40a940
0031ef02: xorps  xmm0,xmm0
0031ef05: movups XMMWORD PTR [rsp+0x60],xmm0
0031ef0a: mov    QWORD PTR [rsp+0x70],0x4
0031ef13: mov    QWORD PTR [rsp+0x78],r15
0031ef18: mov    eax,DWORD PTR [rip+0x34785e]        # 0x1e5dd26677c
0031ef1e: mov    DWORD PTR [rsp+0x60],eax
0031ef22: mov    BYTE PTR [rsp+0x64],0x0
0031ef27: lea    rcx,[rsp+0x60]
0031ef2c: call   0x1e5dcc56f80
0031ef31: mov    rsi,rax
0031ef34: movd   eax,xmm6
0031ef38: test   al,al
0031ef3a: je     0x1e5dcf1f1cf
0031ef40: psrldq xmm6,0x8
0031ef45: movq   rbx,xmm6
0031ef4a: test   rbx,rbx
0031ef4d: je     0x1e5dcf1f1cf
0031ef53: test   rsi,rsi
0031ef56: je     0x1e5dcf1f1cf
0031ef5c: cmp    DWORD PTR [rip+0x4cb9c9],0x2        # 0x1e5dd3ea92c
0031ef63: jne    0x1e5dcf1f1cf
0031ef69: lea    rax,[rsp+0x180]
0031ef71: mov    QWORD PTR [rsp+0x40],rax
0031ef76: lea    rcx,[rsp+0x100]
0031ef7e: call   0x1e5dcf23d90
0031ef83: nop
0031ef84: cmp    QWORD PTR [rax+0x18],0xf
0031ef89: jbe    0x1e5dcf1ef8e
0031ef8b: mov    rax,QWORD PTR [rax]
0031ef8e: mov    rdx,rax
0031ef91: lea    rcx,[rsp+0x180]
0031ef99: call   0x1e5dcc0ca20
0031ef9e: mov    rdi,rax
0031efa1: mov    rdx,rbx
0031efa4: lea    rcx,[rsp+0x140]
0031efac: call   0x1e5dcc0ca20
0031efb1: nop
0031efb2: mov    r9,rdi
0031efb5: mov    r8,rax
0031efb8: mov    rdx,rsi
0031efbb: lea    rcx,[rsp+0xe0]
0031efc3: call   0x1e5dcc59370
0031efc8: nop
0031efc9: lea    rcx,[rsp+0x100]
0031efd1: call   0x1e5dcc10ce0
0031efd6: cmp    QWORD PTR [rsp+0xf0],0x0
0031efdf: je     0x1e5dcf1f152
0031efe5: mov    DWORD PTR [rsp+0x30],0xffffffff
0031efed: lea    rcx,[rsp+0xe0]
0031eff5: cmp    QWORD PTR [rsp+0xf8],0xf
0031effe: cmova  rcx,QWORD PTR [rsp+0xe0]
0031f007: mov    edx,0x3a
0031f00c: call   0x1e5dd0bdd7c
0031f011: test   rax,rax
0031f014: je     0x1e5dcf1f05a
0031f016: lea    rbx,[rax+0x1]
0031f01a: mov    rcx,rbx
0031f01d: call   0x1e5dd0d3494
0031f022: mov    DWORD PTR [rsp+0x30],eax
0031f026: mov    edx,0x3a
0031f02b: mov    rcx,rbx
0031f02e: call   0x1e5dd0bdd7c
0031f033: test   rax,rax
0031f036: je     0x1e5dcf1f05a
0031f038: lea    rdx,[rax+0x2]
0031f03c: mov    r8,0xffffffffffffffff
0031f043: inc    r8
0031f046: cmp    BYTE PTR [rdx+r8*1],0x0
0031f04b: jne    0x1e5dcf1f043
0031f04d: lea    rcx,[rsp+0xe0]
0031f055: call   0x1e5dcc2a700
0031f05a: mov    rcx,QWORD PTR [rip+0x84ae2f]        # 0x1e5dd769e90
0031f061: sub    rcx,QWORD PTR [rip+0x84ae20]        # 0x1e5dd769e88
0031f068: sar    rcx,0x3
0031f06c: imul   rcx,r14
0031f070: cmp    DWORD PTR [rsp+0x30],ecx
0031f074: cmovl  ecx,DWORD PTR [rsp+0x30]
0031f079: mov    eax,0x1
0031f07e: cmp    ecx,eax
0031f080: cmovg  eax,ecx
0031f083: mov    DWORD PTR [rsp+0x30],eax
0031f087: xor    r14d,r14d
0031f08a: mov    QWORD PTR [rsp+0x40],r14
0031f08f: mov    QWORD PTR [rsp+0x48],r14
0031f094: mov    ecx,0x48
0031f099: call   0x1e5dd09bee4
0031f09e: mov    QWORD PTR [rax],rax
0031f0a1: mov    QWORD PTR [rax+0x8],rax
0031f0a5: mov    QWORD PTR [rax+0x10],rax
0031f0a9: mov    WORD PTR [rax+0x18],0x101
0031f0af: mov    QWORD PTR [rsp+0x40],rax
0031f0b4: lea    rdx,[rsp+0x30]
0031f0b9: lea    rcx,[rsp+0x40]
0031f0be: call   0x1e5dcf3d7a0
0031f0c3: lea    rcx,[rsp+0xe0]
0031f0cb: cmp    rax,rcx
0031f0ce: je     0x1e5dcf1f0fa
0031f0d0: lea    rdx,[rsp+0xe0]
0031f0d8: cmp    QWORD PTR [rsp+0xf8],0xf
0031f0e1: cmova  rdx,QWORD PTR [rsp+0xe0]
0031f0ea: mov    r8,QWORD PTR [rsp+0xf0]
0031f0f2: mov    rcx,rax
0031f0f5: call   0x1e5dcc2a700
0031f0fa: lea    rdx,[rsp+0x40]
0031f0ff: call   0x1e5dce84350
0031f104: lea    rcx,[rsp+0xe0]
0031f10c: cmp    QWORD PTR [rsp+0xf8],0xf
0031f115: cmova  rcx,QWORD PTR [rsp+0xe0]
0031f11e: mov    edx,0x2
0031f123: call   0x1e5dce7cd20
0031f128: nop
0031f129: mov    r8,QWORD PTR [rsp+0x40]
0031f12e: mov    r8,QWORD PTR [r8+0x8]
0031f132: lea    rdx,[rsp+0x40]
0031f137: lea    rcx,[rsp+0x40]
0031f13c: call   0x1e5dcc633e0
0031f141: mov    edx,0x48
0031f146: mov    rcx,QWORD PTR [rsp+0x40]
0031f14b: call   0x1e5dd09c290
0031f150: jmp    0x1e5dcf1f1a0
0031f152: lea    rcx,[rsp+0x40]
0031f157: call   0x1e5dcc607e0
0031f15c: nop
0031f15d: lea    rdx,[rsp+0x40]
0031f162: call   0x1e5dce84350
0031f167: nop
0031f168: mov    r8,QWORD PTR [rsp+0x40]
0031f16d: mov    r8,QWORD PTR [r8+0x8]
0031f171: lea    rdx,[rsp+0x40]
0031f176: lea    rcx,[rsp+0x40]
0031f17b: call   0x1e5dcc633e0
0031f180: mov    edx,0x48
0031f185: mov    rcx,QWORD PTR [rsp+0x40]
0031f18a: call   0x1e5dd09c290
0031f18f: xor    edx,edx
0031f191: lea    rcx,[rip+0x362b38]        # 0x1e5dd281cd0
0031f198: call   0x1e5dce826e0
0031f19d: xor    r14d,r14d
0031f1a0: mov    BYTE PTR [rsp+0x40],0x0
0031f1a5: mov    QWORD PTR [rsp+0x48],r14
0031f1aa: movaps xmm0,XMMWORD PTR [rsp+0x40]
0031f1af: movdqa XMMWORD PTR [rsp+0x40],xmm0
0031f1b5: lea    rdx,[rsp+0x40]
0031f1ba: call   0x1e5dcee3f00
0031f1bf: nop
0031f1c0: lea    rcx,[rsp+0xe0]
0031f1c8: call   0x1e5dcc10ce0
0031f1cd: jmp    0x1e5dcf1f1d2
0031f1cf: xor    r14d,r14d
0031f1d2: mov    rbx,QWORD PTR [rip+0x84c437]        # 0x1e5dd76b610
0031f1d9: mov    QWORD PTR [rsp+0xa0],rbx
0031f1e1: mov    QWORD PTR [rip+0x84c428],r14        # 0x1e5dd76b610
0031f1e8: mov    rsi,QWORD PTR [rip+0x84c429]        # 0x1e5dd76b618
0031f1ef: mov    QWORD PTR [rsp+0xa8],rsi
0031f1f7: mov    QWORD PTR [rip+0x84c41a],r14        # 0x1e5dd76b618
0031f1fe: mov    rax,QWORD PTR [rip+0x84c41b]        # 0x1e5dd76b620
0031f205: mov    QWORD PTR [rsp+0xb0],rax
0031f20d: mov    QWORD PTR [rip+0x84c40c],r14        # 0x1e5dd76b620
0031f214: cmp    rbx,rsi
0031f217: je     0x1e5dcf1f3d6
0031f21d: xorps  xmm0,xmm0
0031f220: cmp    BYTE PTR [rbx+0x20],0x0
0031f224: je     0x1e5dcf1f269
0031f226: movups XMMWORD PTR [rsp+0x100],xmm0
0031f22e: mov    QWORD PTR [rsp+0x110],0x4
0031f23a: mov    QWORD PTR [rsp+0x118],r15
0031f242: mov    eax,DWORD PTR [rip+0x347534]        # 0x1e5dd26677c
0031f248: mov    DWORD PTR [rsp+0x100],eax
0031f24f: mov    BYTE PTR [rsp+0x104],0x0
0031f257: lea    rcx,[rsp+0x100]
0031f25f: call   0x1e5dcc56f80
0031f264: mov    rdi,rax
0031f267: jmp    0x1e5dcf1f2a4
0031f269: movups XMMWORD PTR [rsp+0x60],xmm0
0031f26e: mov    QWORD PTR [rsp+0x70],0x6
0031f277: mov    QWORD PTR [rsp+0x78],r15
0031f27c: mov    eax,DWORD PTR [rip+0x344966]        # 0x1e5dd263be8
0031f282: mov    DWORD PTR [rsp+0x60],eax
0031f286: movzx  eax,WORD PTR [rip+0x34495f]        # 0x1e5dd263bec
0031f28d: mov    WORD PTR [rsp+0x64],ax
0031f292: mov    BYTE PTR [rsp+0x66],0x0
0031f297: lea    rcx,[rsp+0x60]
0031f29c: call   0x1e5dcc56f80
0031f2a1: mov    rdi,rax
0031f2a4: test   rdi,rdi
0031f2a7: je     0x1e5dcf1f3cd
0031f2ad: cmp    QWORD PTR [rbx+0x10],0x0
0031f2b2: je     0x1e5dcf1f3cd
0031f2b8: lea    rax,[rsp+0x80]
0031f2c0: mov    QWORD PTR [rsp+0x40],rax
0031f2c5: xorps  xmm0,xmm0
0031f2c8: movups XMMWORD PTR [rsp+0x80],xmm0
0031f2d0: mov    QWORD PTR [rsp+0x90],r14
0031f2d8: mov    QWORD PTR [rsp+0x98],r14
0031f2e0: mov    ecx,0x20
0031f2e5: call   0x1e5dcc108e0
0031f2ea: mov    QWORD PTR [rsp+0x80],rax
0031f2f2: mov    QWORD PTR [rsp+0x90],0x12
0031f2fe: mov    QWORD PTR [rsp+0x98],0x1f
0031f30a: movups xmm0,XMMWORD PTR [rip+0x3629d7]        # 0x1e5dd281ce8
0031f311: movups XMMWORD PTR [rax],xmm0
0031f314: movzx  ecx,WORD PTR [rip+0x3629dd]        # 0x1e5dd281cf8
0031f31b: mov    WORD PTR [rax+0x10],cx
0031f31f: mov    BYTE PTR [rax+0x12],0x0
0031f323: mov    rdx,rbx
0031f326: cmp    QWORD PTR [rbx+0x18],0xf
0031f32b: jbe    0x1e5dcf1f330
0031f32d: mov    rdx,QWORD PTR [rbx]
0031f330: xorps  xmm0,xmm0
0031f333: movups XMMWORD PTR [rsp+0x140],xmm0
0031f33b: mov    QWORD PTR [rsp+0x150],r14
0031f343: mov    QWORD PTR [rsp+0x158],r14
0031f34b: mov    r8,0xffffffffffffffff
0031f352: inc    r8
0031f355: cmp    BYTE PTR [rdx+r8*1],0x0
0031f35a: jne    0x1e5dcf1f352
0031f35c: lea    rcx,[rsp+0x140]
0031f364: call   0x1e5dcc0ca90
0031f369: nop
0031f36a: lea    r9,[rsp+0x80]
0031f372: lea    r8,[rsp+0x140]
0031f37a: mov    rdx,rdi
0031f37d: lea    rcx,[rsp+0x180]
0031f385: call   0x1e5dcc59370
0031f38a: mov    rdx,QWORD PTR [rsp+0x198]
0031f392: cmp    rdx,0xf
0031f396: jbe    0x1e5dcf1f3cd
0031f398: inc    rdx
0031f39b: mov    rcx,QWORD PTR [rsp+0x180]
0031f3a3: mov    rax,rcx
0031f3a6: cmp    rdx,0x1000
0031f3ad: jb     0x1e5dcf1f3c8
0031f3af: add    rdx,0x27
0031f3b3: mov    rcx,QWORD PTR [rcx-0x8]
0031f3b7: sub    rax,rcx
0031f3ba: sub    rax,0x8
0031f3be: cmp    rax,0x1f
0031f3c2: ja     0x1e5dcf1f873
0031f3c8: call   0x1e5dd09c290
0031f3cd: add    rbx,0x28
0031f3d1: jmp    0x1e5dcf1f214
0031f3d6: lea    rcx,[rsp+0xa0]
0031f3de: call   0x1e5dcc0eac0
0031f3e3: xorps  xmm0,xmm0
0031f3e6: movups XMMWORD PTR [rsp+0x60],xmm0
0031f3eb: mov    QWORD PTR [rsp+0x70],r14
0031f3f0: mov    QWORD PTR [rsp+0x78],r14
0031f3f5: mov    ecx,0x20
0031f3fa: call   0x1e5dcc108e0
0031f3ff: mov    QWORD PTR [rsp+0x60],rax
0031f404: mov    QWORD PTR [rsp+0x70],0x14
0031f40d: mov    QWORD PTR [rsp+0x78],0x1f
0031f416: movups xmm0,XMMWORD PTR [rip+0x35a503]        # 0x1e5dd279920
0031f41d: movups XMMWORD PTR [rax],xmm0
0031f420: mov    ecx,DWORD PTR [rip+0x35a50a]        # 0x1e5dd279930
0031f426: mov    DWORD PTR [rax+0x10],ecx
0031f429: mov    BYTE PTR [rax+0x14],0x0
0031f42d: or     r12d,0x2
0031f431: mov    DWORD PTR [rsp+0x30],r12d
0031f436: lea    r8,[rsp+0x60]
0031f43b: lea    rdx,[rsp+0x40]
0031f440: lea    rcx,[rip+0x84edb9]        # 0x1e5dd76e200
0031f447: call   0x1e5dcc10600
0031f44c: mov    rax,QWORD PTR [rax]
0031f44f: cmp    BYTE PTR [rax+0x30],0x0
0031f453: je     0x1e5dcf1f462
0031f455: cmp    BYTE PTR [rip+0x84d5a4],0x0        # 0x1e5dd76ca00
0031f45c: jne    0x1e5dcf1f462
0031f45e: mov    bl,0x1
0031f460: jmp    0x1e5dcf1f464
0031f462: xor    bl,bl
0031f464: test   r12b,0x2
0031f468: je     0x1e5dcf1f4ab
0031f46a: and    r12d,0xfffffffd
0031f46e: mov    rdx,QWORD PTR [rsp+0x78]
0031f473: cmp    rdx,0xf
0031f477: jbe    0x1e5dcf1f4ab
0031f479: inc    rdx
0031f47c: mov    rcx,QWORD PTR [rsp+0x60]
0031f481: mov    rax,rcx
0031f484: cmp    rdx,0x1000
0031f48b: jb     0x1e5dcf1f4a6
0031f48d: add    rdx,0x27
0031f491: mov    rcx,QWORD PTR [rcx-0x8]
0031f495: sub    rax,rcx
0031f498: sub    rax,0x8
0031f49c: cmp    rax,0x1f
0031f4a0: ja     0x1e5dcf1f888
0031f4a6: call   0x1e5dd09c290
0031f4ab: test   bl,bl
0031f4ad: je     0x1e5dcf1f52d
0031f4af: mov    ecx,0x8
0031f4b4: call   0x1e5dd09bee4
0031f4b9: lea    rdx,[rip+0x363570]        # 0x1e5dd282a30
0031f4c0: mov    QWORD PTR [rax],rdx
0031f4c3: mov    QWORD PTR [rip+0x84d546],rax        # 0x1e5dd76ca10
0031f4ca: mov    ecx,0x8
0031f4cf: call   0x1e5dd09bee4
0031f4d4: lea    rcx,[rip+0x36356d]        # 0x1e5dd282a48
0031f4db: mov    QWORD PTR [rax],rcx
0031f4de: mov    QWORD PTR [rip+0x84d523],rax        # 0x1e5dd76ca08
0031f4e5: mov    rcx,QWORD PTR [rip+0x4cb354]        # 0x1e5dd3ea840
0031f4ec: mov    rax,QWORD PTR [rcx]
0031f4ef: xor    r9d,r9d
0031f4f2: lea    r8,[rip+0x3628df]        # 0x1e5dd281dd8
0031f4f9: mov    rdx,QWORD PTR [rip+0x84d510]        # 0x1e5dd76ca10
0031f500: call   QWORD PTR [rax+0x18]
0031f503: mov    rcx,QWORD PTR [rip+0x4cb336]        # 0x1e5dd3ea840
0031f50a: mov    rax,QWORD PTR [rcx]
0031f50d: xor    r9d,r9d
0031f510: lea    r8,[rip+0x3628d1]        # 0x1e5dd281de8
0031f517: mov    rdx,QWORD PTR [rip+0x84d4ea]        # 0x1e5dd76ca08
0031f51e: call   QWORD PTR [rax+0x18]
0031f521: mov    BYTE PTR [rip+0x84d4d8],0x1        # 0x1e5dd76ca00
0031f528: jmp    0x1e5dcf1f683
0031f52d: xorps  xmm0,xmm0
0031f530: movups XMMWORD PTR [rsp+0x80],xmm0
0031f538: mov    QWORD PTR [rsp+0x90],r14
0031f540: mov    QWORD PTR [rsp+0x98],r14
0031f548: mov    ecx,0x20
0031f54d: call   0x1e5dcc108e0
0031f552: mov    QWORD PTR [rsp+0x80],rax
0031f55a: mov    QWORD PTR [rsp+0x90],0x14
0031f566: mov    QWORD PTR [rsp+0x98],0x1f
0031f572: movups xmm0,XMMWORD PTR [rip+0x35a3a7]        # 0x1e5dd279920
0031f579: movups XMMWORD PTR [rax],xmm0
0031f57c: mov    edx,DWORD PTR [rip+0x35a3ae]        # 0x1e5dd279930
0031f582: mov    DWORD PTR [rax+0x10],edx
0031f585: mov    BYTE PTR [rax+0x14],0x0
0031f589: or     r12d,0x4
0031f58d: mov    DWORD PTR [rsp+0x30],r12d
0031f592: lea    r8,[rsp+0x80]
0031f59a: lea    rdx,[rsp+0x40]
0031f59f: lea    rcx,[rip+0x84ec5a]        # 0x1e5dd76e200
0031f5a6: call   0x1e5dcc10600
0031f5ab: mov    rax,QWORD PTR [rax]
0031f5ae: cmp    BYTE PTR [rax+0x30],0x0
0031f5b2: jne    0x1e5dcf1f5c1
0031f5b4: cmp    BYTE PTR [rip+0x84d445],0x0        # 0x1e5dd76ca00
0031f5bb: je     0x1e5dcf1f5c1
0031f5bd: mov    bl,0x1
0031f5bf: jmp    0x1e5dcf1f5c3
0031f5c1: xor    bl,bl
0031f5c3: test   r12b,0x4
0031f5c7: je     0x1e5dcf1f624
0031f5c9: mov    rdx,QWORD PTR [rsp+0x98]
0031f5d1: cmp    rdx,0xf
0031f5d5: jbe    0x1e5dcf1f60c
0031f5d7: inc    rdx
0031f5da: mov    rcx,QWORD PTR [rsp+0x80]
0031f5e2: mov    rax,rcx
0031f5e5: cmp    rdx,0x1000
0031f5ec: jb     0x1e5dcf1f607
0031f5ee: add    rdx,0x27
0031f5f2: mov    rcx,QWORD PTR [rcx-0x8]
0031f5f6: sub    rax,rcx
0031f5f9: sub    rax,0x8
0031f5fd: cmp    rax,0x1f
0031f601: ja     0x1e5dcf1f89d
0031f607: call   0x1e5dd09c290
0031f60c: mov    QWORD PTR [rsp+0x90],r14
0031f614: mov    QWORD PTR [rsp+0x98],r15
0031f61c: mov    BYTE PTR [rsp+0x80],0x0
0031f624: test   bl,bl
0031f626: je     0x1e5dcf1f683
0031f628: mov    rcx,QWORD PTR [rip+0x4cb211]        # 0x1e5dd3ea840
0031f62f: mov    rax,QWORD PTR [rcx]
0031f632: mov    rdx,QWORD PTR [rip+0x84d3d7]        # 0x1e5dd76ca10
0031f639: call   QWORD PTR [rax+0x28]
0031f63c: mov    rcx,QWORD PTR [rip+0x4cb1fd]        # 0x1e5dd3ea840
0031f643: mov    rax,QWORD PTR [rcx]
0031f646: mov    rdx,QWORD PTR [rip+0x84d3bb]        # 0x1e5dd76ca08
0031f64d: call   QWORD PTR [rax+0x28]
0031f650: mov    rcx,QWORD PTR [rip+0x84d3b9]        # 0x1e5dd76ca10
0031f657: test   rcx,rcx
0031f65a: je     0x1e5dcf1f666
0031f65c: mov    rax,QWORD PTR [rcx]
0031f65f: mov    edx,0x1
0031f664: call   QWORD PTR [rax]
0031f666: mov    rcx,QWORD PTR [rip+0x84d39b]        # 0x1e5dd76ca08
0031f66d: test   rcx,rcx
0031f670: je     0x1e5dcf1f67c
0031f672: mov    rax,QWORD PTR [rcx]
0031f675: mov    edx,0x1
0031f67a: call   QWORD PTR [rax]
0031f67c: mov    BYTE PTR [rip+0x84d37d],0x0        # 0x1e5dd76ca00
0031f683: movzx  esi,BYTE PTR [rsp+0x308]
0031f68b: movzx  r14d,BYTE PTR [rsp+0x300]
0031f694: mov    rcx,QWORD PTR [rip+0x4cb1bd]        # 0x1e5dd3ea858
0031f69b: mov    rax,QWORD PTR [rcx]
0031f69e: mov    rdx,r13
0031f6a1: call   QWORD PTR [rax+0x120]
0031f6a7: lea    rdx,[rip+0x36270a]        # 0x1e5dd281db8
0031f6ae: mov    rcx,rax
0031f6b1: call   0x1e5dd16bee0
0031f6b6: test   eax,eax
0031f6b8: jne    0x1e5dcf1f827
0031f6be: cmp    QWORD PTR [rip+0x4cb13a],0x0        # 0x1e5dd3ea800
0031f6c6: je     0x1e5dcf1f827
0031f6cc: call   0x1e5dcc1d4b0
0031f6d1: test   al,al
0031f6d3: je     0x1e5dcf1f6e2
0031f6d5: cmp    BYTE PTR [rip+0x84c594],0x0        # 0x1e5dd76bc70
0031f6dc: je     0x1e5dcf1f827
0031f6e2: xorps  xmm0,xmm0
0031f6e5: movaps XMMWORD PTR [rsp+0x200],xmm0
0031f6ed: mov    QWORD PTR [rsp+0x210],0x0
0031f6f9: mov    DWORD PTR [rsp+0x22c],0x0
0031f704: mov    BYTE PTR [rsp+0x228],0x0
0031f70c: mov    WORD PTR [rsp+0x244],0x1
0031f716: mov    BYTE PTR [rsp+0x1e4],0x0
0031f71e: mov    BYTE PTR [rsp+0x230],0x0
0031f726: mov    BYTE PTR [rsp+0x246],0x0
0031f72e: xor    ebx,ebx
0031f730: mov    DWORD PTR [rsp+0x1dc],ebx
0031f737: mov    rcx,QWORD PTR [rip+0x4cb0d2]        # 0x1e5dd3ea810
0031f73e: mov    rax,QWORD PTR [rcx]
0031f741: mov    r8,QWORD PTR [rax+0x1d8]
0031f748: lea    rdx,[rsp+0x1c0]
0031f750: call   r8
0031f753: test   al,al
0031f755: je     0x1e5dcf1f7a4
0031f757: movss  xmm0,DWORD PTR [rsp+0x1f8]
0031f760: movss  DWORD PTR [rip+0x4b52b0],xmm0        # 0x1e5dd3d4a18
0031f768: movsd  xmm1,QWORD PTR [rsp+0x200]
0031f771: movsd  QWORD PTR [rip+0x4b52cb],xmm1        # 0x1e5dd3d4a44
0031f779: mov    eax,DWORD PTR [rsp+0x208]
0031f780: mov    DWORD PTR [rip+0x4b52c6],eax        # 0x1e5dd3d4a4c
0031f786: movsd  xmm0,QWORD PTR [rsp+0x20c]
0031f78f: movsd  QWORD PTR [rip+0x4b52b9],xmm0        # 0x1e5dd3d4a50
0031f797: mov    eax,DWORD PTR [rsp+0x214]
0031f79e: mov    DWORD PTR [rip+0x4b52b4],eax        # 0x1e5dd3d4a58
0031f7a4: mov    rcx,QWORD PTR [rip+0x4cb055]        # 0x1e5dd3ea800
0031f7ab: mov    rax,QWORD PTR [rcx]
0031f7ae: call   QWORD PTR [rax+0x68]
0031f7b1: mov    rbx,rax
0031f7b4: mov    rcx,QWORD PTR [rip+0x4cb0ed]        # 0x1e5dd3ea8a8
0031f7bb: mov    rdx,QWORD PTR [rcx]
0031f7be: mov    r8,QWORD PTR [rdx+0xd0]
0031f7c5: call   r8
0031f7c8: test   al,al
0031f7ca: je     0x1e5dcf1f827
0031f7cc: test   rbx,rbx
0031f7cf: je     0x1e5dcf1f827
0031f7d1: mov    rax,QWORD PTR [rip+0x4cb018]        # 0x1e5dd3ea7f0
0031f7d8: mov    rcx,QWORD PTR [rax]
0031f7db: mov    rdi,QWORD PTR [rcx+0x190]
0031f7e2: call   0x1e5dcc1d4b0
0031f7e7: lea    rdx,[rsp+0x1c0]
0031f7ef: test   al,al
0031f7f1: cmovne rdx,rbx
0031f7f5: lea    rax,[rsp+0x180]
0031f7fd: mov    QWORD PTR [rsp+0x28],rax
0031f802: lea    rax,[rip+0x4b51cf]        # 0x1e5dd3d49d8
0031f809: mov    QWORD PTR [rsp+0x20],rax
0031f80e: lea    r9,[rsp+0x140]
0031f816: lea    r8,[rsp+0x100]
0031f81e: mov    rcx,QWORD PTR [rip+0x4cafcb]        # 0x1e5dd3ea7f0
0031f825: call   rdi
0031f827: movzx  r9d,sil
0031f82b: movzx  r8d,r14b
0031f82f: mov    rdx,r13
0031f832: mov    rcx,QWORD PTR [rsp+0x2f0]
0031f83a: call   QWORD PTR [rip+0x504038]        # 0x1e5dd423878
0031f840: nop
0031f841: movaps xmm6,XMMWORD PTR [rsp+0x2a0]
0031f849: add    rsp,0x2b0
0031f850: pop    r15
0031f852: pop    r14
0031f854: pop    r13
0031f856: pop    r12
0031f858: pop    rdi
0031f859: pop    rsi
0031f85a: pop    rbx
0031f85b: ret
0031f85c: xor    ebx,ebx
0031f85e: mov    QWORD PTR [rsp+0x20],rbx
0031f863: xor    r9d,r9d
0031f866: xor    r8d,r8d
0031f869: xor    edx,edx
0031f86b: xor    ecx,ecx
0031f86d: call   0x1e5dd0c2024
0031f872: nop
0031f873: mov    QWORD PTR [rsp+0x20],r14
0031f878: xor    r9d,r9d
0031f87b: xor    r8d,r8d
0031f87e: xor    edx,edx
0031f880: xor    ecx,ecx
0031f882: call   0x1e5dd0c2024
0031f887: nop
0031f888: mov    QWORD PTR [rsp+0x20],r14
0031f88d: xor    r9d,r9d
0031f890: xor    r8d,r8d
0031f893: xor    edx,edx
0031f895: xor    ecx,ecx
0031f897: call   0x1e5dd0c2024
0031f89c: int3
0031f89d: mov    QWORD PTR [rsp+0x20],r14
0031f8a2: xor    r9d,r9d
0031f8a5: xor    r8d,r8d
0031f8a8: xor    edx,edx
0031f8aa: xor    ecx,ecx
0031f8ac: call   0x1e5dd0c2024
