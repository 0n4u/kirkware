; FUN_1e5dcc0d100 RVA 0xd100 Ghidra declared body 5161 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0000d100: mov    rax,rsp
0000d103: mov    QWORD PTR [rax+0x10],rbx
0000d107: mov    QWORD PTR [rax+0x8],rcx
0000d10b: push   rsi
0000d10c: push   rdi
0000d10d: push   r12
0000d10f: push   r14
0000d111: push   r15
0000d113: sub    rsp,0x180
0000d11a: movaps XMMWORD PTR [rax-0x38],xmm6
0000d11e: movaps XMMWORD PTR [rax-0x48],xmm7
0000d122: movaps XMMWORD PTR [rax-0x58],xmm8
0000d127: movaps XMMWORD PTR [rax-0x68],xmm9
0000d12c: movaps XMMWORD PTR [rax-0x78],xmm10
0000d131: movaps XMMWORD PTR [rax-0x88],xmm11
0000d139: movaps XMMWORD PTR [rax-0x98],xmm12
0000d141: movaps XMMWORD PTR [rax-0xa8],xmm13
0000d149: movaps XMMWORD PTR [rax-0xb8],xmm14
0000d151: movaps XMMWORD PTR [rax-0xc8],xmm15
0000d159: mov    rdi,rdx
0000d15c: xor    r12d,r12d
0000d15f: mov    DWORD PTR [rax+0x8],r12d
0000d163: mov    BYTE PTR [rip+0x6ed406],r12b        # 0x1e5dd2fa570
0000d16a: mov    rcx,QWORD PTR [rip+0x7dd74f]        # 0x1e5dd3ea8c0
0000d171: mov    rax,QWORD PTR [rcx]
0000d174: xor    edx,edx
0000d176: call   QWORD PTR [rax+0x30]
0000d179: mov    QWORD PTR [rip+0x6ed3e0],rax        # 0x1e5dd2fa560
0000d180: test   rax,rax
0000d183: je     0x1e5dcc0e40f
0000d189: mov    rcx,QWORD PTR [rip+0x7dd730]        # 0x1e5dd3ea8c0
0000d190: mov    rax,QWORD PTR [rcx]
0000d193: mov    dl,0x2
0000d195: call   QWORD PTR [rax+0x30]
0000d198: mov    QWORD PTR [rip+0x6ed3c9],rax        # 0x1e5dd2fa568
0000d19f: test   rax,rax
0000d1a2: je     0x1e5dcc0e40f
0000d1a8: mov    rcx,QWORD PTR [rip+0x7dd6f9]        # 0x1e5dd3ea8a8
0000d1af: mov    rax,QWORD PTR [rcx]
0000d1b2: mov    rdx,QWORD PTR [rax+0x60]
0000d1b6: call   rdx
0000d1b8: mov    rcx,QWORD PTR [rip+0x7dd6e1]        # 0x1e5dd3ea8a0
0000d1bf: mov    rdx,QWORD PTR [rcx]
0000d1c2: mov    r8,QWORD PTR [rdx+0x18]
0000d1c6: mov    edx,eax
0000d1c8: call   r8
0000d1cb: mov    rbx,rax
0000d1ce: test   rax,rax
0000d1d1: je     0x1e5dcc0e45f
0000d1d7: cmp    QWORD PTR [rip+0x7dd6d1],0x0        # 0x1e5dd3ea8b0
0000d1df: je     0x1e5dcc0e45f
0000d1e5: xorps  xmm0,xmm0
0000d1e8: movups XMMWORD PTR [rsp+0x30],xmm0
0000d1ed: movdqa xmm1,XMMWORD PTR [rip+0x67675b]        # 0x1e5dd283950
0000d1f5: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d1fb: movsd  xmm0,QWORD PTR [rip+0x63638d]        # 0x1e5dd243590
0000d203: movsd  QWORD PTR [rsp+0x30],xmm0
0000d209: mov    eax,DWORD PTR [rip+0x636389]        # 0x1e5dd243598
0000d20f: mov    DWORD PTR [rsp+0x38],eax
0000d213: mov    BYTE PTR [rsp+0x3c],0x0
0000d218: lea    r8,[rsp+0x30]
0000d21d: lea    rdx,[rsp+0x70]
0000d222: lea    rcx,[rip+0xb60fd7]        # 0x1e5dd76e200
0000d229: call   0x1e5dcc10600
0000d22e: mov    rax,QWORD PTR [rax]
0000d231: movzx  esi,BYTE PTR [rax+0x30]
0000d235: mov    rdx,QWORD PTR [rsp+0x48]
0000d23a: cmp    rdx,0xf
0000d23e: jbe    0x1e5dcc0d272
0000d240: inc    rdx
0000d243: mov    rcx,QWORD PTR [rsp+0x30]
0000d248: mov    rax,rcx
0000d24b: cmp    rdx,0x1000
0000d252: jb     0x1e5dcc0d26d
0000d254: add    rdx,0x27
0000d258: mov    rcx,QWORD PTR [rcx-0x8]
0000d25c: sub    rax,rcx
0000d25f: sub    rax,0x8
0000d263: cmp    rax,0x1f
0000d267: ja     0x1e5dcc0e461
0000d26d: call   0x1e5dd09c290
0000d272: xorps  xmm0,xmm0
0000d275: test   sil,sil
0000d278: jne    0x1e5dcc0d2b5
0000d27a: mov    DWORD PTR [rip+0x6ed2f0],0x0        # 0x1e5dd2fa574
0000d284: mov    QWORD PTR [rip+0x6ed2c5],r12        # 0x1e5dd2fa550
0000d28b: mov    DWORD PTR [rip+0x6ed2ff],0xffffffff        # 0x1e5dd2fa594
0000d295: mov    DWORD PTR [rip+0x6ed2f9],0x0        # 0x1e5dd2fa598
0000d29f: movaps XMMWORD PTR [rip+0x6ed2da],xmm0        # 0x1e5dd2fa580
0000d2a6: mov    DWORD PTR [rip+0x6ed2e0],0x0        # 0x1e5dd2fa590
0000d2b0: jmp    0x1e5dcc0e40f
0000d2b5: movups XMMWORD PTR [rsp+0x30],xmm0
0000d2ba: mov    QWORD PTR [rsp+0x40],r12
0000d2bf: mov    QWORD PTR [rsp+0x48],r12
0000d2c4: mov    ecx,0x20
0000d2c9: call   0x1e5dcc108e0
0000d2ce: mov    QWORD PTR [rsp+0x30],rax
0000d2d3: mov    QWORD PTR [rsp+0x40],0x10
0000d2dc: mov    QWORD PTR [rsp+0x48],0x1f
0000d2e5: movups xmm0,XMMWORD PTR [rip+0x6365f4]        # 0x1e5dd2438e0
0000d2ec: movups XMMWORD PTR [rax],xmm0
0000d2ef: mov    BYTE PTR [rax+0x10],0x0
0000d2f3: xor    edx,edx
0000d2f5: lea    rcx,[rsp+0x30]
0000d2fa: call   0x1e5dcc065e0
0000d2ff: test   al,al
0000d301: jne    0x1e5dcc0d341
0000d303: mov    DWORD PTR [rip+0x6ed267],0x0        # 0x1e5dd2fa574
0000d30d: mov    QWORD PTR [rip+0x6ed23c],r12        # 0x1e5dd2fa550
0000d314: mov    DWORD PTR [rip+0x6ed276],0xffffffff        # 0x1e5dd2fa594
0000d31e: mov    DWORD PTR [rip+0x6ed270],0x0        # 0x1e5dd2fa598
0000d328: xorps  xmm0,xmm0
0000d32b: movaps XMMWORD PTR [rip+0x6ed24e],xmm0        # 0x1e5dd2fa580
0000d332: mov    DWORD PTR [rip+0x6ed254],0x0        # 0x1e5dd2fa590
0000d33c: jmp    0x1e5dcc0e40f
0000d341: mov    r14d,0x10
0000d347: mov    esi,DWORD PTR [rip+0x7d7443]        # 0x1e5dd3e4790
0000d34d: mov    rax,QWORD PTR gs:0x58
0000d356: mov    rcx,QWORD PTR [rax+rsi*8]
0000d35a: mov    eax,DWORD PTR [r14+rcx*1]
0000d35e: cmp    DWORD PTR [rip+0xb5f85c],eax        # 0x1e5dd76cbc0
0000d364: jle    0x1e5dcc0d3a5
0000d366: lea    rcx,[rip+0xb5f853]        # 0x1e5dd76cbc0
0000d36d: call   0x1e5dd09be68
0000d372: cmp    DWORD PTR [rip+0xb5f847],0xffffffff        # 0x1e5dd76cbc0
0000d379: jne    0x1e5dcc0d3a5
0000d37b: mov    rcx,QWORD PTR [rip+0x7dd506]        # 0x1e5dd3ea888
0000d382: mov    rax,QWORD PTR [rcx]
0000d385: lea    rdx,[rip+0x63656c]        # 0x1e5dd2438f8
0000d38c: call   QWORD PTR [rax+0x88]
0000d392: mov    QWORD PTR [rip+0xb60eb7],rax        # 0x1e5dd76e250
0000d399: lea    rcx,[rip+0xb5f820]        # 0x1e5dd76cbc0
0000d3a0: call   0x1e5dd09bdfc
0000d3a5: mov    rax,QWORD PTR gs:0x58
0000d3ae: mov    rcx,QWORD PTR [rax+rsi*8]
0000d3b2: mov    eax,DWORD PTR [r14+rcx*1]
0000d3b6: cmp    DWORD PTR [rip+0xb5f7b4],eax        # 0x1e5dd76cb70
0000d3bc: jle    0x1e5dcc0d3fd
0000d3be: lea    rcx,[rip+0xb5f7ab]        # 0x1e5dd76cb70
0000d3c5: call   0x1e5dd09be68
0000d3ca: cmp    DWORD PTR [rip+0xb5f79f],0xffffffff        # 0x1e5dd76cb70
0000d3d1: jne    0x1e5dcc0d3fd
0000d3d3: mov    rcx,QWORD PTR [rip+0x7dd4ae]        # 0x1e5dd3ea888
0000d3da: mov    rax,QWORD PTR [rcx]
0000d3dd: lea    rdx,[rip+0x63651c]        # 0x1e5dd243900
0000d3e4: call   QWORD PTR [rax+0x88]
0000d3ea: mov    QWORD PTR [rip+0xb60e57],rax        # 0x1e5dd76e248
0000d3f1: lea    rcx,[rip+0xb5f778]        # 0x1e5dd76cb70
0000d3f8: call   0x1e5dd09bdfc
0000d3fd: mov    r14,QWORD PTR [rip+0xb60e4c]        # 0x1e5dd76e250
0000d404: xor    r14d,DWORD PTR [r14+0x54]
0000d408: mov    r15,QWORD PTR [rip+0xb60e39]        # 0x1e5dd76e248
0000d40f: xor    r15d,DWORD PTR [r15+0x54]
0000d413: xorps  xmm0,xmm0
0000d416: movups XMMWORD PTR [rsp+0x30],xmm0
0000d41b: xorps  xmm1,xmm1
0000d41e: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d424: mov    ecx,0x20
0000d429: call   0x1e5dcc108e0
0000d42e: mov    rdx,rax
0000d431: mov    QWORD PTR [rsp+0x30],rax
0000d436: movdqa xmm0,XMMWORD PTR [rip+0x6765a2]        # 0x1e5dd2839e0
0000d43e: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d444: movups xmm0,XMMWORD PTR [rip+0x6361dd]        # 0x1e5dd243628
0000d44b: movups XMMWORD PTR [rax],xmm0
0000d44e: mov    ecx,DWORD PTR [rip+0x6361e4]        # 0x1e5dd243638
0000d454: mov    DWORD PTR [rax+0x10],ecx
0000d457: movzx  eax,BYTE PTR [rip+0x6361de]        # 0x1e5dd24363c
0000d45e: mov    BYTE PTR [rdx+0x14],al
0000d461: mov    BYTE PTR [rdx+0x15],0x0
0000d465: lea    r8,[rsp+0x30]
0000d46a: lea    rdx,[rsp+0x70]
0000d46f: lea    rcx,[rip+0xb5f67a]        # 0x1e5dd76caf0
0000d476: call   0x1e5dcc0fc90
0000d47b: mov    rax,QWORD PTR [rax]
0000d47e: movss  xmm7,DWORD PTR [rax+0x30]
0000d483: mov    rdx,QWORD PTR [rsp+0x48]
0000d488: cmp    rdx,0xf
0000d48c: jbe    0x1e5dcc0d4c0
0000d48e: inc    rdx
0000d491: mov    rcx,QWORD PTR [rsp+0x30]
0000d496: mov    rax,rcx
0000d499: cmp    rdx,0x1000
0000d4a0: jb     0x1e5dcc0d4bb
0000d4a2: add    rdx,0x27
0000d4a6: mov    rcx,QWORD PTR [rcx-0x8]
0000d4aa: sub    rax,rcx
0000d4ad: sub    rax,0x8
0000d4b1: cmp    rax,0x1f
0000d4b5: ja     0x1e5dcc0e476
0000d4bb: call   0x1e5dd09c290
0000d4c0: xorps  xmm0,xmm0
0000d4c3: movups XMMWORD PTR [rsp+0x30],xmm0
0000d4c8: xorps  xmm1,xmm1
0000d4cb: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d4d1: mov    ecx,0x20
0000d4d6: call   0x1e5dcc108e0
0000d4db: mov    rcx,rax
0000d4de: mov    QWORD PTR [rsp+0x30],rax
0000d4e3: movdqa xmm0,XMMWORD PTR [rip+0x676575]        # 0x1e5dd283a60
0000d4eb: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d4f1: movups xmm0,XMMWORD PTR [rip+0x6361c8]        # 0x1e5dd2436c0
0000d4f8: movups XMMWORD PTR [rax],xmm0
0000d4fb: movsd  xmm0,QWORD PTR [rip+0x6361cd]        # 0x1e5dd2436d0
0000d503: movsd  QWORD PTR [rax+0x10],xmm0
0000d508: mov    eax,DWORD PTR [rip+0x6361ca]        # 0x1e5dd2436d8
0000d50e: mov    DWORD PTR [rcx+0x18],eax
0000d511: movzx  eax,BYTE PTR [rip+0x6361c4]        # 0x1e5dd2436dc
0000d518: mov    BYTE PTR [rcx+0x1c],al
0000d51b: mov    BYTE PTR [rcx+0x1d],0x0
0000d51f: lea    r8,[rsp+0x30]
0000d524: lea    rdx,[rsp+0x70]
0000d529: lea    rcx,[rip+0xb5f5c0]        # 0x1e5dd76caf0
0000d530: call   0x1e5dcc0fc90
0000d535: mov    rax,QWORD PTR [rax]
0000d538: movss  xmm15,DWORD PTR [rax+0x30]
0000d53e: mov    rdx,QWORD PTR [rsp+0x48]
0000d543: cmp    rdx,0xf
0000d547: jbe    0x1e5dcc0d57b
0000d549: inc    rdx
0000d54c: mov    rcx,QWORD PTR [rsp+0x30]
0000d551: mov    rax,rcx
0000d554: cmp    rdx,0x1000
0000d55b: jb     0x1e5dcc0d576
0000d55d: add    rdx,0x27
0000d561: mov    rcx,QWORD PTR [rcx-0x8]
0000d565: sub    rax,rcx
0000d568: sub    rax,0x8
0000d56c: cmp    rax,0x1f
0000d570: ja     0x1e5dcc0e48b
0000d576: call   0x1e5dd09c290
0000d57b: xorps  xmm8,xmm8
0000d57f: mov    QWORD PTR [rsp+0x50],0x0
0000d588: mov    DWORD PTR [rsp+0x58],0x0
0000d590: mov    QWORD PTR [rsp+0x80],0x0
0000d59c: mov    DWORD PTR [rsp+0x88],0x0
0000d5a7: movsd  xmm0,QWORD PTR [rdi]
0000d5ab: movsd  QWORD PTR [rsp+0x60],xmm0
0000d5b1: mov    eax,DWORD PTR [rdi+0x8]
0000d5b4: mov    DWORD PTR [rsp+0x68],eax
0000d5b8: lea    rax,[rsp+0x50]
0000d5bd: mov    QWORD PTR [rsp+0x20],rax
0000d5c2: lea    r9,[rsp+0x80]
0000d5ca: lea    r8,[rsp+0x60]
0000d5cf: mov    rdx,rbx
0000d5d2: lea    rcx,[rip+0x6ecf77]        # 0x1e5dd2fa550
0000d5d9: call   0x1e5dcc0af40
0000d5de: xorps  xmm0,xmm0
0000d5e1: test   al,al
0000d5e3: je     0x1e5dcc0e3d9
0000d5e9: movups XMMWORD PTR [rsp+0x30],xmm0
0000d5ee: movdqa xmm1,XMMWORD PTR [rip+0x67635a]        # 0x1e5dd283950
0000d5f6: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d5fc: movsd  xmm0,QWORD PTR [rip+0x635f9c]        # 0x1e5dd2435a0
0000d604: movsd  QWORD PTR [rsp+0x30],xmm0
0000d60a: mov    eax,DWORD PTR [rip+0x635f98]        # 0x1e5dd2435a8
0000d610: mov    DWORD PTR [rsp+0x38],eax
0000d614: mov    BYTE PTR [rsp+0x3c],0x0
0000d619: lea    r8,[rsp+0x30]
0000d61e: lea    rdx,[rsp+0x70]
0000d623: lea    rcx,[rip+0xb60bd6]        # 0x1e5dd76e200
0000d62a: call   0x1e5dcc10600
0000d62f: mov    rax,QWORD PTR [rax]
0000d632: movzx  esi,BYTE PTR [rax+0x30]
0000d636: mov    rdx,QWORD PTR [rsp+0x48]
0000d63b: cmp    rdx,0xf
0000d63f: jbe    0x1e5dcc0d673
0000d641: inc    rdx
0000d644: mov    rcx,QWORD PTR [rsp+0x30]
0000d649: mov    rax,rcx
0000d64c: cmp    rdx,0x1000
0000d653: jb     0x1e5dcc0d66e
0000d655: add    rdx,0x27
0000d659: mov    rcx,QWORD PTR [rcx-0x8]
0000d65d: sub    rax,rcx
0000d660: sub    rax,0x8
0000d664: cmp    rax,0x1f
0000d668: ja     0x1e5dcc0e4a0
0000d66e: call   0x1e5dd09c290
0000d673: test   sil,sil
0000d676: je     0x1e5dcc0d6e8
0000d678: lea    rdx,[rip+0x636161]        # 0x1e5dd2437e0
0000d67f: mov    rcx,rbx
0000d682: call   0x1e5dcc06cb0
0000d687: test   rax,rax
0000d68a: jne    0x1e5dcc0d697
0000d68c: xorps  xmm1,xmm1
0000d68f: xorps  xmm2,xmm2
0000d692: xorps  xmm3,xmm3
0000d695: jmp    0x1e5dcc0d6b8
0000d697: movsd  xmm1,QWORD PTR [rax+rbx*1]
0000d69c: movss  xmm3,DWORD PTR [rax+rbx*1+0x8]
0000d6a2: movaps xmm0,xmm1
0000d6a5: shufps xmm0,xmm0,0x55
0000d6a9: movaps xmm2,xmm0
0000d6ac: movsd  QWORD PTR [rsp+0x70],xmm1
0000d6b2: movss  xmm1,DWORD PTR [rsp+0x70]
0000d6b8: movss  xmm0,DWORD PTR [rsp+0x50]
0000d6be: subss  xmm0,xmm1
0000d6c2: movss  DWORD PTR [rsp+0x50],xmm0
0000d6c8: movss  xmm1,DWORD PTR [rsp+0x54]
0000d6ce: subss  xmm1,xmm2
0000d6d2: movss  DWORD PTR [rsp+0x54],xmm1
0000d6d8: movss  xmm0,DWORD PTR [rsp+0x58]
0000d6de: subss  xmm0,xmm3
0000d6e2: movss  DWORD PTR [rsp+0x58],xmm0
0000d6e8: xorps  xmm0,xmm0
0000d6eb: movups XMMWORD PTR [rsp+0x30],xmm0
0000d6f0: xorps  xmm1,xmm1
0000d6f3: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d6f9: mov    ecx,0x20
0000d6fe: call   0x1e5dcc108e0
0000d703: mov    QWORD PTR [rsp+0x30],rax
0000d708: movdqa xmm0,XMMWORD PTR [rip+0x6762c0]        # 0x1e5dd2839d0
0000d710: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d716: movups xmm0,XMMWORD PTR [rip+0x635ef3]        # 0x1e5dd243610
0000d71d: movups XMMWORD PTR [rax],xmm0
0000d720: mov    edx,DWORD PTR [rip+0x635efa]        # 0x1e5dd243620
0000d726: mov    DWORD PTR [rax+0x10],edx
0000d729: mov    BYTE PTR [rax+0x14],0x0
0000d72d: mov    DWORD PTR [rsp+0x1b0],0x1
0000d738: lea    r8,[rsp+0x30]
0000d73d: lea    rdx,[rsp+0x70]
0000d742: lea    rcx,[rip+0xb60ab7]        # 0x1e5dd76e200
0000d749: call   0x1e5dcc10600
0000d74e: mov    rax,QWORD PTR [rax]
0000d751: cmp    BYTE PTR [rax+0x30],0x0
0000d755: je     0x1e5dcc0d784
0000d757: movsd  xmm0,QWORD PTR [rdi]
0000d75b: movsd  QWORD PTR [rsp+0x60],xmm0
0000d761: mov    eax,DWORD PTR [rdi+0x8]
0000d764: mov    DWORD PTR [rsp+0x68],eax
0000d768: mov    r9,QWORD PTR [rip+0x6ecde1]        # 0x1e5dd2fa550
0000d76f: lea    r8,[rsp+0x60]
0000d774: mov    rdx,rbx
0000d777: call   0x1e5dcc098c0
0000d77c: test   al,al
0000d77e: je     0x1e5dcc0d784
0000d780: xor    bl,bl
0000d782: jmp    0x1e5dcc0d786
0000d784: mov    bl,0x1
0000d786: mov    rdx,QWORD PTR [rsp+0x48]
0000d78b: cmp    rdx,0xf
0000d78f: jbe    0x1e5dcc0d7c3
0000d791: inc    rdx
0000d794: mov    rcx,QWORD PTR [rsp+0x30]
0000d799: mov    rax,rcx
0000d79c: cmp    rdx,0x1000
0000d7a3: jb     0x1e5dcc0d7be
0000d7a5: add    rdx,0x27
0000d7a9: mov    rcx,QWORD PTR [rcx-0x8]
0000d7ad: sub    rax,rcx
0000d7b0: sub    rax,0x8
0000d7b4: cmp    rax,0x1f
0000d7b8: ja     0x1e5dcc0e4b5
0000d7be: call   0x1e5dd09c290
0000d7c3: movdqa xmm0,XMMWORD PTR [rip+0x6760c5]        # 0x1e5dd283890
0000d7cb: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d7d1: mov    BYTE PTR [rsp+0x30],0x0
0000d7d6: test   bl,bl
0000d7d8: je     0x1e5dcc0e40f
0000d7de: mov    rax,QWORD PTR [rip+0x7dd0d3]        # 0x1e5dd3ea8b8
0000d7e5: movss  xmm0,DWORD PTR [rip+0x6ecdab]        # 0x1e5dd2fa598
0000d7ed: comiss xmm0,DWORD PTR [rax]
0000d7f0: ja     0x1e5dcc0e40f
0000d7f6: xorps  xmm0,xmm0
0000d7f9: movups XMMWORD PTR [rsp+0x30],xmm0
0000d7fe: xorps  xmm1,xmm1
0000d801: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d807: mov    ecx,0x20
0000d80c: call   0x1e5dcc108e0
0000d811: mov    rdx,rax
0000d814: mov    QWORD PTR [rsp+0x30],rax
0000d819: movdqa xmm0,XMMWORD PTR [rip+0x6761bf]        # 0x1e5dd2839e0
0000d821: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d827: movups xmm0,XMMWORD PTR [rip+0x635f1a]        # 0x1e5dd243748
0000d82e: movups XMMWORD PTR [rax],xmm0
0000d831: mov    ecx,DWORD PTR [rip+0x635f21]        # 0x1e5dd243758
0000d837: mov    DWORD PTR [rax+0x10],ecx
0000d83a: movzx  eax,BYTE PTR [rip+0x635f1b]        # 0x1e5dd24375c
0000d841: mov    BYTE PTR [rdx+0x14],al
0000d844: mov    BYTE PTR [rdx+0x15],0x0
0000d848: lea    r8,[rsp+0x30]
0000d84d: lea    rdx,[rsp+0x70]
0000d852: lea    rcx,[rip+0xb5f297]        # 0x1e5dd76caf0
0000d859: call   0x1e5dcc0fc90
0000d85e: mov    rax,QWORD PTR [rax]
0000d861: movss  xmm6,DWORD PTR [rax+0x30]
0000d866: mov    rdx,QWORD PTR [rsp+0x48]
0000d86b: cmp    rdx,0xf
0000d86f: jbe    0x1e5dcc0d8a3
0000d871: inc    rdx
0000d874: mov    rcx,QWORD PTR [rsp+0x30]
0000d879: mov    rax,rcx
0000d87c: cmp    rdx,0x1000
0000d883: jb     0x1e5dcc0d89e
0000d885: add    rdx,0x27
0000d889: mov    rcx,QWORD PTR [rcx-0x8]
0000d88d: sub    rax,rcx
0000d890: sub    rax,0x8
0000d894: cmp    rax,0x1f
0000d898: ja     0x1e5dcc0e4ca
0000d89e: call   0x1e5dd09c290
0000d8a3: movss  xmm9,DWORD PTR [rip+0x675a04]        # 0x1e5dd2832b0
0000d8ac: comiss xmm6,xmm8
0000d8b0: jbe    0x1e5dcc0d8c7
0000d8b2: movaps xmm1,xmm9
0000d8b6: xorps  xmm0,xmm0
0000d8b9: call   0x1e5dcc0cc90
0000d8be: comiss xmm6,xmm0
0000d8c1: ja     0x1e5dcc0e40f
0000d8c7: movss  xmm12,DWORD PTR [rdi+0x4]
0000d8cd: movss  xmm10,DWORD PTR [rsp+0x54]
0000d8d4: subss  xmm10,xmm12
0000d8d9: movss  xmm13,DWORD PTR [rdi]
0000d8de: movss  xmm11,DWORD PTR [rsp+0x50]
0000d8e5: subss  xmm11,xmm13
0000d8ea: xorps  xmm0,xmm0
0000d8ed: movups XMMWORD PTR [rsp+0x30],xmm0
0000d8f2: xorps  xmm1,xmm1
0000d8f5: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000d8fb: mov    ecx,0x20
0000d900: call   0x1e5dcc108e0
0000d905: mov    rcx,rax
0000d908: mov    QWORD PTR [rsp+0x30],rax
0000d90d: movdqa xmm0,XMMWORD PTR [rip+0x67614b]        # 0x1e5dd283a60
0000d915: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000d91b: movups xmm0,XMMWORD PTR [rip+0x635d7e]        # 0x1e5dd2436a0
0000d922: movups XMMWORD PTR [rax],xmm0
0000d925: movsd  xmm0,QWORD PTR [rip+0x635d83]        # 0x1e5dd2436b0
0000d92d: movsd  QWORD PTR [rax+0x10],xmm0
0000d932: mov    eax,DWORD PTR [rip+0x635d80]        # 0x1e5dd2436b8
0000d938: mov    DWORD PTR [rcx+0x18],eax
0000d93b: movzx  eax,BYTE PTR [rip+0x635d7a]        # 0x1e5dd2436bc
0000d942: mov    BYTE PTR [rcx+0x1c],al
0000d945: mov    BYTE PTR [rcx+0x1d],0x0
0000d949: lea    r8,[rsp+0x30]
0000d94e: lea    rdx,[rsp+0x70]
0000d953: lea    rcx,[rip+0xb5f196]        # 0x1e5dd76caf0
0000d95a: call   0x1e5dcc0fc90
0000d95f: mov    rax,QWORD PTR [rax]
0000d962: movss  xmm14,DWORD PTR [rax+0x30]
0000d968: mov    rdx,QWORD PTR [rsp+0x48]
0000d96d: cmp    rdx,0xf
0000d971: jbe    0x1e5dcc0d9a5
0000d973: inc    rdx
0000d976: mov    rcx,QWORD PTR [rsp+0x30]
0000d97b: mov    rax,rcx
0000d97e: cmp    rdx,0x1000
0000d985: jb     0x1e5dcc0d9a0
0000d987: add    rdx,0x27
0000d98b: mov    rcx,QWORD PTR [rcx-0x8]
0000d98f: sub    rax,rcx
0000d992: sub    rax,0x8
0000d996: cmp    rax,0x1f
0000d99a: ja     0x1e5dcc0e4df
0000d9a0: call   0x1e5dd09c290
0000d9a5: divss  xmm10,xmm14
0000d9aa: movss  xmm6,DWORD PTR [rip+0x6759ae]        # 0x1e5dd283360
0000d9b2: movaps xmm1,xmm6
0000d9b5: movaps xmm0,xmm10
0000d9b9: call   0x1e5dd168060
0000d9be: movaps xmm10,xmm0
0000d9c2: divss  xmm11,xmm14
0000d9c7: movaps xmm1,xmm6
0000d9ca: movaps xmm0,xmm11
0000d9ce: call   0x1e5dd168060
0000d9d3: addss  xmm10,xmm0
0000d9d8: xorps  xmm1,xmm1
0000d9db: ucomiss xmm1,xmm10
0000d9df: ja     0x1e5dcc0d9e8
0000d9e1: sqrtss xmm10,xmm10
0000d9e6: jmp    0x1e5dcc0d9f5
0000d9e8: movaps xmm0,xmm10
0000d9ec: call   0x1e5dd1695e0
0000d9f1: movaps xmm10,xmm0
0000d9f5: xorps  xmm1,xmm1
0000d9f8: movups XMMWORD PTR [rsp+0x30],xmm1
0000d9fd: xorps  xmm2,xmm2
0000da00: movdqu XMMWORD PTR [rsp+0x40],xmm2
0000da06: mov    ecx,0x20
0000da0b: call   0x1e5dcc108e0
0000da10: mov    QWORD PTR [rsp+0x30],rax
0000da15: movdqa xmm0,XMMWORD PTR [rip+0x675ff3]        # 0x1e5dd283a10
0000da1d: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000da23: movups xmm0,XMMWORD PTR [rip+0x635c36]        # 0x1e5dd243660
0000da2a: movups XMMWORD PTR [rax],xmm0
0000da2d: movsd  xmm0,QWORD PTR [rip+0x635c3b]        # 0x1e5dd243670
0000da35: movsd  QWORD PTR [rax+0x10],xmm0
0000da3a: mov    BYTE PTR [rax+0x18],0x0
0000da3e: lea    r8,[rsp+0x30]
0000da43: lea    rdx,[rsp+0x70]
0000da48: lea    rcx,[rip+0xb5f0a1]        # 0x1e5dd76caf0
0000da4f: call   0x1e5dcc0fc90
0000da54: mov    rbx,rax
0000da57: movss  xmm2,DWORD PTR [rsp+0x84]
0000da60: mulss  xmm2,xmm2
0000da64: movss  xmm0,DWORD PTR [rsp+0x80]
0000da6d: mulss  xmm0,xmm0
0000da71: addss  xmm2,xmm0
0000da75: movss  xmm1,DWORD PTR [rsp+0x88]
0000da7e: mulss  xmm1,xmm1
0000da82: addss  xmm2,xmm1
0000da86: xorps  xmm0,xmm0
0000da89: ucomiss xmm0,xmm2
0000da8c: ja     0x1e5dcc0da97
0000da8e: xorps  xmm6,xmm6
0000da91: sqrtss xmm6,xmm2
0000da95: jmp    0x1e5dcc0daa2
0000da97: movaps xmm0,xmm2
0000da9a: call   0x1e5dd1695e0
0000da9f: movaps xmm6,xmm0
0000daa2: mov    rax,QWORD PTR [rbx]
0000daa5: movss  xmm1,DWORD PTR [rax+0x30]
0000daaa: movss  xmm14,DWORD PTR [rip+0x675a6d]        # 0x1e5dd283520
0000dab3: mulss  xmm1,xmm14
0000dab8: divss  xmm6,xmm1
0000dabc: mov    rdx,QWORD PTR [rsp+0x48]
0000dac1: cmp    rdx,0xf
0000dac5: jbe    0x1e5dcc0daf9
0000dac7: inc    rdx
0000daca: mov    rcx,QWORD PTR [rsp+0x30]
0000dacf: mov    rax,rcx
0000dad2: cmp    rdx,0x1000
0000dad9: jb     0x1e5dcc0daf4
0000dadb: add    rdx,0x27
0000dadf: mov    rcx,QWORD PTR [rcx-0x8]
0000dae3: sub    rax,rcx
0000dae6: sub    rax,0x8
0000daea: cmp    rax,0x1f
0000daee: ja     0x1e5dcc0e4f4
0000daf4: call   0x1e5dd09c290
0000daf9: movss  xmm11,DWORD PTR [rip+0x67657e]        # 0x1e5dd284080
0000db02: comiss xmm15,xmm8
0000db06: jbe    0x1e5dcc0db25
0000db08: movaps xmm0,xmm15
0000db0c: xorps  xmm0,xmm11
0000db10: movaps xmm1,xmm15
0000db14: call   0x1e5dcc0cc90
0000db19: addss  xmm0,xmm9
0000db1e: mulss  xmm0,xmm7
0000db22: movaps xmm7,xmm0
0000db25: ucomiss xmm10,xmm8
0000db29: jp     0x1e5dcc0db32
0000db2b: jne    0x1e5dcc0db32
0000db2d: xorps  xmm7,xmm7
0000db30: jmp    0x1e5dcc0db52
0000db32: maxss  xmm6,xmm9
0000db37: mulss  xmm6,xmm10
0000db3c: movaps xmm0,xmm9
0000db40: divss  xmm0,xmm6
0000db44: comiss xmm0,xmm9
0000db48: ja     0x1e5dcc0db4e
0000db4a: movaps xmm0,xmm9
0000db4e: divss  xmm7,xmm0
0000db52: mov    DWORD PTR [rsp+0x98],0x3f800000
0000db5d: mov    DWORD PTR [rsp+0x90],0x0
0000db68: xorps  xmm0,xmm0
0000db6b: movups XMMWORD PTR [rsp+0x30],xmm0
0000db70: xorps  xmm1,xmm1
0000db73: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000db79: mov    ecx,0x20
0000db7e: call   0x1e5dcc108e0
0000db83: mov    QWORD PTR [rsp+0x30],rax
0000db88: movdqa xmm0,XMMWORD PTR [rip+0x675e80]        # 0x1e5dd283a10
0000db90: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000db96: movups xmm0,XMMWORD PTR [rip+0x635aa3]        # 0x1e5dd243640
0000db9d: movups XMMWORD PTR [rax],xmm0
0000dba0: movsd  xmm0,QWORD PTR [rip+0x635aa8]        # 0x1e5dd243650
0000dba8: movsd  QWORD PTR [rax+0x10],xmm0
0000dbad: mov    BYTE PTR [rax+0x18],0x0
0000dbb1: lea    r8,[rsp+0x30]
0000dbb6: lea    rdx,[rsp+0x70]
0000dbbb: lea    rcx,[rip+0xb5ef2e]        # 0x1e5dd76caf0
0000dbc2: call   0x1e5dcc0fc90
0000dbc7: mulss  xmm7,xmm14
0000dbcc: mov    rcx,QWORD PTR [rip+0x7dcce5]        # 0x1e5dd3ea8b8
0000dbd3: mulss  xmm7,DWORD PTR [rcx+0x18]
0000dbd8: mov    rax,QWORD PTR [rax]
0000dbdb: mulss  xmm7,DWORD PTR [rax+0x30]
0000dbe0: movss  DWORD PTR [rsp+0x94],xmm7
0000dbe9: lea    rcx,[rsp+0x90]
0000dbf1: lea    rax,[rsp+0x94]
0000dbf9: comiss xmm8,xmm7
0000dbfd: cmovbe rcx,rax
0000dc01: lea    rax,[rsp+0x98]
0000dc09: comiss xmm7,xmm9
0000dc0d: cmovbe rax,rcx
0000dc11: movss  xmm6,DWORD PTR [rax]
0000dc15: mov    rdx,QWORD PTR [rsp+0x48]
0000dc1a: cmp    rdx,0xf
0000dc1e: jbe    0x1e5dcc0dc52
0000dc20: inc    rdx
0000dc23: mov    rcx,QWORD PTR [rsp+0x30]
0000dc28: mov    rax,rcx
0000dc2b: cmp    rdx,0x1000
0000dc32: jb     0x1e5dcc0dc4d
0000dc34: add    rdx,0x27
0000dc38: mov    rcx,QWORD PTR [rcx-0x8]
0000dc3c: sub    rax,rcx
0000dc3f: sub    rax,0x8
0000dc43: cmp    rax,0x1f
0000dc47: ja     0x1e5dcc0e509
0000dc4d: call   0x1e5dd09c290
0000dc52: movaps xmm2,xmm6
0000dc55: movss  xmm1,DWORD PTR [rsp+0x50]
0000dc5b: movaps xmm0,xmm13
0000dc5f: call   0x1e5dcc0cc40
0000dc64: movss  DWORD PTR [rsp+0x50],xmm0
0000dc6a: movaps xmm2,xmm6
0000dc6d: movss  xmm1,DWORD PTR [rsp+0x54]
0000dc73: movaps xmm0,xmm12
0000dc77: call   0x1e5dcc0cc40
0000dc7c: movss  DWORD PTR [rsp+0x54],xmm0
0000dc82: xorps  xmm0,xmm0
0000dc85: movups XMMWORD PTR [rsp+0x30],xmm0
0000dc8a: xorps  xmm1,xmm1
0000dc8d: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000dc93: mov    ecx,0x20
0000dc98: call   0x1e5dcc108e0
0000dc9d: mov    rcx,rax
0000dca0: mov    QWORD PTR [rsp+0x30],rax
0000dca5: movdqa xmm0,XMMWORD PTR [rip+0x675d73]        # 0x1e5dd283a20
0000dcad: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000dcb3: movups xmm0,XMMWORD PTR [rip+0x6359c6]        # 0x1e5dd243680
0000dcba: movups XMMWORD PTR [rax],xmm0
0000dcbd: movsd  xmm0,QWORD PTR [rip+0x6359cb]        # 0x1e5dd243690
0000dcc5: movsd  QWORD PTR [rax+0x10],xmm0
0000dcca: movzx  eax,BYTE PTR [rip+0x6359c7]        # 0x1e5dd243698
0000dcd1: mov    BYTE PTR [rcx+0x18],al
0000dcd4: mov    BYTE PTR [rcx+0x19],0x0
0000dcd8: lea    r8,[rsp+0x30]
0000dcdd: lea    rdx,[rsp+0x70]
0000dce2: lea    rcx,[rip+0xb5ee07]        # 0x1e5dd76caf0
0000dce9: call   0x1e5dcc0fc90
0000dcee: mov    rax,QWORD PTR [rax]
0000dcf1: mulss  xmm6,DWORD PTR [rax+0x30]
0000dcf6: mov    rdx,QWORD PTR [rsp+0x48]
0000dcfb: cmp    rdx,0xf
0000dcff: jbe    0x1e5dcc0dd33
0000dd01: inc    rdx
0000dd04: mov    rcx,QWORD PTR [rsp+0x30]
0000dd09: mov    rax,rcx
0000dd0c: cmp    rdx,0x1000
0000dd13: jb     0x1e5dcc0dd2e
0000dd15: add    rdx,0x27
0000dd19: mov    rcx,QWORD PTR [rcx-0x8]
0000dd1d: sub    rax,rcx
0000dd20: sub    rax,0x8
0000dd24: cmp    rax,0x1f
0000dd28: ja     0x1e5dcc0e51e
0000dd2e: call   0x1e5dd09c290
0000dd33: movss  xmm2,DWORD PTR [rsp+0x50]
0000dd39: subss  xmm2,xmm13
0000dd3e: movaps xmm3,xmm2
0000dd41: movdqa xmm4,XMMWORD PTR [rip+0x676307]        # 0x1e5dd284050
0000dd49: andps  xmm3,xmm4
0000dd4c: movss  xmm1,DWORD PTR [rsp+0x54]
0000dd52: comiss xmm3,xmm6
0000dd55: ja     0x1e5dcc0dd67
0000dd57: movaps xmm0,xmm1
0000dd5a: subss  xmm0,xmm12
0000dd5f: andps  xmm0,xmm4
0000dd62: comiss xmm0,xmm6
0000dd65: jbe    0x1e5dcc0dd9c
0000dd67: subss  xmm1,xmm12
0000dd6c: movaps xmm0,xmm1
0000dd6f: andps  xmm0,xmm4
0000dd72: maxss  xmm3,xmm0
0000dd76: divss  xmm2,xmm3
0000dd7a: mulss  xmm2,xmm6
0000dd7e: addss  xmm2,xmm13
0000dd83: movss  DWORD PTR [rsp+0x50],xmm2
0000dd89: divss  xmm1,xmm3
0000dd8d: mulss  xmm1,xmm6
0000dd91: addss  xmm1,xmm12
0000dd96: movss  DWORD PTR [rsp+0x54],xmm1
0000dd9c: xorps  xmm0,xmm0
0000dd9f: movups XMMWORD PTR [rsp+0x30],xmm0
0000dda4: xorps  xmm1,xmm1
0000dda7: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000ddad: mov    ecx,0x20
0000ddb2: call   0x1e5dcc108e0
0000ddb7: mov    QWORD PTR [rsp+0x30],rax
0000ddbc: movdqa xmm0,XMMWORD PTR [rip+0x675c0c]        # 0x1e5dd2839d0
0000ddc4: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000ddca: movups xmm0,XMMWORD PTR [rip+0x63595f]        # 0x1e5dd243730
0000ddd1: movups XMMWORD PTR [rax],xmm0
0000ddd4: mov    ecx,DWORD PTR [rip+0x635966]        # 0x1e5dd243740
0000ddda: mov    DWORD PTR [rax+0x10],ecx
0000dddd: mov    BYTE PTR [rax+0x14],0x0
0000dde1: lea    r8,[rsp+0x30]
0000dde6: lea    rdx,[rsp+0x70]
0000ddeb: lea    rcx,[rip+0xb5ecfe]        # 0x1e5dd76caf0
0000ddf2: call   0x1e5dcc0fc90
0000ddf7: mov    rax,QWORD PTR [rax]
0000ddfa: movss  xmm6,DWORD PTR [rax+0x30]
0000ddff: mov    r8,QWORD PTR [rsp+0x48]
0000de04: cmp    r8,0xf
0000de08: jbe    0x1e5dcc0de19
0000de0a: mov    rdx,QWORD PTR [rsp+0x30]
0000de0f: lea    rcx,[rsp+0x30]
0000de14: call   0x1e5dcc11830
0000de19: movss  xmm14,DWORD PTR [rip+0x6757e6]        # 0x1e5dd283608
0000de22: movss  xmm15,DWORD PTR [rip+0x67598d]        # 0x1e5dd2837b8
0000de2b: comiss xmm6,xmm8
0000de2f: jbe    0x1e5dcc0df9f
0000de35: mov    DWORD PTR [rsp+0xa0],0x42b20000
0000de40: mov    DWORD PTR [rsp+0x9c],0xc2b20000
0000de4b: movss  xmm2,DWORD PTR [rsp+0x54]
0000de51: subss  xmm2,xmm12
0000de56: movss  xmm1,DWORD PTR [rsp+0x50]
0000de5c: subss  xmm1,xmm13
0000de61: movss  DWORD PTR [rsp+0xc0],xmm1
0000de6a: movss  DWORD PTR [rsp+0xc4],xmm2
0000de73: movss  xmm0,DWORD PTR [rsp+0x58]
0000de79: subss  xmm0,DWORD PTR [rdi+0x8]
0000de7e: movss  DWORD PTR [rsp+0xc8],xmm0
0000de87: lea    rcx,[rsp+0x9c]
0000de8f: lea    rax,[rsp+0xc0]
0000de97: comiss xmm15,xmm1
0000de9b: cmovbe rcx,rax
0000de9f: lea    rax,[rsp+0xa0]
0000dea7: comiss xmm1,xmm14
0000deab: cmovbe rax,rcx
0000deaf: movss  xmm7,DWORD PTR [rax]
0000deb3: mov    DWORD PTR [rsp+0xac],0x43340000
0000debe: mov    DWORD PTR [rsp+0xa4],0xc3340000
0000dec9: movss  xmm1,DWORD PTR [rip+0x6757cf]        # 0x1e5dd2836a0
0000ded1: movaps xmm0,xmm2
0000ded4: call   0x1e5dd0c2070
0000ded9: movss  DWORD PTR [rsp+0xa8],xmm0
0000dee2: lea    rcx,[rsp+0xa4]
0000deea: lea    rax,[rsp+0xa8]
0000def2: movss  xmm1,DWORD PTR [rip+0x6758ce]        # 0x1e5dd2837c8
0000defa: comiss xmm1,xmm0
0000defd: cmovbe rcx,rax
0000df01: lea    rax,[rsp+0xac]
0000df09: comiss xmm0,DWORD PTR [rip+0x675740]        # 0x1e5dd283650
0000df10: cmovbe rax,rcx
0000df14: movss  xmm10,DWORD PTR [rax]
0000df19: movaps xmm1,xmm10
0000df1d: mulss  xmm1,xmm10
0000df22: movaps xmm0,xmm7
0000df25: mulss  xmm0,xmm7
0000df29: addss  xmm1,xmm0
0000df2d: addss  xmm1,xmm8
0000df32: xorps  xmm0,xmm0
0000df35: ucomiss xmm0,xmm1
0000df38: ja     0x1e5dcc0df43
0000df3a: xorps  xmm0,xmm0
0000df3d: sqrtss xmm0,xmm1
0000df41: jmp    0x1e5dcc0df4b
0000df43: movaps xmm0,xmm1
0000df46: call   0x1e5dd1695e0
0000df4b: movaps xmm1,xmm0
0000df4e: addss  xmm1,DWORD PTR [rip+0x6751ea]        # 0x1e5dd283140
0000df56: movaps xmm2,xmm9
0000df5a: divss  xmm2,xmm1
0000df5e: movaps xmm3,xmm2
0000df61: mulss  xmm3,xmm7
0000df65: mulss  xmm2,xmm10
0000df6a: comiss xmm0,xmm6
0000df6d: jbe    0x1e5dcc0df9f
0000df6f: mulss  xmm3,xmm6
0000df73: addss  xmm3,xmm13
0000df78: movss  DWORD PTR [rsp+0x50],xmm3
0000df7e: mulss  xmm2,xmm6
0000df82: addss  xmm2,xmm12
0000df87: movss  DWORD PTR [rsp+0x54],xmm2
0000df8d: mulss  xmm6,xmm8
0000df92: addss  xmm6,DWORD PTR [rdi+0x8]
0000df97: movss  DWORD PTR [rsp+0x58],xmm6
0000df9d: jmp    0x1e5dcc0dfa5
0000df9f: movss  xmm3,DWORD PTR [rsp+0x50]
0000dfa5: mov    DWORD PTR [rsp+0x1c0],0x42b20000
0000dfb0: mov    DWORD PTR [rsp+0x1b0],0xc2b20000
0000dfbb: lea    rcx,[rsp+0x1b0]
0000dfc3: lea    rax,[rsp+0x50]
0000dfc8: comiss xmm15,xmm3
0000dfcc: cmovbe rcx,rax
0000dfd0: lea    rax,[rsp+0x1c0]
0000dfd8: comiss xmm3,xmm14
0000dfdc: cmovbe rax,rcx
0000dfe0: movss  xmm0,DWORD PTR [rax]
0000dfe4: movss  DWORD PTR [rsp+0x50],xmm0
0000dfea: mov    DWORD PTR [rsp+0x1c8],0x43340000
0000dff5: mov    DWORD PTR [rsp+0x1b0],0xc3340000
0000e000: movss  xmm1,DWORD PTR [rip+0x675698]        # 0x1e5dd2836a0
0000e008: movss  xmm0,DWORD PTR [rsp+0x54]
0000e00e: call   0x1e5dd0c2070
0000e013: movss  DWORD PTR [rsp+0x1c0],xmm0
0000e01c: lea    rcx,[rsp+0x1b0]
0000e024: lea    rax,[rsp+0x1c0]
0000e02c: movss  xmm1,DWORD PTR [rip+0x675794]        # 0x1e5dd2837c8
0000e034: comiss xmm1,xmm0
0000e037: cmovbe rcx,rax
0000e03b: lea    rax,[rsp+0x1c8]
0000e043: comiss xmm0,DWORD PTR [rip+0x675606]        # 0x1e5dd283650
0000e04a: cmovbe rax,rcx
0000e04e: movss  xmm0,DWORD PTR [rax]
0000e052: movss  DWORD PTR [rsp+0x58],xmm8
0000e059: movsd  xmm1,QWORD PTR [rsp+0x50]
0000e05f: shufps xmm1,xmm1,0xe1
0000e063: movss  xmm1,xmm0
0000e067: shufps xmm1,xmm1,0xe1
0000e06b: movsd  QWORD PTR [rsp+0x50],xmm1
0000e071: movsd  QWORD PTR [rsp+0x60],xmm1
0000e077: movss  DWORD PTR [rsp+0x68],xmm8
0000e07e: movsd  xmm0,QWORD PTR [rdi]
0000e082: movsd  QWORD PTR [rsp+0xb0],xmm0
0000e08b: mov    eax,DWORD PTR [rdi+0x8]
0000e08e: mov    DWORD PTR [rsp+0xb8],eax
0000e095: movd   xmm7,r15d
0000e09a: movss  DWORD PTR [rsp+0x20],xmm7
0000e0a0: movd   xmm6,r14d
0000e0a5: movaps xmm3,xmm6
0000e0a8: lea    r8,[rsp+0x60]
0000e0ad: lea    rdx,[rsp+0xb0]
0000e0b5: lea    rcx,[rsp+0x70]
0000e0ba: call   0x1e5dcc0cb90
0000e0bf: movss  xmm0,DWORD PTR [rsp+0x74]
0000e0c5: mulss  xmm0,xmm6
0000e0c9: addss  xmm0,xmm13
0000e0ce: movss  DWORD PTR [rsp+0x60],xmm0
0000e0d4: movss  xmm0,DWORD PTR [rsp+0x70]
0000e0da: mulss  xmm0,xmm7
0000e0de: subss  xmm12,xmm0
0000e0e3: movss  DWORD PTR [rsp+0x64],xmm12
0000e0ea: movss  xmm1,DWORD PTR [rdi+0x8]
0000e0ef: addss  xmm1,xmm8
0000e0f4: movss  DWORD PTR [rsp+0x68],xmm1
0000e0fa: lea    rcx,[rsp+0x60]
0000e0ff: call   0x1e5dcc05c50
0000e104: movsd  xmm0,QWORD PTR [rsp+0x60]
0000e10a: movsd  QWORD PTR [rsp+0x70],xmm0
0000e110: mov    eax,DWORD PTR [rsp+0x68]
0000e114: mov    DWORD PTR [rsp+0x78],eax
0000e118: movsd  xmm0,QWORD PTR [rdi]
0000e11c: movsd  QWORD PTR [rsp+0xb0],xmm0
0000e125: mov    eax,DWORD PTR [rdi+0x8]
0000e128: mov    DWORD PTR [rsp+0xb8],eax
0000e12f: movss  DWORD PTR [rsp+0x20],xmm7
0000e135: movaps xmm3,xmm6
0000e138: lea    r8,[rsp+0x70]
0000e13d: lea    rdx,[rsp+0xb0]
0000e145: lea    rcx,[rsp+0x60]
0000e14a: call   0x1e5dcc0cb90
0000e14f: xorps  xmm0,xmm0
0000e152: movups XMMWORD PTR [rsp+0x30],xmm0
0000e157: movdqa xmm1,XMMWORD PTR [rip+0x675821]        # 0x1e5dd283980
0000e15f: movdqu XMMWORD PTR [rsp+0x40],xmm1
0000e165: movsd  xmm0,QWORD PTR [rip+0x6355b3]        # 0x1e5dd243720
0000e16d: movsd  QWORD PTR [rsp+0x30],xmm0
0000e173: mov    eax,DWORD PTR [rip+0x6355af]        # 0x1e5dd243728
0000e179: mov    DWORD PTR [rsp+0x38],eax
0000e17d: movzx  eax,WORD PTR [rip+0x6355a8]        # 0x1e5dd24372c
0000e184: mov    WORD PTR [rsp+0x3c],ax
0000e189: movzx  eax,BYTE PTR [rip+0x63559e]        # 0x1e5dd24372e
0000e190: mov    BYTE PTR [rsp+0x3e],al
0000e194: mov    BYTE PTR [rsp+0x3f],0x0
0000e199: lea    r8,[rsp+0x30]
0000e19e: lea    rdx,[rsp+0x70]
0000e1a3: lea    rcx,[rip+0xb5e946]        # 0x1e5dd76caf0
0000e1aa: call   0x1e5dcc0fc90
0000e1af: mov    rax,QWORD PTR [rax]
0000e1b2: movss  xmm6,DWORD PTR [rax+0x30]
0000e1b7: mov    r8,QWORD PTR [rsp+0x48]
0000e1bc: cmp    r8,0xf
0000e1c0: jbe    0x1e5dcc0e1d1
0000e1c2: mov    rdx,QWORD PTR [rsp+0x30]
0000e1c7: lea    rcx,[rsp+0x30]
0000e1cc: call   0x1e5dcc11830
0000e1d1: movdqa xmm0,XMMWORD PTR [rip+0x6756b7]        # 0x1e5dd283890
0000e1d9: movdqu XMMWORD PTR [rsp+0x40],xmm0
0000e1df: mov    BYTE PTR [rsp+0x30],0x0
0000e1e4: comiss xmm6,xmm8
0000e1e8: jbe    0x1e5dcc0e39c
0000e1ee: mov    rax,QWORD PTR [rip+0x7dc6c3]        # 0x1e5dd3ea8b8
0000e1f5: movss  xmm0,DWORD PTR [rax]
0000e1f9: comiss xmm0,DWORD PTR [rip+0x6ec390]        # 0x1e5dd2fa590
0000e200: jb     0x1e5dcc0e257
0000e202: movaps xmm7,xmm6
0000e205: xorps  xmm7,xmm11
0000e209: movaps xmm1,xmm6
0000e20c: movaps xmm0,xmm7
0000e20f: call   0x1e5dcc0cc90
0000e214: movss  DWORD PTR [rip+0x6ec36c],xmm0        # 0x1e5dd2fa588
0000e21c: movaps xmm1,xmm6
0000e21f: movaps xmm0,xmm7
0000e222: call   0x1e5dcc0cc90
0000e227: movss  DWORD PTR [rip+0x6ec35d],xmm0        # 0x1e5dd2fa58c
0000e22f: movss  xmm1,DWORD PTR [rip+0x674f91]        # 0x1e5dd2831c8
0000e237: movss  xmm0,DWORD PTR [rip+0x674f59]        # 0x1e5dd283198
0000e23f: call   0x1e5dcc0cc90
0000e244: mov    rax,QWORD PTR [rip+0x7dc66d]        # 0x1e5dd3ea8b8
0000e24b: addss  xmm0,DWORD PTR [rax]
0000e24f: movss  DWORD PTR [rip+0x6ec339],xmm0        # 0x1e5dd2fa590
0000e257: mov    DWORD PTR [rsp+0x1c8],0x3f800000
0000e262: mov    DWORD PTR [rsp+0x1b0],0x0
0000e26d: movss  xmm0,DWORD PTR [rax+0x18]
0000e272: mulss  xmm0,DWORD PTR [rip+0x6752a6]        # 0x1e5dd283520
0000e27a: movss  DWORD PTR [rsp+0x1c0],xmm0
0000e283: lea    rcx,[rsp+0x1b0]
0000e28b: lea    rax,[rsp+0x1c0]
0000e293: comiss xmm8,xmm0
0000e297: cmovbe rcx,rax
0000e29b: lea    rax,[rsp+0x1c8]
0000e2a3: comiss xmm0,xmm9
0000e2a7: cmovbe rax,rcx
0000e2ab: movss  xmm6,DWORD PTR [rip+0x6ec2d5]        # 0x1e5dd2fa588
0000e2b3: subss  xmm6,DWORD PTR [rip+0x6ec2c5]        # 0x1e5dd2fa580
0000e2bb: mulss  xmm6,DWORD PTR [rax]
0000e2bf: addss  xmm6,DWORD PTR [rip+0x6ec2b9]        # 0x1e5dd2fa580
0000e2c7: movss  DWORD PTR [rip+0x6ec2b1],xmm6        # 0x1e5dd2fa580
0000e2cf: movss  xmm7,DWORD PTR [rip+0x6ec2b5]        # 0x1e5dd2fa58c
0000e2d7: subss  xmm7,DWORD PTR [rip+0x6ec2a5]        # 0x1e5dd2fa584
0000e2df: mulss  xmm7,DWORD PTR [rax]
0000e2e3: addss  xmm7,DWORD PTR [rip+0x6ec299]        # 0x1e5dd2fa584
0000e2eb: movss  DWORD PTR [rip+0x6ec291],xmm7        # 0x1e5dd2fa584
0000e2f3: mov    DWORD PTR [rsp+0x1c8],0x3f800000
0000e2fe: movss  xmm11,DWORD PTR [rip+0x674eb1]        # 0x1e5dd2831b8
0000e307: mov    DWORD PTR [rsp+0x1b0],0x3e19999a
0000e312: movss  xmm8,DWORD PTR [rsp+0x64]
0000e319: movaps xmm1,xmm8
0000e31d: mulss  xmm1,xmm8
0000e322: movss  xmm10,DWORD PTR [rsp+0x60]
0000e329: movaps xmm0,xmm10
0000e32d: mulss  xmm0,xmm10
0000e332: addss  xmm1,xmm0
0000e336: xorps  xmm0,xmm0
0000e339: ucomiss xmm0,xmm1
0000e33c: ja     0x1e5dcc0e347
0000e33e: xorps  xmm0,xmm0
0000e341: sqrtss xmm0,xmm1
0000e345: jmp    0x1e5dcc0e34f
0000e347: movaps xmm0,xmm1
0000e34a: call   0x1e5dd1695e0
0000e34f: mulss  xmm0,DWORD PTR [rip+0x674e59]        # 0x1e5dd2831b0
0000e357: movss  DWORD PTR [rsp+0x1c0],xmm0
0000e360: lea    rcx,[rsp+0x1b0]
0000e368: lea    rax,[rsp+0x1c0]
0000e370: comiss xmm11,xmm0
0000e374: cmovbe rcx,rax
0000e378: lea    rax,[rsp+0x1c8]
0000e380: comiss xmm0,xmm9
0000e384: cmovbe rax,rcx
0000e388: mulss  xmm6,DWORD PTR [rax]
0000e38c: addss  xmm10,xmm6
0000e391: mulss  xmm7,DWORD PTR [rax]
0000e395: addss  xmm8,xmm7
0000e39a: jmp    0x1e5dcc0e3be
0000e39c: xorps  xmm0,xmm0
0000e39f: movaps XMMWORD PTR [rip+0x6ec1da],xmm0        # 0x1e5dd2fa580
0000e3a6: mov    DWORD PTR [rip+0x6ec1e0],0x0        # 0x1e5dd2fa590
0000e3b0: movss  xmm8,DWORD PTR [rsp+0x64]
0000e3b7: movss  xmm10,DWORD PTR [rsp+0x60]
0000e3be: movss  DWORD PTR [rip+0x6ec1b1],xmm10        # 0x1e5dd2fa578
0000e3c7: movss  DWORD PTR [rip+0x6ec1ac],xmm8        # 0x1e5dd2fa57c
0000e3d0: mov    BYTE PTR [rip+0x6ec199],0x1        # 0x1e5dd2fa570
0000e3d7: jmp    0x1e5dcc0e40f
0000e3d9: mov    DWORD PTR [rip+0x6ec191],0x0        # 0x1e5dd2fa574
0000e3e3: mov    QWORD PTR [rip+0x6ec166],r12        # 0x1e5dd2fa550
0000e3ea: mov    DWORD PTR [rip+0x6ec1a0],0xffffffff        # 0x1e5dd2fa594
0000e3f4: mov    DWORD PTR [rip+0x6ec19a],0x0        # 0x1e5dd2fa598
0000e3fe: movaps XMMWORD PTR [rip+0x6ec17b],xmm0        # 0x1e5dd2fa580
0000e405: mov    DWORD PTR [rip+0x6ec181],0x0        # 0x1e5dd2fa590
0000e40f: lea    r11,[rsp+0x180]
0000e417: mov    rbx,QWORD PTR [r11+0x38]
0000e41b: movaps xmm6,XMMWORD PTR [r11-0x10]
0000e420: movaps xmm7,XMMWORD PTR [r11-0x20]
0000e425: movaps xmm8,XMMWORD PTR [r11-0x30]
0000e42a: movaps xmm9,XMMWORD PTR [r11-0x40]
0000e42f: movaps xmm10,XMMWORD PTR [r11-0x50]
0000e434: movaps xmm11,XMMWORD PTR [r11-0x60]
0000e439: movaps xmm12,XMMWORD PTR [r11-0x70]
0000e43e: movaps xmm13,XMMWORD PTR [r11-0x80]
0000e443: movaps xmm14,XMMWORD PTR [r11-0x90]
0000e44b: movaps xmm15,XMMWORD PTR [r11-0xa0]
0000e453: mov    rsp,r11
0000e456: pop    r15
0000e458: pop    r14
0000e45a: pop    r12
0000e45c: pop    rdi
0000e45d: pop    rsi
0000e45e: ret
0000e45f: jmp    0x1e5dcc0e40f
0000e461: mov    QWORD PTR [rsp+0x20],r12
0000e466: xor    r9d,r9d
0000e469: xor    r8d,r8d
0000e46c: xor    edx,edx
0000e46e: xor    ecx,ecx
0000e470: call   0x1e5dd0c2024
0000e475: int3
0000e476: mov    QWORD PTR [rsp+0x20],r12
0000e47b: xor    r9d,r9d
0000e47e: xor    r8d,r8d
0000e481: xor    edx,edx
0000e483: xor    ecx,ecx
0000e485: call   0x1e5dd0c2024
0000e48a: int3
0000e48b: mov    QWORD PTR [rsp+0x20],r12
0000e490: xor    r9d,r9d
0000e493: xor    r8d,r8d
0000e496: xor    edx,edx
0000e498: xor    ecx,ecx
0000e49a: call   0x1e5dd0c2024
0000e49f: int3
0000e4a0: mov    QWORD PTR [rsp+0x20],r12
0000e4a5: xor    r9d,r9d
0000e4a8: xor    r8d,r8d
0000e4ab: xor    edx,edx
0000e4ad: xor    ecx,ecx
0000e4af: call   0x1e5dd0c2024
0000e4b4: int3
0000e4b5: mov    QWORD PTR [rsp+0x20],r12
0000e4ba: xor    r9d,r9d
0000e4bd: xor    r8d,r8d
0000e4c0: xor    edx,edx
0000e4c2: xor    ecx,ecx
0000e4c4: call   0x1e5dd0c2024
0000e4c9: int3
0000e4ca: mov    QWORD PTR [rsp+0x20],r12
0000e4cf: xor    r9d,r9d
0000e4d2: xor    r8d,r8d
0000e4d5: xor    edx,edx
0000e4d7: xor    ecx,ecx
0000e4d9: call   0x1e5dd0c2024
0000e4de: int3
0000e4df: mov    QWORD PTR [rsp+0x20],r12
0000e4e4: xor    r9d,r9d
0000e4e7: xor    r8d,r8d
0000e4ea: xor    edx,edx
0000e4ec: xor    ecx,ecx
0000e4ee: call   0x1e5dd0c2024
0000e4f3: int3
0000e4f4: mov    QWORD PTR [rsp+0x20],r12
0000e4f9: xor    r9d,r9d
0000e4fc: xor    r8d,r8d
0000e4ff: xor    edx,edx
0000e501: xor    ecx,ecx
0000e503: call   0x1e5dd0c2024
0000e508: int3
0000e509: mov    QWORD PTR [rsp+0x20],r12
0000e50e: xor    r9d,r9d
0000e511: xor    r8d,r8d
0000e514: xor    edx,edx
0000e516: xor    ecx,ecx
0000e518: call   0x1e5dd0c2024
0000e51d: int3
0000e51e: mov    QWORD PTR [rsp+0x20],r12
0000e523: xor    r9d,r9d
0000e526: xor    r8d,r8d
