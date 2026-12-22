; FUN_1e5dcf1bd50 RVA 0x31bd50 Ghidra declared body 1746 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0031bd50: mov    QWORD PTR [rsp+0x8],rbx
0031bd55: mov    QWORD PTR [rsp+0x10],rsi
0031bd5a: mov    QWORD PTR [rsp+0x20],rdi
0031bd5f: push   r12
0031bd61: push   r14
0031bd63: push   r15
0031bd65: sub    rsp,0xd0
0031bd6c: mov    r12,rdx
0031bd6f: mov    r15,rcx
0031bd72: call   QWORD PTR [rip+0x4eec58]        # 0x1e5dd40a9d0
0031bd78: cmp    QWORD PTR [rip+0x84fef8],0x0        # 0x1e5dd76bc78
0031bd80: je     0x1e5dcf1be34
0031bd86: call   0x1e5dcc1d4b0
0031bd8b: test   al,al
0031bd8d: je     0x1e5dcf1be34
0031bd93: mov    rcx,QWORD PTR [rip+0x4ceb0e]        # 0x1e5dd3ea8a8
0031bd9a: mov    rax,QWORD PTR [rcx]
0031bd9d: mov    rdx,QWORD PTR [rax+0xd0]
0031bda4: call   rdx
0031bda6: test   al,al
0031bda8: je     0x1e5dcf1be34
0031bdae: mov    rcx,QWORD PTR [rip+0x4cea63]        # 0x1e5dd3ea818
0031bdb5: mov    rax,QWORD PTR [rcx]
0031bdb8: mov    rdx,QWORD PTR [rax+0x330]
0031bdbf: call   rdx
0031bdc1: mov    rbx,rax
0031bdc4: test   rax,rax
0031bdc7: je     0x1e5dcf1be34
0031bdc9: mov    rcx,QWORD PTR [rax]
0031bdcc: mov    r8,QWORD PTR [rcx+0x78]
0031bdd0: mov    rdx,QWORD PTR [rip+0x84fea1]        # 0x1e5dd76bc78
0031bdd7: mov    rcx,rax
0031bdda: call   r8
0031bddd: mov    rcx,QWORD PTR [rbx]
0031bde0: mov    rdx,QWORD PTR [rcx]
0031bde3: mov    rcx,rbx
0031bde6: call   rdx
0031bde8: mov    rax,QWORD PTR [rbx]
0031bdeb: xor    edx,edx
0031bded: mov    rcx,rbx
0031bdf0: call   QWORD PTR [rax+0x20]
0031bdf3: mov    BYTE PTR [rip+0x4cd1b2],0x1        # 0x1e5dd3e8fac
0031bdfa: mov    BYTE PTR [rip+0x84fe6f],0x1        # 0x1e5dd76bc70
0031be01: mov    rdx,r12
0031be04: mov    rcx,r15
0031be07: call   QWORD PTR [rip+0x4eebc3]        # 0x1e5dd40a9d0
0031be0d: mov    BYTE PTR [rip+0x84fe5c],0x0        # 0x1e5dd76bc70
0031be14: mov    BYTE PTR [rip+0x4cd191],0x0        # 0x1e5dd3e8fac
0031be1b: mov    rax,QWORD PTR [rbx]
0031be1e: mov    rcx,rbx
0031be21: call   QWORD PTR [rax+0x8]
0031be24: mov    rax,QWORD PTR [rbx]
0031be27: mov    rdx,QWORD PTR [rip+0x84fe4a]        # 0x1e5dd76bc78
0031be2e: mov    rcx,rbx
0031be31: call   QWORD PTR [rax+0x20]
0031be34: mov    rcx,QWORD PTR [rip+0x4cea6d]        # 0x1e5dd3ea8a8
0031be3b: mov    rax,QWORD PTR [rcx]
0031be3e: mov    rdx,QWORD PTR [rax+0x2a8]
0031be45: call   rdx
0031be47: test   al,al
0031be49: je     0x1e5dcf1c019
0031be4f: xorps  xmm0,xmm0
0031be52: movups XMMWORD PTR [rsp+0x30],xmm0
0031be57: xorps  xmm1,xmm1
0031be5a: movdqu XMMWORD PTR [rsp+0x40],xmm1
0031be60: mov    ecx,0x20
0031be65: call   0x1e5dcc108e0
0031be6a: mov    rdx,rax
0031be6d: mov    QWORD PTR [rsp+0x30],rax
0031be72: movdqa xmm0,XMMWORD PTR [rip+0x367b76]        # 0x1e5dd2839f0
0031be7a: movdqu XMMWORD PTR [rsp+0x40],xmm0
0031be80: movups xmm0,XMMWORD PTR [rip+0x35d8c9]        # 0x1e5dd279750
0031be87: movups XMMWORD PTR [rax],xmm0
0031be8a: mov    ecx,DWORD PTR [rip+0x35d8d0]        # 0x1e5dd279760
0031be90: mov    DWORD PTR [rax+0x10],ecx
0031be93: movzx  eax,WORD PTR [rip+0x35d8ca]        # 0x1e5dd279764
0031be9a: mov    WORD PTR [rdx+0x14],ax
0031be9e: mov    BYTE PTR [rdx+0x16],0x0
0031bea2: lea    r8,[rsp+0x30]
0031bea7: lea    rdx,[rsp+0x70]
0031beac: lea    rcx,[rip+0x85234d]        # 0x1e5dd76e200
0031beb3: call   0x1e5dcc10600
0031beb8: mov    rax,QWORD PTR [rax]
0031bebb: movzx  ebx,BYTE PTR [rax+0x30]
0031bebf: mov    rdx,QWORD PTR [rsp+0x48]
0031bec4: cmp    rdx,0xf
0031bec8: jbe    0x1e5dcf1befc
0031beca: inc    rdx
0031becd: mov    rcx,QWORD PTR [rsp+0x30]
0031bed2: mov    rax,rcx
0031bed5: cmp    rdx,0x1000
0031bedc: jb     0x1e5dcf1bef7
0031bede: add    rdx,0x27
0031bee2: mov    rcx,QWORD PTR [rcx-0x8]
0031bee6: sub    rax,rcx
0031bee9: sub    rax,0x8
0031beed: cmp    rax,0x1f
0031bef1: ja     0x1e5dcf1c3f6
0031bef7: call   0x1e5dd09c290
0031befc: test   bl,bl
0031befe: je     0x1e5dcf1bf11
0031bf00: mov    edx,0x1
0031bf05: lea    rcx,[rip+0x365cdc]        # 0x1e5dd281be8
0031bf0c: call   0x1e5dce826e0
0031bf11: xorps  xmm0,xmm0
0031bf14: movups XMMWORD PTR [rsp+0x30],xmm0
0031bf19: xorps  xmm1,xmm1
0031bf1c: movdqu XMMWORD PTR [rsp+0x40],xmm1
0031bf22: mov    ecx,0x20
0031bf27: call   0x1e5dcc108e0
0031bf2c: mov    r8,rax
0031bf2f: mov    QWORD PTR [rsp+0x30],rax
0031bf34: movdqa xmm0,XMMWORD PTR [rip+0x367a84]        # 0x1e5dd2839c0
0031bf3c: movdqu XMMWORD PTR [rsp+0x40],xmm0
0031bf42: movups xmm0,XMMWORD PTR [rip+0x35d97f]        # 0x1e5dd2798c8
0031bf49: movups XMMWORD PTR [rax],xmm0
0031bf4c: movzx  edx,WORD PTR [rip+0x35d985]        # 0x1e5dd2798d8
0031bf53: mov    WORD PTR [rax+0x10],dx
0031bf57: movzx  eax,BYTE PTR [rip+0x35d97c]        # 0x1e5dd2798da
0031bf5e: mov    BYTE PTR [r8+0x12],al
0031bf62: mov    BYTE PTR [r8+0x13],0x0
0031bf67: lea    r8,[rsp+0x30]
0031bf6c: lea    rdx,[rsp+0x70]
0031bf71: lea    rcx,[rip+0x852288]        # 0x1e5dd76e200
0031bf78: call   0x1e5dcc10600
0031bf7d: mov    rax,QWORD PTR [rax]
0031bf80: movzx  ebx,BYTE PTR [rax+0x30]
0031bf84: mov    rdx,QWORD PTR [rsp+0x48]
0031bf89: cmp    rdx,0xf
0031bf8d: jbe    0x1e5dcf1bfc1
0031bf8f: inc    rdx
0031bf92: mov    rcx,QWORD PTR [rsp+0x30]
0031bf97: mov    rax,rcx
0031bf9a: cmp    rdx,0x1000
0031bfa1: jb     0x1e5dcf1bfbc
0031bfa3: add    rdx,0x27
0031bfa7: mov    rcx,QWORD PTR [rcx-0x8]
0031bfab: sub    rax,rcx
0031bfae: sub    rax,0x8
0031bfb2: cmp    rax,0x1f
0031bfb6: ja     0x1e5dcf1c40d
0031bfbc: call   0x1e5dd09c290
0031bfc1: movdqa xmm0,XMMWORD PTR [rip+0x3678c7]        # 0x1e5dd283890
0031bfc9: movdqu XMMWORD PTR [rsp+0x40],xmm0
0031bfcf: mov    BYTE PTR [rsp+0x30],0x0
0031bfd4: test   bl,bl
0031bfd6: je     0x1e5dcf1c019
0031bfd8: mov    eax,DWORD PTR [rip+0x8524e2]        # 0x1e5dd76e4c0
0031bfde: cmp    eax,0x2
0031bfe1: jne    0x1e5dcf1c102
0031bfe7: mov    r8d,0x1
0031bfed: lea    rdx,[rip+0x365bf4]        # 0x1e5dd281be8
0031bff4: lea    rcx,[rip+0x852385]        # 0x1e5dd76e380
0031bffb: call   0x1e5dce7dd50
0031c000: mov    r8d,0x1
0031c006: lea    rdx,[rip+0x365bdb]        # 0x1e5dd281be8
0031c00d: lea    rcx,[rip+0x85236c]        # 0x1e5dd76e380
0031c014: call   0x1e5dce7e380
0031c019: mov    rcx,QWORD PTR [rip+0x4ce8a0]        # 0x1e5dd3ea8c0
0031c020: mov    rax,QWORD PTR [rcx]
0031c023: xor    edx,edx
0031c025: call   QWORD PTR [rax+0x30]
0031c028: mov    rbx,rax
0031c02b: test   rax,rax
0031c02e: je     0x1e5dcf1c3d6
0031c034: mov    rcx,QWORD PTR [rip+0x4ce885]        # 0x1e5dd3ea8c0
0031c03b: mov    rax,QWORD PTR [rcx]
0031c03e: mov    dl,0x2
0031c040: call   QWORD PTR [rax+0x30]
0031c043: test   rax,rax
0031c046: je     0x1e5dcf1c3d6
0031c04c: mov    rcx,QWORD PTR [rip+0x4ce855]        # 0x1e5dd3ea8a8
0031c053: mov    rax,QWORD PTR [rcx]
0031c056: mov    rdx,QWORD PTR [rax+0x2a8]
0031c05d: call   rdx
0031c05f: test   al,al
0031c061: jne    0x1e5dcf1c3f4
0031c067: cmp    BYTE PTR [rip+0x4b294f],al        # 0x1e5dd3ce9bc
0031c06d: jne    0x1e5dcf1c3f4
0031c073: movd   xmm0,DWORD PTR [rip+0x4b89e1]        # 0x1e5dd3d4a5c
0031c07b: cvtdq2ps xmm0,xmm0
0031c07e: movss  DWORD PTR [rip+0x84d27e],xmm0        # 0x1e5dd769304
0031c086: movd   xmm1,DWORD PTR [rip+0x4b89d2]        # 0x1e5dd3d4a60
0031c08e: cvtdq2ps xmm1,xmm1
0031c091: movss  DWORD PTR [rip+0x84d26f],xmm1        # 0x1e5dd769308
0031c099: mov    rcx,QWORD PTR [rip+0x4ce778]        # 0x1e5dd3ea818
0031c0a0: mov    rax,QWORD PTR [rcx]
0031c0a3: mov    rdx,QWORD PTR [rax+0x330]
0031c0aa: call   rdx
0031c0ac: mov    r14,rax
0031c0af: cmp    QWORD PTR [rip+0x4ee911],0x0        # 0x1e5dd40a9c8
0031c0b7: jne    0x1e5dcf1c128
0031c0b9: mov    rcx,QWORD PTR [rip+0x4ce758]        # 0x1e5dd3ea818
0031c0c0: mov    rax,QWORD PTR [rcx]
0031c0c3: mov    rsi,QWORD PTR [rax+0x2c0]
0031c0ca: call   QWORD PTR [rax+0x120]
0031c0d0: cdqe
0031c0d2: xor    edi,edi
0031c0d4: mov    DWORD PTR [rsp+0x28],edi
0031c0d8: mov    QWORD PTR [rsp+0x20],rax
0031c0dd: mov    r9d,0x1
0031c0e3: mov    r8d,DWORD PTR [rip+0x4b8976]        # 0x1e5dd3d4a60
0031c0ea: mov    edx,DWORD PTR [rip+0x4b896c]        # 0x1e5dd3d4a5c
0031c0f0: mov    rcx,QWORD PTR [rip+0x4ce721]        # 0x1e5dd3ea818
0031c0f7: call   rsi
0031c0f9: mov    QWORD PTR [rip+0x4ee8c8],rax        # 0x1e5dd40a9c8
0031c100: jmp    0x1e5dcf1c12a
0031c102: test   eax,eax
0031c104: jne    0x1e5dcf1c000
0031c10a: mov    r8d,0x1
0031c110: lea    rdx,[rip+0x365ad1]        # 0x1e5dd281be8
0031c117: lea    rcx,[rip+0x852262]        # 0x1e5dd76e380
0031c11e: call   0x1e5dce7dd50
0031c123: jmp    0x1e5dcf1c019
0031c128: xor    edi,edi
0031c12a: test   r14,r14
0031c12d: je     0x1e5dcf1c15c
0031c12f: call   0x1e5dcc1d4b0
0031c134: test   al,al
0031c136: je     0x1e5dcf1c141
0031c138: cmp    BYTE PTR [rip+0x84fb31],0x0        # 0x1e5dd76bc70
0031c13f: je     0x1e5dcf1c15c
0031c141: mov    rax,QWORD PTR [r14]
0031c144: xor    edx,edx
0031c146: mov    rcx,r14
0031c149: call   QWORD PTR [rax+0x20]
0031c14c: mov    rax,QWORD PTR [r14]
0031c14f: mov    rdx,QWORD PTR [rip+0x4ee872]        # 0x1e5dd40a9c8
0031c156: mov    rcx,r14
0031c159: call   QWORD PTR [rax+0x78]
0031c15c: call   0x1e5dcc1d4b0
0031c161: test   al,al
0031c163: je     0x1e5dcf1c16e
0031c165: cmp    BYTE PTR [rip+0x84fb04],0x0        # 0x1e5dd76bc70
0031c16c: je     0x1e5dcf1c17d
0031c16e: mov    rdx,rbx
0031c171: lea    rcx,[rip+0x4cdf48]        # 0x1e5dd3ea0c0
0031c178: call   0x1e5dcc1a4b0
0031c17d: mov    DWORD PTR [rsp+0x100],0x1
0031c188: lea    r8,[rsp+0x100]
0031c190: lea    rdx,[rsp+0x70]
0031c195: call   0x1e5dcdc1a00
0031c19a: mov    rcx,QWORD PTR [rax]
0031c19d: add    rcx,0x18
0031c1a1: call   0x1e5dcc525a0
0031c1a6: lea    r8,[rsp+0x100]
0031c1ae: lea    rdx,[rsp+0x70]
0031c1b3: call   0x1e5dcdc1a00
0031c1b8: mov    rcx,QWORD PTR [rax]
0031c1bb: add    rcx,0x18
0031c1bf: xorps  xmm0,xmm0
0031c1c2: movups XMMWORD PTR [rsp+0x30],xmm0
0031c1c7: movups XMMWORD PTR [rsp+0x40],xmm0
0031c1cc: movups XMMWORD PTR [rsp+0x50],xmm0
0031c1d1: movups XMMWORD PTR [rsp+0x60],xmm0
0031c1d6: mov    QWORD PTR [rsp+0x30],r15
0031c1db: lea    rax,[rip+0x4be4ae]        # 0x1e5dd3da690
0031c1e2: mov    QWORD PTR [rsp+0x68],rax
0031c1e7: lea    rdx,[rsp+0x30]
0031c1ec: call   0x1e5dcef3560
0031c1f1: lea    r8,[rsp+0x100]
0031c1f9: lea    rdx,[rsp+0x70]
0031c1fe: call   0x1e5dcdc1a00
0031c203: mov    rcx,QWORD PTR [rax]
0031c206: add    rcx,0x18
0031c20a: xorps  xmm0,xmm0
0031c20d: movups XMMWORD PTR [rsp+0x88],xmm0
0031c215: movups XMMWORD PTR [rsp+0x98],xmm0
0031c21d: movups XMMWORD PTR [rsp+0xa8],xmm0
0031c225: movups XMMWORD PTR [rsp+0xb8],xmm0
0031c22d: mov    QWORD PTR [rsp+0x88],r12
0031c235: lea    rax,[rip+0x4be434]        # 0x1e5dd3da670
0031c23c: mov    QWORD PTR [rsp+0xc0],rax
0031c244: lea    rdx,[rsp+0x88]
0031c24c: call   0x1e5dcef3560
0031c251: nop
0031c252: mov    rax,QWORD PTR [rsp+0xc0]
0031c25a: and    eax,0x3
0031c25d: sub    rax,0x1
0031c261: je     0x1e5dcf1c273
0031c263: cmp    rax,0x1
0031c267: jne    0x1e5dcf1c288
0031c269: lea    rcx,[rsp+0x88]
0031c271: jmp    0x1e5dcf1c27b
0031c273: mov    rcx,QWORD PTR [rsp+0xb0]
0031c27b: mov    rax,QWORD PTR [rsp+0xb8]
0031c283: mov    rdx,QWORD PTR [rax]
0031c286: call   rdx
0031c288: mov    QWORD PTR [rsp+0xc0],rdi
0031c290: mov    rax,QWORD PTR [rsp+0x68]
0031c295: and    eax,0x3
0031c298: sub    rax,0x1
0031c29c: je     0x1e5dcf1c2b5
0031c29e: cmp    rax,0x1
0031c2a2: jne    0x1e5dcf1c2c6
0031c2a4: mov    rax,QWORD PTR [rsp+0x60]
0031c2a9: mov    rdx,QWORD PTR [rax]
0031c2ac: lea    rcx,[rsp+0x30]
0031c2b1: call   rdx
0031c2b3: jmp    0x1e5dcf1c2c6
0031c2b5: mov    rax,QWORD PTR [rsp+0x60]
0031c2ba: mov    r8,QWORD PTR [rax]
0031c2bd: mov    rcx,QWORD PTR [rsp+0x58]
0031c2c2: call   r8
0031c2c5: nop
0031c2c6: mov    edx,0x1
0031c2cb: call   0x1e5dcc510a0
0031c2d0: movss  xmm0,DWORD PTR [rip+0x4b8740]        # 0x1e5dd3d4a18
0031c2d8: movss  DWORD PTR [rip+0x84d020],xmm0        # 0x1e5dd769300
0031c2e0: call   0x1e5dcc1d4b0
0031c2e5: test   al,al
0031c2e7: je     0x1e5dcf1c2f6
0031c2e9: cmp    BYTE PTR [rip+0x84f980],0x0        # 0x1e5dd76bc70
0031c2f0: je     0x1e5dcf1c3ae
0031c2f6: lea    rcx,[rsp+0x70]
0031c2fb: call   0x1e5dcc57020
0031c300: nop
0031c301: mov    rbx,QWORD PTR [rsp+0x70]
0031c306: mov    r15,QWORD PTR [rsp+0x78]
0031c30b: nop    DWORD PTR [rax+rax*1+0x0]
0031c310: cmp    rbx,r15
0031c313: je     0x1e5dcf1c3a4
0031c319: mov    rdx,rbx
0031c31c: lea    rcx,[rsp+0x88]
0031c324: call   0x1e5dcc0f400
0031c329: mov    rsi,QWORD PTR [rbx+0x20]
0031c32d: mov    QWORD PTR [rsp+0xa8],rsi
0031c335: xorps  xmm0,xmm0
0031c338: movups XMMWORD PTR [rsp+0x30],xmm0
0031c33d: mov    QWORD PTR [rsp+0x40],rdi
0031c342: mov    QWORD PTR [rsp+0x48],rdi
0031c347: mov    ecx,0x20
0031c34c: call   0x1e5dcc108e0
0031c351: mov    QWORD PTR [rsp+0x30],rax
0031c356: mov    QWORD PTR [rsp+0x40],0x10
0031c35f: mov    QWORD PTR [rsp+0x48],0x1f
0031c368: movups xmm0,XMMWORD PTR [rip+0x3658a1]        # 0x1e5dd281c10
0031c36f: movups XMMWORD PTR [rax],xmm0
0031c372: mov    BYTE PTR [rax+0x10],0x0
0031c376: xor    r9d,r9d
0031c379: lea    r8,[rsp+0x30]
0031c37e: mov    rdx,rsi
0031c381: mov    rcx,QWORD PTR [rip+0x84edd8]        # 0x1e5dd76b160
0031c388: call   0x1e5dcd4ce20
0031c38d: nop
0031c38e: lea    rcx,[rsp+0x88]
0031c396: call   0x1e5dcc10ce0
0031c39b: add    rbx,0x28
0031c39f: jmp    0x1e5dcf1c310
0031c3a4: lea    rcx,[rsp+0x70]
0031c3a9: call   0x1e5dcc0eac0
0031c3ae: test   r14,r14
0031c3b1: je     0x1e5dcf1c3d6
0031c3b3: call   0x1e5dcc1d4b0
0031c3b8: test   al,al
0031c3ba: je     0x1e5dcf1c3c5
0031c3bc: cmp    BYTE PTR [rip+0x84f8ad],0x0        # 0x1e5dd76bc70
0031c3c3: je     0x1e5dcf1c3d6
0031c3c5: mov    rax,QWORD PTR [r14]
0031c3c8: mov    rdx,QWORD PTR [rip+0x4ee5f9]        # 0x1e5dd40a9c8
0031c3cf: mov    rcx,r14
0031c3d2: call   QWORD PTR [rax+0x20]
0031c3d5: nop
0031c3d6: lea    r11,[rsp+0xd0]
0031c3de: mov    rbx,QWORD PTR [r11+0x20]
0031c3e2: mov    rsi,QWORD PTR [r11+0x28]
0031c3e6: mov    rdi,QWORD PTR [r11+0x38]
0031c3ea: mov    rsp,r11
0031c3ed: pop    r15
0031c3ef: pop    r14
0031c3f1: pop    r12
0031c3f3: ret
0031c3f4: jmp    0x1e5dcf1c3d6
0031c3f6: xor    edi,edi
0031c3f8: mov    QWORD PTR [rsp+0x20],rdi
0031c3fd: xor    r9d,r9d
0031c400: xor    r8d,r8d
0031c403: xor    edx,edx
0031c405: xor    ecx,ecx
0031c407: call   0x1e5dd0c2024
0031c40c: int3
0031c40d: xor    edi,edi
0031c40f: mov    QWORD PTR [rsp+0x20],rdi
0031c414: xor    r9d,r9d
0031c417: xor    r8d,r8d
0031c41a: xor    edx,edx
0031c41c: xor    ecx,ecx
0031c41e: call   0x1e5dd0c2024
