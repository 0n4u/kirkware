; FUN_1e5dcc138b0 RVA 0x138b0 Ghidra declared body 3115 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
000138b0: mov    rax,rsp
000138b3: mov    QWORD PTR [rax+0x10],rdx
000138b7: push   rbx
000138b8: push   rsi
000138b9: push   rdi
000138ba: push   r12
000138bc: push   r13
000138be: push   r14
000138c0: push   r15
000138c2: sub    rsp,0x1a0
000138c9: movaps XMMWORD PTR [rax-0x48],xmm6
000138cd: movaps XMMWORD PTR [rax-0x58],xmm7
000138d1: movaps XMMWORD PTR [rax-0x68],xmm8
000138d6: movaps XMMWORD PTR [rax-0x78],xmm9
000138db: movaps XMMWORD PTR [rax-0x88],xmm10
000138e3: movaps XMMWORD PTR [rax-0x98],xmm11
000138eb: movaps XMMWORD PTR [rax-0xa8],xmm12
000138f3: movaps XMMWORD PTR [rax-0xb8],xmm13
000138fb: movaps XMMWORD PTR [rax-0xc8],xmm14
00013903: movaps XMMWORD PTR [rax-0xd8],xmm15
0001390b: mov    rsi,rcx
0001390e: xor    edi,edi
00013910: mov    DWORD PTR [rax+0x18],edi
00013913: xorps  xmm0,xmm0
00013916: movups XMMWORD PTR [rax-0x128],xmm0
0001391d: movdqa xmm1,XMMWORD PTR [rip+0x66fffb]        # 0x1e5dd283920
00013925: movdqu XMMWORD PTR [rax-0x118],xmm1
0001392d: movsd  xmm0,QWORD PTR [rip+0x630083]        # 0x1e5dd2439b8
00013935: movsd  QWORD PTR [rax-0x128],xmm0
0001393d: movzx  eax,BYTE PTR [rip+0x63007c]        # 0x1e5dd2439c0
00013944: mov    BYTE PTR [rsp+0xb8],al
0001394b: mov    BYTE PTR [rsp+0xb9],dil
00013953: mov    r15d,0x1
00013959: mov    ebx,r15d
0001395c: mov    DWORD PTR [rsp+0x1f0],ebx
00013963: lea    r8,[rsp+0xb0]
0001396b: lea    rdx,[rsp+0x60]
00013970: lea    rcx,[rip+0xb5a889]        # 0x1e5dd76e200
00013977: call   0x1e5dcc10600
0001397c: mov    rax,QWORD PTR [rax]
0001397f: cmp    BYTE PTR [rax+0x30],dil
00013983: je     0x1e5dcc13aa2
00013989: xorps  xmm0,xmm0
0001398c: movups XMMWORD PTR [rsp+0xd0],xmm0
00013994: xorps  xmm1,xmm1
00013997: movdqu XMMWORD PTR [rsp+0xe0],xmm1
000139a0: mov    ecx,0x20
000139a5: call   0x1e5dcc108e0
000139aa: mov    QWORD PTR [rsp+0xd0],rax
000139b2: movdqa xmm0,XMMWORD PTR [rip+0x66ffd6]        # 0x1e5dd283990
000139ba: movdqu XMMWORD PTR [rsp+0xe0],xmm0
000139c3: movups xmm0,XMMWORD PTR [rip+0x62fffe]        # 0x1e5dd2439c8
000139ca: movups XMMWORD PTR [rax],xmm0
000139cd: mov    BYTE PTR [rax+0x10],dil
000139d1: mov    ebx,0x3
000139d6: mov    DWORD PTR [rsp+0x1f0],ebx
000139dd: lea    r8,[rsp+0xd0]
000139e5: lea    rdx,[rsp+0x80]
000139ed: lea    rcx,[rip+0xb5a80c]        # 0x1e5dd76e200
000139f4: call   0x1e5dcc10600
000139f9: mov    rax,QWORD PTR [rax]
000139fc: cmp    BYTE PTR [rax+0x30],dil
00013a00: je     0x1e5dcc13aa2
00013a06: xorps  xmm0,xmm0
00013a09: movups XMMWORD PTR [rsp+0x90],xmm0
00013a11: movdqa xmm1,XMMWORD PTR [rip+0x66ff67]        # 0x1e5dd283980
00013a19: movdqu XMMWORD PTR [rsp+0xa0],xmm1
00013a22: movsd  xmm0,QWORD PTR [rip+0x62ffb6]        # 0x1e5dd2439e0
00013a2a: movsd  QWORD PTR [rsp+0x90],xmm0
00013a33: mov    eax,DWORD PTR [rip+0x62ffaf]        # 0x1e5dd2439e8
00013a39: mov    DWORD PTR [rsp+0x98],eax
00013a40: movzx  eax,WORD PTR [rip+0x62ffa5]        # 0x1e5dd2439ec
00013a47: mov    WORD PTR [rsp+0x9c],ax
00013a4f: movzx  eax,BYTE PTR [rip+0x62ff98]        # 0x1e5dd2439ee
00013a56: mov    BYTE PTR [rsp+0x9e],al
00013a5d: mov    BYTE PTR [rsp+0x9f],dil
00013a65: mov    ebx,0x7
00013a6a: mov    DWORD PTR [rsp+0x1f0],ebx
00013a71: lea    r8,[rsp+0x90]
00013a79: lea    rdx,[rsp+0x70]
00013a7e: lea    rcx,[rip+0xb5906b]        # 0x1e5dd76caf0
00013a85: call   0x1e5dcc0fc90
00013a8a: mov    rax,QWORD PTR [rax]
00013a8d: movss  xmm0,DWORD PTR [rax+0x30]
00013a92: ucomiss xmm0,DWORD PTR [rip+0x66f697]        # 0x1e5dd283130
00013a99: jp     0x1e5dcc13a9d
00013a9b: je     0x1e5dcc13aa2
00013a9d: xor    r14b,r14b
00013aa0: jmp    0x1e5dcc13aa5
00013aa2: mov    r14b,0x1
00013aa5: test   bl,0x4
00013aa8: je     0x1e5dcc13b0b
00013aaa: and    ebx,0xfffffffb
00013aad: mov    rdx,QWORD PTR [rsp+0xa8]
00013ab5: cmp    rdx,0xf
00013ab9: jbe    0x1e5dcc13af0
00013abb: inc    rdx
00013abe: mov    rcx,QWORD PTR [rsp+0x90]
00013ac6: mov    rax,rcx
00013ac9: cmp    rdx,0x1000
00013ad0: jb     0x1e5dcc13aeb
00013ad2: add    rdx,0x27
00013ad6: mov    rcx,QWORD PTR [rcx-0x8]
00013ada: sub    rax,rcx
00013add: sub    rax,0x8
00013ae1: cmp    rax,0x1f
00013ae5: ja     0x1e5dcc14492
00013aeb: call   0x1e5dd09c290
00013af0: movdqa xmm0,XMMWORD PTR [rip+0x66fd98]        # 0x1e5dd283890
00013af8: movdqu XMMWORD PTR [rsp+0xa0],xmm0
00013b01: mov    BYTE PTR [rsp+0x90],0x0
00013b09: jmp    0x1e5dcc13b13
00013b0b: movdqa xmm0,XMMWORD PTR [rip+0x66fd7d]        # 0x1e5dd283890
00013b13: test   bl,0x2
00013b16: je     0x1e5dcc13b77
00013b18: and    ebx,0xfffffffd
00013b1b: mov    rdx,QWORD PTR [rsp+0xe8]
00013b23: cmp    rdx,0xf
00013b27: jbe    0x1e5dcc13b66
00013b29: inc    rdx
00013b2c: mov    rcx,QWORD PTR [rsp+0xd0]
00013b34: mov    rax,rcx
00013b37: cmp    rdx,0x1000
00013b3e: jb     0x1e5dcc13b59
00013b40: add    rdx,0x27
00013b44: mov    rcx,QWORD PTR [rcx-0x8]
00013b48: sub    rax,rcx
00013b4b: sub    rax,0x8
00013b4f: cmp    rax,0x1f
00013b53: ja     0x1e5dcc144a7
00013b59: call   0x1e5dd09c290
00013b5e: movdqa xmm0,XMMWORD PTR [rip+0x66fd2a]        # 0x1e5dd283890
00013b66: movdqu XMMWORD PTR [rsp+0xe0],xmm0
00013b6f: mov    BYTE PTR [rsp+0xd0],0x0
00013b77: test   bl,0x1
00013b7a: je     0x1e5dcc13bd8
00013b7c: mov    rdx,QWORD PTR [rsp+0xc8]
00013b84: cmp    rdx,0xf
00013b88: jbe    0x1e5dcc13bc7
00013b8a: inc    rdx
00013b8d: mov    rcx,QWORD PTR [rsp+0xb0]
00013b95: mov    rax,rcx
00013b98: cmp    rdx,0x1000
00013b9f: jb     0x1e5dcc13bba
00013ba1: add    rdx,0x27
00013ba5: mov    rcx,QWORD PTR [rcx-0x8]
00013ba9: sub    rax,rcx
00013bac: sub    rax,0x8
00013bb0: cmp    rax,0x1f
00013bb4: ja     0x1e5dcc144bc
00013bba: call   0x1e5dd09c290
00013bbf: movdqa xmm0,XMMWORD PTR [rip+0x66fcc9]        # 0x1e5dd283890
00013bc7: movdqu XMMWORD PTR [rsp+0xc0],xmm0
00013bd0: mov    BYTE PTR [rsp+0xb0],0x0
00013bd8: test   r14b,r14b
00013bdb: je     0x1e5dcc13bf0
00013bdd: cmp    BYTE PTR [rip+0x7d53c0],0x0        # 0x1e5dd3e8fa4
00013be4: je     0x1e5dcc13beb
00013be6: call   0x1e5dcc163b0
00013beb: jmp    0x1e5dcc14441
00013bf0: mov    rcx,QWORD PTR [rip+0x7d6cb1]        # 0x1e5dd3ea8a8
00013bf7: mov    rax,QWORD PTR [rcx]
00013bfa: mov    rdx,QWORD PTR [rax+0x60]
00013bfe: call   rdx
00013c00: mov    rcx,QWORD PTR [rip+0x7d6c99]        # 0x1e5dd3ea8a0
00013c07: mov    rdx,QWORD PTR [rcx]
00013c0a: mov    r8,QWORD PTR [rdx+0x18]
00013c0e: mov    edx,eax
00013c10: call   r8
00013c13: mov    r12,rax
00013c16: test   rax,rax
00013c19: je     0x1e5dcc14490
00013c1f: mov    rax,QWORD PTR [rax]
00013c22: mov    rdx,QWORD PTR [rax+0x418]
00013c29: mov    rcx,r12
00013c2c: call   rdx
00013c2e: test   al,al
00013c30: je     0x1e5dcc14490
00013c36: cmp    QWORD PTR [rip+0x6e6d82],0x0        # 0x1e5dd2fa9c0
00013c3e: jne    0x1e5dcc14490
00013c44: movss  xmm13,DWORD PTR [rip+0x66fa03]        # 0x1e5dd283650
00013c4d: mov    QWORD PTR [rsp+0x1f8],rdi
00013c55: mov    r14d,0xffffffff
00013c5b: mov    r13d,r14d
00013c5e: lea    rdx,[rip+0x62fb7b]        # 0x1e5dd2437e0
00013c65: mov    rcx,r12
00013c68: call   0x1e5dcc06cb0
00013c6d: lea    rdx,[rsp+0x30]
00013c72: mov    rcx,r12
00013c75: call   0x1e5dcc07470
00013c7a: mov    rax,QWORD PTR [r12]
00013c7e: mov    rdx,QWORD PTR [rax+0x48]
00013c82: mov    rcx,r12
00013c85: call   rdx
00013c87: movsd  xmm0,QWORD PTR [rax]
00013c8b: movsd  QWORD PTR [rsp+0x60],xmm0
00013c91: mov    eax,DWORD PTR [rax+0x8]
00013c94: mov    DWORD PTR [rsp+0x1f0],eax
00013c9b: movss  xmm11,DWORD PTR [rsp+0x38]
00013ca2: movss  xmm8,DWORD PTR [rsp+0x34]
00013ca9: movss  xmm10,DWORD PTR [rsp+0x30]
00013cb0: movss  xmm12,DWORD PTR [rip+0x6703c7]        # 0x1e5dd284080
00013cb9: movss  xmm15,DWORD PTR [rip+0x66f4ba]        # 0x1e5dd28317c
00013cc2: movss  xmm14,DWORD PTR [rip+0x66f8f9]        # 0x1e5dd2835c4
00013ccb: nop    DWORD PTR [rax+rax*1+0x0]
00013cd0: mov    rax,QWORD PTR [rip+0x7d6be1]        # 0x1e5dd3ea8b8
00013cd7: cmp    r15d,DWORD PTR [rax+0x1c]
00013cdb: jg     0x1e5dcc13fec
00013ce1: mov    rcx,QWORD PTR [rip+0x7d6bb8]        # 0x1e5dd3ea8a0
00013ce8: mov    rax,QWORD PTR [rcx]
00013ceb: mov    r8,QWORD PTR [rax+0x18]
00013cef: mov    edx,r15d
00013cf2: call   r8
00013cf5: mov    rbx,rax
00013cf8: test   rax,rax
00013cfb: je     0x1e5dcc13fe4
00013d01: cmp    rax,r12
00013d04: je     0x1e5dcc13fe4
00013d0a: mov    rcx,QWORD PTR [rax]
00013d0d: mov    rdx,QWORD PTR [rcx+0x418]
00013d14: mov    rcx,rax
00013d17: call   rdx
00013d19: test   al,al
00013d1b: je     0x1e5dcc13fe4
00013d21: mov    rax,QWORD PTR [rbx]
00013d24: mov    rdx,QWORD PTR [rax+0x20]
00013d28: mov    rcx,rbx
00013d2b: call   rdx
00013d2d: mov    rcx,QWORD PTR [rax]
00013d30: mov    rdx,QWORD PTR [rcx+0x40]
00013d34: mov    rcx,rax
00013d37: call   rdx
00013d39: test   al,al
00013d3b: jne    0x1e5dcc13fe4
00013d41: mov    rax,QWORD PTR [rbx]
00013d44: mov    rdx,QWORD PTR [rax+0x48]
00013d48: mov    rcx,rbx
00013d4b: call   rdx
00013d4d: mov    r14,rax
00013d50: mov    QWORD PTR [rsp+0x40],0x0
00013d59: mov    DWORD PTR [rsp+0x48],0x0
00013d61: mov    rcx,QWORD PTR [rsp+0x1e8]
00013d69: add    rcx,0x8
00013d6d: lea    rdx,[rsp+0x40]
00013d72: call   0x1e5dcc05f00
00013d77: movss  xmm6,DWORD PTR [r14+0x8]
00013d7d: movaps xmm1,xmm11
00013d81: subss  xmm1,xmm6
00013d85: movss  xmm7,DWORD PTR [r14+0x4]
00013d8b: movaps xmm0,xmm8
00013d8f: subss  xmm0,xmm7
00013d93: movss  xmm8,DWORD PTR [r14]
00013d98: movaps xmm2,xmm10
00013d9c: subss  xmm2,xmm8
00013da1: mulss  xmm2,xmm2
00013da5: mulss  xmm0,xmm0
00013da9: addss  xmm2,xmm0
00013dad: mulss  xmm1,xmm1
00013db1: addss  xmm2,xmm1
00013db5: xorps  xmm0,xmm0
00013db8: ucomiss xmm0,xmm2
00013dbb: ja     0x1e5dcc13dc8
00013dbd: xorps  xmm10,xmm10
00013dc1: sqrtss xmm10,xmm2
00013dc6: jmp    0x1e5dcc13dd4
00013dc8: movaps xmm0,xmm2
00013dcb: call   0x1e5dd1695e0
00013dd0: movaps xmm10,xmm0
00013dd4: divss  xmm10,DWORD PTR [rip+0x66f743]        # 0x1e5dd283520
00013ddd: movss  xmm9,DWORD PTR [rsp+0x44]
00013de4: mulss  xmm9,xmm15
00013de9: movss  xmm12,DWORD PTR [rsp+0x40]
00013df0: mulss  xmm12,xmm15
00013df5: movaps xmm0,xmm12
00013df9: call   0x1e5dd166ed0
00013dfe: movaps xmm15,xmm0
00013e02: subss  xmm7,DWORD PTR [rsp+0x34]
00013e08: subss  xmm8,DWORD PTR [rsp+0x30]
00013e0f: subss  xmm6,xmm11
00013e14: xorps  xmm6,XMMWORD PTR [rip+0x670265]        # 0x1e5dd284080
00013e1b: movaps xmm1,xmm7
00013e1e: movaps xmm0,xmm8
00013e22: call   0x1e5dd166040
00013e27: movaps xmm1,xmm0
00013e2a: movaps xmm0,xmm6
00013e2d: call   0x1e5dd166610
00013e32: movaps xmm6,xmm0
00013e35: mulss  xmm6,xmm14
00013e3a: movaps xmm1,xmm8
00013e3e: movaps xmm0,xmm7
00013e41: call   0x1e5dd166610
00013e46: movaps xmm11,xmm0
00013e4a: mulss  xmm11,xmm14
00013e4f: movaps xmm2,xmm11
00013e53: mulss  xmm2,xmm11
00013e58: movaps xmm1,xmm6
00013e5b: mulss  xmm1,xmm6
00013e5f: addss  xmm2,xmm1
00013e63: addss  xmm2,DWORD PTR [rip+0x66f2c5]        # 0x1e5dd283130
00013e6b: xorps  xmm0,xmm0
00013e6e: ucomiss xmm0,xmm2
00013e71: ja     0x1e5dcc13e7c
00013e73: xorps  xmm0,xmm0
00013e76: sqrtss xmm0,xmm2
00013e7a: jmp    0x1e5dcc13e84
00013e7c: movaps xmm0,xmm2
00013e7f: call   0x1e5dd1695e0
00013e84: addss  xmm0,DWORD PTR [rip+0x66f2b4]        # 0x1e5dd283140
00013e8c: movss  xmm8,DWORD PTR [rip+0x66f41b]        # 0x1e5dd2832b0
00013e95: divss  xmm8,xmm0
00013e9a: mulss  xmm11,xmm8
00013e9f: mulss  xmm11,DWORD PTR [rip+0x66f2d4]        # 0x1e5dd28317c
00013ea8: mulss  xmm8,xmm6
00013ead: mulss  xmm8,DWORD PTR [rip+0x66f2c6]        # 0x1e5dd28317c
00013eb6: movaps xmm0,xmm8
00013eba: call   0x1e5dd166ed0
00013ebf: movaps xmm6,xmm0
00013ec2: movaps xmm0,xmm9
00013ec6: call   0x1e5dd166ed0
00013ecb: movaps xmm7,xmm0
00013ece: mulss  xmm7,xmm15
00013ed3: mulss  xmm7,xmm10
00013ed8: movaps xmm0,xmm11
00013edc: call   0x1e5dd166ed0
00013ee1: mulss  xmm0,xmm6
00013ee5: mulss  xmm0,xmm10
00013eea: subss  xmm7,xmm0
00013eee: movaps xmm0,xmm9
00013ef2: call   0x1e5dd169290
00013ef7: movaps xmm9,xmm0
00013efb: mulss  xmm9,xmm15
00013f00: mulss  xmm9,xmm10
00013f05: movaps xmm0,xmm11
00013f09: call   0x1e5dd169290
00013f0e: mulss  xmm0,xmm6
00013f12: mulss  xmm0,xmm10
00013f17: subss  xmm9,xmm0
00013f1c: movaps xmm0,xmm12
00013f20: call   0x1e5dd169290
00013f25: movaps xmm6,xmm0
00013f28: movss  xmm12,DWORD PTR [rip+0x67014f]        # 0x1e5dd284080
00013f31: xorps  xmm6,xmm12
00013f35: mulss  xmm6,xmm10
00013f3a: movaps xmm0,xmm8
00013f3e: call   0x1e5dd169290
00013f43: xorps  xmm0,xmm12
00013f47: mulss  xmm0,xmm10
00013f4c: subss  xmm6,xmm0
00013f50: mulss  xmm9,xmm9
00013f55: mulss  xmm7,xmm7
00013f59: addss  xmm9,xmm7
00013f5e: mulss  xmm6,xmm6
00013f62: addss  xmm9,xmm6
00013f67: xorps  xmm0,xmm0
00013f6a: ucomiss xmm0,xmm9
00013f6e: ja     0x1e5dcc13f7a
00013f70: xorps  xmm0,xmm0
00013f73: sqrtss xmm0,xmm9
00013f78: jmp    0x1e5dcc13f83
00013f7a: movaps xmm0,xmm9
00013f7e: call   0x1e5dd1695e0
00013f83: comiss xmm13,xmm0
00013f87: jbe    0x1e5dcc13fc0
00013f89: movaps xmm13,xmm0
00013f8d: mov    QWORD PTR [rsp+0x1f8],rbx
00013f95: mov    rax,QWORD PTR [rbx]
00013f98: mov    rdx,QWORD PTR [rax+0x20]
00013f9c: mov    rcx,rbx
00013f9f: call   rdx
00013fa1: mov    rcx,rax
00013fa4: test   rax,rax
00013fa7: jne    0x1e5dcc13fb4
00013fa9: mov    r14d,0xffffffff
00013faf: mov    r13d,r14d
00013fb2: jmp    0x1e5dcc13fc6
00013fb4: mov    rax,QWORD PTR [rax]
00013fb7: mov    rdx,QWORD PTR [rax+0x48]
00013fbb: call   rdx
00013fbd: mov    r13d,eax
00013fc0: mov    r14d,0xffffffff
00013fc6: movss  xmm15,DWORD PTR [rip+0x66f1ad]        # 0x1e5dd28317c
00013fcf: movss  xmm10,DWORD PTR [rsp+0x30]
00013fd6: movss  xmm8,DWORD PTR [rsp+0x34]
00013fdd: movss  xmm11,DWORD PTR [rsp+0x38]
00013fe4: inc    r15d
00013fe7: jmp    0x1e5dcc13cd0
00013fec: cmp    QWORD PTR [rsp+0x1f8],0x0
00013ff5: je     0x1e5dcc14432
00013ffb: movss  xmm9,DWORD PTR [rip+0x66f69c]        # 0x1e5dd2836a0
00014004: mov    rax,QWORD PTR [r12]
00014008: mov    rdx,QWORD PTR [rax+0x8b8]
0001400f: mov    rcx,r12
00014012: call   rdx
00014014: mov    rbx,rax
00014017: test   rax,rax
0001401a: je     0x1e5dcc14180
00014020: lea    rdx,[rip+0x62f9f1]        # 0x1e5dd243a18
00014027: mov    rcx,rax
0001402a: call   0x1e5dcc06cb0
0001402f: test   rax,rax
00014032: je     0x1e5dcc1403e
00014034: cmp    DWORD PTR [rax+rbx*1],0x1
00014038: jge    0x1e5dcc14180
0001403e: movsxd rax,r13d
00014041: cmp    rax,0x81
00014047: jae    0x1e5dcc144d1
0001404d: lea    rdx,[rax+rax*4]
00014051: mov    r14,QWORD PTR [rsi+rdx*8+0x50]
00014056: test   r14,r14
00014059: je     0x1e5dcc14432
0001405f: mov    r9,QWORD PTR [rsi+rdx*8+0x48]
00014064: mov    r8,QWORD PTR [rsi+rdx*8+0x40]
00014069: dec    r8
0001406c: mov    rdx,QWORD PTR [rsi+rdx*8+0x38]
00014071: lea    rax,[r9-0x1]
00014075: add    rax,r14
00014078: and    rax,r8
0001407b: mov    rcx,QWORD PTR [rdx+rax*8]
0001407f: movss  xmm4,DWORD PTR [rcx+0x1c]
00014084: subss  xmm4,DWORD PTR [rsp+0x1f0]
0001408d: movss  xmm5,DWORD PTR [rcx+0x18]
00014092: subss  xmm5,DWORD PTR [rsp+0x64]
00014098: movss  xmm3,DWORD PTR [rcx+0x14]
0001409d: subss  xmm3,DWORD PTR [rsp+0x60]
000140a3: and    r8,r9
000140a6: mov    rax,QWORD PTR [rdx+r8*8]
000140aa: movss  xmm8,DWORD PTR [rax+0x1c]
000140b0: subss  xmm8,DWORD PTR [rsp+0x1f0]
000140ba: movss  xmm7,DWORD PTR [rax+0x18]
000140bf: subss  xmm7,DWORD PTR [rsp+0x64]
000140c5: movss  xmm6,DWORD PTR [rax+0x14]
000140ca: subss  xmm6,DWORD PTR [rsp+0x60]
000140d0: mulss  xmm5,xmm5
000140d4: mulss  xmm3,xmm3
000140d8: addss  xmm5,xmm3
000140dc: mulss  xmm4,xmm4
000140e0: addss  xmm5,xmm4
000140e4: xorps  xmm0,xmm0
000140e7: ucomiss xmm0,xmm5
000140ea: ja     0x1e5dcc140f7
000140ec: xorps  xmm9,xmm9
000140f0: sqrtss xmm9,xmm5
000140f5: jmp    0x1e5dcc14103
000140f7: movaps xmm0,xmm5
000140fa: call   0x1e5dd1695e0
000140ff: movaps xmm9,xmm0
00014103: mulss  xmm6,xmm6
00014107: mulss  xmm7,xmm7
0001410b: addss  xmm6,xmm7
0001410f: mulss  xmm8,xmm8
00014114: addss  xmm6,xmm8
00014119: xorps  xmm1,xmm1
0001411c: ucomiss xmm1,xmm6
0001411f: ja     0x1e5dcc1412a
00014121: xorps  xmm0,xmm0
00014124: sqrtss xmm0,xmm6
00014128: jmp    0x1e5dcc14132
0001412a: movaps xmm0,xmm6
0001412d: call   0x1e5dd1695e0
00014132: comiss xmm0,xmm9
00014136: jbe    0x1e5dcc14432
0001413c: dec    r14d
0001413f: cmp    r14d,0xffffffff
00014143: je     0x1e5dcc14432
00014149: mov    r15,QWORD PTR [rsp+0x1e8]
00014151: test   DWORD PTR [r15+0x20],0x801
00014159: je     0x1e5dcc14432
0001415f: movsxd rax,r13d
00014162: cmp    rax,0x81
00014168: jae    0x1e5dcc144d6
0001416e: jmp    0x1e5dcc1434c
00014173: nop    DWORD PTR [rax+0x0]
00014177: nop    WORD PTR [rax+rax*1+0x0]
00014180: movsxd rax,r13d
00014183: cmp    rax,0x81
00014189: jae    0x1e5dcc144db
0001418f: lea    rdx,[rax+rax*4]
00014193: cmp    rdi,QWORD PTR [rsi+rdx*8+0x50]
00014198: jae    0x1e5dcc1413f
0001419a: mov    rcx,QWORD PTR [rsi+rdx*8+0x48]
0001419f: add    rcx,rdi
000141a2: mov    rax,QWORD PTR [rsi+rdx*8+0x40]
000141a7: dec    rax
000141aa: and    rcx,rax
000141ad: mov    rax,QWORD PTR [rsi+rdx*8+0x38]
000141b2: mov    rbx,QWORD PTR [rax+rcx*8]
000141b6: xor    r8d,r8d
000141b9: movsd  xmm1,QWORD PTR [rbx]
000141bd: call   0x1e5dcc13740
000141c2: test   al,al
000141c4: je     0x1e5dcc14344
000141ca: mov    DWORD PTR [rsp+0x68],0x0
000141d2: movss  xmm6,DWORD PTR [rbx+0x8]
000141d7: subss  xmm6,xmm10
000141dc: movss  xmm7,DWORD PTR [rbx+0xc]
000141e1: subss  xmm7,xmm8
000141e6: movss  xmm8,DWORD PTR [rbx+0x10]
000141ec: subss  xmm8,xmm11
000141f1: xorps  xmm8,xmm12
000141f5: movaps xmm1,xmm7
000141f8: mulss  xmm1,xmm7
000141fc: movaps xmm0,xmm6
000141ff: mulss  xmm0,xmm6
00014203: addss  xmm1,xmm0
00014207: xorps  xmm0,xmm0
0001420a: ucomiss xmm0,xmm1
0001420d: ja     0x1e5dcc14218
0001420f: xorps  xmm0,xmm0
00014212: sqrtss xmm0,xmm1
00014216: jmp    0x1e5dcc14220
00014218: movaps xmm0,xmm1
0001421b: call   0x1e5dd1695e0
00014220: movaps xmm1,xmm0
00014223: movaps xmm0,xmm8
00014227: call   0x1e5dd166610
0001422c: mulss  xmm0,xmm14
00014231: movss  DWORD PTR [rsp+0x60],xmm0
00014237: movaps xmm1,xmm6
0001423a: movaps xmm0,xmm7
0001423d: call   0x1e5dd166610
00014242: mulss  xmm0,xmm14
00014247: movss  DWORD PTR [rsp+0x64],xmm0
0001424d: mov    QWORD PTR [rsp+0x40],0x0
00014256: mov    DWORD PTR [rsp+0x48],0x0
0001425e: mov    QWORD PTR [rsp+0x50],0x0
00014267: mov    DWORD PTR [rsp+0x58],0x0
0001426f: mov    QWORD PTR [rsp+0x80],0x0
0001427b: mov    DWORD PTR [rsp+0x88],0x0
00014286: mov    QWORD PTR [rsp+0x70],0x0
0001428f: mov    DWORD PTR [rsp+0x78],0x0
00014297: mov    rcx,QWORD PTR [rsp+0x1e8]
0001429f: add    rcx,0x8
000142a3: lea    r9,[rsp+0x70]
000142a8: lea    r8,[rsp+0x80]
000142b0: lea    rdx,[rsp+0x50]
000142b5: call   0x1e5dcc06020
000142ba: lea    r9,[rsp+0x70]
000142bf: lea    r8,[rsp+0x80]
000142c7: lea    rdx,[rsp+0x40]
000142cc: lea    rcx,[rsp+0x60]
000142d1: call   0x1e5dcc06020
000142d6: movss  xmm4,DWORD PTR [rsp+0x54]
000142dc: movaps xmm5,xmm4
000142df: mulss  xmm5,DWORD PTR [rsp+0x44]
000142e5: movss  xmm3,DWORD PTR [rsp+0x50]
000142eb: movaps xmm0,xmm3
000142ee: mulss  xmm0,DWORD PTR [rsp+0x40]
000142f4: addss  xmm5,xmm0
000142f8: movss  xmm2,DWORD PTR [rsp+0x58]
000142fe: movaps xmm1,xmm2
00014301: mulss  xmm1,DWORD PTR [rsp+0x48]
00014307: addss  xmm5,xmm1
0001430b: mulss  xmm4,xmm4
0001430f: mulss  xmm3,xmm3
00014313: addss  xmm4,xmm3
00014317: mulss  xmm2,xmm2
0001431b: addss  xmm4,xmm2
0001431f: divss  xmm5,xmm4
00014323: movaps xmm0,xmm5
00014326: call   0x1e5dd166180
0001432b: mulss  xmm0,xmm14
00014330: movss  xmm8,DWORD PTR [rsp+0x34]
00014337: comiss xmm9,xmm0
0001433b: jbe    0x1e5dcc14344
0001433d: movaps xmm9,xmm0
00014341: mov    r14d,edi
00014344: inc    rdi
00014347: jmp    0x1e5dcc14180
0001434c: lea    rbx,[rax+rax*4]
00014350: movsxd rdi,r14d
00014353: cmp    QWORD PTR [rsi+rbx*8+0x50],rdi
00014358: jbe    0x1e5dcc144e0
0001435e: mov    rcx,QWORD PTR [rsi+rbx*8+0x48]
00014363: add    rcx,rdi
00014366: mov    rax,QWORD PTR [rsi+rbx*8+0x40]
0001436b: dec    rax
0001436e: and    rcx,rax
00014371: mov    rax,QWORD PTR [rsi+rbx*8+0x38]
00014376: mov    r14,QWORD PTR [rax+rcx*8]
0001437a: lea    r8,[rsp+0x1f0]
00014382: movsd  xmm1,QWORD PTR [r14]
00014387: call   0x1e5dcc13740
0001438c: cmp    QWORD PTR [rsi+rbx*8+0x50],rdi
00014391: jbe    0x1e5dcc144e5
00014397: mov    rcx,QWORD PTR [rsi+rbx*8+0x48]
0001439c: add    rcx,rdi
0001439f: mov    rax,QWORD PTR [rsi+rbx*8+0x40]
000143a4: dec    rax
000143a7: and    rcx,rax
000143aa: mov    rax,QWORD PTR [rsi+rbx*8+0x38]
000143af: mov    rcx,QWORD PTR [rax+rcx*8]
000143b3: mov    BYTE PTR [rcx+0x20],0x1
000143b7: mov    rax,QWORD PTR [rip+0x7d64fa]        # 0x1e5dd3ea8b8
000143be: movsd  xmm0,QWORD PTR [r14]
000143c3: cmp    BYTE PTR [rsp+0x1f0],0x0
000143cb: je     0x1e5dcc14409
000143cd: movsd  xmm1,QWORD PTR [rax+0x28]
000143d2: divsd  xmm0,xmm1
000143d6: addsd  xmm0,QWORD PTR [rip+0x66ef52]        # 0x1e5dd283330
000143de: cvttsd2si eax,xmm0
000143e2: mov    ecx,DWORD PTR [r15+0x4]
000143e6: sub    ecx,eax
000143e8: movd   xmm0,ecx
000143ec: cvtdq2pd xmm0,xmm0
000143f0: mulsd  xmm0,xmm1
000143f4: cvtpd2ps xmm1,xmm0
000143f8: movss  xmm2,DWORD PTR [rip+0x66eeb0]        # 0x1e5dd2832b0
00014400: mov    cl,0x1
00014402: call   0x1e5dcc16d80
00014407: jmp    0x1e5dcc14441
00014409: divsd  xmm0,QWORD PTR [rax+0x28]
0001440e: addsd  xmm0,QWORD PTR [rip+0x66ef1a]        # 0x1e5dd283330
00014416: cvttsd2si eax,xmm0
0001441a: mov    DWORD PTR [r15+0x4],eax
0001441e: movss  xmm1,DWORD PTR [rip+0x66f342]        # 0x1e5dd283768
00014426: movaps xmm2,xmm1
00014429: xor    ecx,ecx
0001442b: call   0x1e5dcc16d80
00014430: jmp    0x1e5dcc14441
00014432: cmp    BYTE PTR [rip+0x7d4b6b],0x0        # 0x1e5dd3e8fa4
00014439: je     0x1e5dcc14441
0001443b: call   0x1e5dcc163b0
00014440: nop
00014441: lea    r11,[rsp+0x1a0]
00014449: movaps xmm6,XMMWORD PTR [r11-0x10]
0001444e: movaps xmm7,XMMWORD PTR [r11-0x20]
00014453: movaps xmm8,XMMWORD PTR [r11-0x30]
00014458: movaps xmm9,XMMWORD PTR [r11-0x40]
0001445d: movaps xmm10,XMMWORD PTR [r11-0x50]
00014462: movaps xmm11,XMMWORD PTR [r11-0x60]
00014467: movaps xmm12,XMMWORD PTR [r11-0x70]
0001446c: movaps xmm13,XMMWORD PTR [r11-0x80]
00014471: movaps xmm14,XMMWORD PTR [r11-0x90]
00014479: movaps xmm15,XMMWORD PTR [r11-0xa0]
00014481: mov    rsp,r11
00014484: pop    r15
00014486: pop    r14
00014488: pop    r13
0001448a: pop    r12
0001448c: pop    rdi
0001448d: pop    rsi
0001448e: pop    rbx
0001448f: ret
00014490: jmp    0x1e5dcc14441
00014492: mov    QWORD PTR [rsp+0x20],rdi
00014497: xor    r9d,r9d
0001449a: xor    r8d,r8d
0001449d: xor    edx,edx
0001449f: xor    ecx,ecx
000144a1: call   0x1e5dd0c2024
000144a6: nop
000144a7: mov    QWORD PTR [rsp+0x20],rdi
000144ac: xor    r9d,r9d
000144af: xor    r8d,r8d
000144b2: xor    edx,edx
000144b4: xor    ecx,ecx
000144b6: call   0x1e5dd0c2024
000144bb: nop
000144bc: mov    QWORD PTR [rsp+0x20],rdi
000144c1: xor    r9d,r9d
000144c4: xor    r8d,r8d
000144c7: xor    edx,edx
000144c9: xor    ecx,ecx
000144cb: call   0x1e5dd0c2024
000144d0: int3
000144d1: call   0x1e5dcc15010
000144d6: call   0x1e5dcc15010
