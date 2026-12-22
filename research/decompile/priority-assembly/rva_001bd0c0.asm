; FUN_1e5dcdbd0c0 RVA 0x1bd0c0 Ghidra declared body 8863 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
001bd0c0: mov    rax,rsp
001bd0c3: mov    QWORD PTR [rax+0x10],rdx
001bd0c7: mov    QWORD PTR [rax+0x8],rcx
001bd0cb: push   rbx
001bd0cc: push   rsi
001bd0cd: push   rdi
001bd0ce: push   r12
001bd0d0: push   r13
001bd0d2: push   r14
001bd0d4: push   r15
001bd0d6: sub    rsp,0x250
001bd0dd: movaps XMMWORD PTR [rax-0x48],xmm6
001bd0e1: movaps XMMWORD PTR [rax-0x58],xmm7
001bd0e5: movaps XMMWORD PTR [rax-0x68],xmm8
001bd0ea: movaps XMMWORD PTR [rax-0x78],xmm9
001bd0ef: movaps XMMWORD PTR [rax-0x88],xmm10
001bd0f7: xor    edi,edi
001bd0f9: mov    DWORD PTR [rsp+0x30],edi
001bd0fd: mov    rcx,QWORD PTR [rip+0x62d7bc]        # 0x1e5dd3ea8c0
001bd104: mov    rax,QWORD PTR [rcx]
001bd107: xor    edx,edx
001bd109: call   QWORD PTR [rax+0x30]
001bd10c: mov    QWORD PTR [rip+0x53d8c5],rax        # 0x1e5dd2fa9d8
001bd113: test   rax,rax
001bd116: je     0x1e5dcdbf2d3
001bd11c: mov    rcx,QWORD PTR [rip+0x62d79d]        # 0x1e5dd3ea8c0
001bd123: mov    rax,QWORD PTR [rcx]
001bd126: mov    dl,0x2
001bd128: call   QWORD PTR [rax+0x30]
001bd12b: mov    QWORD PTR [rip+0x53d8ae],rax        # 0x1e5dd2fa9e0
001bd132: test   rax,rax
001bd135: je     0x1e5dcdbf2d3
001bd13b: mov    rcx,QWORD PTR [rip+0x62d766]        # 0x1e5dd3ea8a8
001bd142: mov    rax,QWORD PTR [rcx]
001bd145: mov    rdx,QWORD PTR [rax+0x60]
001bd149: call   rdx
001bd14b: mov    rcx,QWORD PTR [rip+0x62d74e]        # 0x1e5dd3ea8a0
001bd152: mov    rdx,QWORD PTR [rcx]
001bd155: mov    r8,QWORD PTR [rdx+0x18]
001bd159: mov    edx,eax
001bd15b: call   r8
001bd15e: mov    rbx,rax
001bd161: mov    QWORD PTR [rsp+0x120],rax
001bd169: test   rax,rax
001bd16c: je     0x1e5dcdbf2d3
001bd172: mov    rax,QWORD PTR [rax]
001bd175: mov    rdx,QWORD PTR [rax+0x8b8]
001bd17c: mov    rcx,rbx
001bd17f: call   rdx
001bd181: mov    rsi,rax
001bd184: mov    QWORD PTR [rsp+0x128],rax
001bd18c: test   rax,rax
001bd18f: jne    0x1e5dcdbd1ad
001bd191: mov    BYTE PTR [rip+0x617908],al        # 0x1e5dd3d4a9f
001bd197: mov    BYTE PTR [rip+0x6178ff],al        # 0x1e5dd3d4a9c
001bd19d: xorps  xmm0,xmm0
001bd1a0: movdqu XMMWORD PTR [rip+0x53d818],xmm0        # 0x1e5dd2fa9c0
001bd1a8: jmp    0x1e5dcdbf2d3
001bd1ad: cmp    QWORD PTR [rip+0x62d61b],0x0        # 0x1e5dd3ea7d0
001bd1b5: jne    0x1e5dcdbd21a
001bd1b7: mov    rbx,QWORD PTR [rbx]
001bd1ba: mov    rdi,QWORD PTR [rbx+0x80]
001bd1c1: lea    r9,[rsp+0x290]
001bd1c9: mov    edx,0x8
001bd1ce: mov    r8d,0x40
001bd1d4: lea    rcx,[rbx+0x80]
001bd1db: call   QWORD PTR [rip+0x3d1f97]        # 0x1e5dd18f178
001bd1e1: lea    rax,[rip+0xffffffffffff4c78]        # 0x1e5dcdb1e60
001bd1e8: mov    QWORD PTR [rbx+0x80],rax
001bd1ef: lea    r9,[rsp+0x290]
001bd1f7: mov    r8d,DWORD PTR [rsp+0x290]
001bd1ff: mov    edx,0x8
001bd204: lea    rcx,[rbx+0x80]
001bd20b: call   QWORD PTR [rip+0x3d1f67]        # 0x1e5dd18f178
001bd211: mov    QWORD PTR [rip+0x62d5b8],rdi        # 0x1e5dd3ea7d0
001bd218: xor    edi,edi
001bd21a: mov    rax,QWORD PTR [rsi]
001bd21d: mov    rdx,QWORD PTR [rax+0xb10]
001bd224: mov    rcx,rsi
001bd227: call   rdx
001bd229: xorps  xmm0,xmm0
001bd22c: movups XMMWORD PTR [rsp+0xd0],xmm0
001bd234: mov    QWORD PTR [rsp+0xe0],rdi
001bd23c: mov    QWORD PTR [rsp+0xe8],rdi
001bd244: mov    r8,0xffffffffffffffff
001bd24b: nop    DWORD PTR [rax+rax*1+0x0]
001bd250: inc    r8
001bd253: cmp    BYTE PTR [rax+r8*1],0x0
001bd258: jne    0x1e5dcdbd250
001bd25a: mov    rdx,rax
001bd25d: lea    rcx,[rsp+0xd0]
001bd265: call   0x1e5dcc0ca90
001bd26a: nop
001bd26b: xorps  xmm0,xmm0
001bd26e: movups XMMWORD PTR [rsp+0x178],xmm0
001bd276: mov    edi,0x6
001bd27b: mov    r12,QWORD PTR [rsp+0xe0]
001bd283: cmp    r12,rdi
001bd286: cmovb  rdi,r12
001bd28a: lea    r15,[rsp+0xd0]
001bd292: mov    r13,QWORD PTR [rsp+0xe8]
001bd29a: cmp    r13,0xf
001bd29e: cmova  r15,QWORD PTR [rsp+0xd0]
001bd2a7: movabs r14,0x7fffffffffffffff
001bd2b1: cmp    rdi,r14
001bd2b4: ja     0x1e5dcdbf303
001bd2ba: cmp    rdi,0xf
001bd2be: ja     0x1e5dcdbd309
001bd2c0: mov    QWORD PTR [rsp+0x188],rdi
001bd2c8: mov    QWORD PTR [rsp+0x190],0xf
001bd2d4: mov    r8,rdi
001bd2d7: mov    rdx,r15
001bd2da: lea    rcx,[rsp+0x178]
001bd2e2: call   0x1e5dd16b4d0
001bd2e7: mov    BYTE PTR [rsp+rdi*1+0x178],0x0
001bd2ef: mov    rbx,QWORD PTR [rsp+0x190]
001bd2f7: mov    rdi,QWORD PTR [rsp+0x188]
001bd2ff: mov    rsi,QWORD PTR [rsp+0x178]
001bd307: jmp    0x1e5dcdbd35c
001bd309: mov    rbx,rdi
001bd30c: or     rbx,0xf
001bd310: cmp    rbx,r14
001bd313: jbe    0x1e5dcdbd31a
001bd315: mov    rbx,r14
001bd318: jmp    0x1e5dcdbd326
001bd31a: mov    eax,0x16
001bd31f: cmp    rbx,rax
001bd322: cmovb  rbx,rax
001bd326: lea    rcx,[rbx+0x1]
001bd32a: call   0x1e5dcc108e0
001bd32f: mov    rsi,rax
001bd332: mov    QWORD PTR [rsp+0x178],rax
001bd33a: mov    QWORD PTR [rsp+0x188],rdi
001bd342: mov    QWORD PTR [rsp+0x190],rbx
001bd34a: mov    r8,rdi
001bd34d: mov    rdx,r15
001bd350: mov    rcx,rax
001bd353: call   0x1e5dd16b4d0
001bd358: mov    BYTE PTR [rdi+rsi*1],0x0
001bd35c: lea    rdx,[rsp+0x178]
001bd364: cmp    rbx,0xf
001bd368: cmova  rdx,rsi
001bd36c: cmp    rdi,0x6
001bd370: je     0x1e5dcdbd37c
001bd372: mov    BYTE PTR [rsp+0x2a0],0x0
001bd37a: jmp    0x1e5dcdbd3b7
001bd37c: xor    ecx,ecx
001bd37e: lea    r8,[rip+0x4b0bab]        # 0x1e5dd26df30
001bd385: data16 data16 nop WORD PTR [rax+rax*1+0x0]
001bd390: movzx  eax,BYTE PTR [rdx+rcx*1]
001bd394: inc    rcx
001bd397: cmp    al,BYTE PTR [r8+rcx*1-0x1]
001bd39c: jne    0x1e5dcdbd3a8
001bd39e: cmp    rcx,0x6
001bd3a2: jne    0x1e5dcdbd390
001bd3a4: xor    eax,eax
001bd3a6: jmp    0x1e5dcdbd3ad
001bd3a8: sbb    eax,eax
001bd3aa: or     eax,0x1
001bd3ad: test   eax,eax
001bd3af: sete   BYTE PTR [rsp+0x2a0]
001bd3b7: cmp    rbx,0xf
001bd3bb: jbe    0x1e5dcdbd3ee
001bd3bd: lea    rdx,[rbx+0x1]
001bd3c1: mov    rax,rsi
001bd3c4: cmp    rdx,0x1000
001bd3cb: jb     0x1e5dcdbd3e6
001bd3cd: add    rdx,0x27
001bd3d1: mov    rsi,QWORD PTR [rsi-0x8]
001bd3d5: sub    rax,rsi
001bd3d8: sub    rax,0x8
001bd3dc: cmp    rax,0x1f
001bd3e0: ja     0x1e5dcdbf317
001bd3e6: mov    rcx,rsi
001bd3e9: call   0x1e5dd09c290
001bd3ee: xorps  xmm0,xmm0
001bd3f1: movups XMMWORD PTR [rsp+0x198],xmm0
001bd3f9: mov    ebx,0x3
001bd3fe: cmp    r12,rbx
001bd401: cmovb  rbx,r12
001bd405: lea    r15,[rsp+0xd0]
001bd40d: cmp    r13,0xf
001bd411: cmova  r15,QWORD PTR [rsp+0xd0]
001bd41a: cmp    rbx,r14
001bd41d: ja     0x1e5dcdbf308
001bd423: cmp    rbx,0xf
001bd427: ja     0x1e5dcdbd472
001bd429: mov    QWORD PTR [rsp+0x1a8],rbx
001bd431: mov    QWORD PTR [rsp+0x1b0],0xf
001bd43d: mov    r8,rbx
001bd440: mov    rdx,r15
001bd443: lea    rcx,[rsp+0x198]
001bd44b: call   0x1e5dd16b4d0
001bd450: mov    BYTE PTR [rsp+rbx*1+0x198],0x0
001bd458: mov    rdi,QWORD PTR [rsp+0x1b0]
001bd460: mov    r13,QWORD PTR [rsp+0x1a8]
001bd468: mov    rsi,QWORD PTR [rsp+0x198]
001bd470: jmp    0x1e5dcdbd4c9
001bd472: mov    rdi,rbx
001bd475: or     rdi,0xf
001bd479: cmp    rdi,r14
001bd47c: jbe    0x1e5dcdbd483
001bd47e: mov    rdi,r14
001bd481: jmp    0x1e5dcdbd490
001bd483: cmp    rdi,0x16
001bd487: mov    eax,0x16
001bd48c: cmovb  rdi,rax
001bd490: lea    rcx,[rdi+0x1]
001bd494: call   0x1e5dcc108e0
001bd499: mov    rsi,rax
001bd49c: mov    QWORD PTR [rsp+0x198],rax
001bd4a4: mov    r13,rbx
001bd4a7: mov    QWORD PTR [rsp+0x1a8],rbx
001bd4af: mov    QWORD PTR [rsp+0x1b0],rdi
001bd4b7: mov    r8,rbx
001bd4ba: mov    rdx,r15
001bd4bd: mov    rcx,rax
001bd4c0: call   0x1e5dd16b4d0
001bd4c5: mov    BYTE PTR [rbx+rsi*1],0x0
001bd4c9: lea    rax,[rsp+0x198]
001bd4d1: cmp    rdi,0xf
001bd4d5: cmova  rax,rsi
001bd4d9: cmp    r13,0x3
001bd4dd: je     0x1e5dcdbd4e9
001bd4df: mov    BYTE PTR [rsp+0x2a8],0x0
001bd4e7: jmp    0x1e5dcdbd50d
001bd4e9: cmp    BYTE PTR [rax],0x6d
001bd4ec: jne    0x1e5dcdbd4fe
001bd4ee: cmp    BYTE PTR [rax+0x1],0x67
001bd4f2: jne    0x1e5dcdbd4fe
001bd4f4: cmp    BYTE PTR [rax+0x2],0x5f
001bd4f8: jne    0x1e5dcdbd4fe
001bd4fa: xor    eax,eax
001bd4fc: jmp    0x1e5dcdbd503
001bd4fe: sbb    eax,eax
001bd500: or     eax,0x1
001bd503: test   eax,eax
001bd505: sete   BYTE PTR [rsp+0x2a8]
001bd50d: cmp    rdi,0xf
001bd511: jbe    0x1e5dcdbd544
001bd513: lea    rdx,[rdi+0x1]
001bd517: mov    rax,rsi
001bd51a: cmp    rdx,0x1000
001bd521: jb     0x1e5dcdbd53c
001bd523: add    rdx,0x27
001bd527: mov    rsi,QWORD PTR [rsi-0x8]
001bd52b: sub    rax,rsi
001bd52e: sub    rax,0x8
001bd532: cmp    rax,0x1f
001bd536: ja     0x1e5dcdbf317
001bd53c: mov    rcx,rsi
001bd53f: call   0x1e5dd09c290
001bd544: xorps  xmm0,xmm0
001bd547: movups XMMWORD PTR [rsp+0x1b8],xmm0
001bd54f: mov    r15d,0x5
001bd555: mov    edi,r15d
001bd558: cmp    r12,r15
001bd55b: cmovb  rdi,r12
001bd55f: lea    r13,[rsp+0xd0]
001bd567: cmp    QWORD PTR [rsp+0xe8],0xf
001bd570: cmova  r13,QWORD PTR [rsp+0xd0]
001bd579: cmp    rdi,r14
001bd57c: ja     0x1e5dcdbf30d
001bd582: cmp    rdi,0xf
001bd586: ja     0x1e5dcdbd5d1
001bd588: mov    QWORD PTR [rsp+0x1c8],rdi
001bd590: mov    QWORD PTR [rsp+0x1d0],0xf
001bd59c: mov    r8,rdi
001bd59f: mov    rdx,r13
001bd5a2: lea    rcx,[rsp+0x1b8]
001bd5aa: call   0x1e5dd16b4d0
001bd5af: mov    BYTE PTR [rsp+rdi*1+0x1b8],0x0
001bd5b7: mov    rsi,QWORD PTR [rsp+0x1d0]
001bd5bf: mov    rdi,QWORD PTR [rsp+0x1c8]
001bd5c7: mov    r12,QWORD PTR [rsp+0x1b8]
001bd5cf: jmp    0x1e5dcdbd626
001bd5d1: mov    rsi,rdi
001bd5d4: or     rsi,0xf
001bd5d8: cmp    rsi,r14
001bd5db: jbe    0x1e5dcdbd5e2
001bd5dd: mov    rsi,r14
001bd5e0: jmp    0x1e5dcdbd5ef
001bd5e2: cmp    rsi,0x16
001bd5e6: mov    eax,0x16
001bd5eb: cmovb  rsi,rax
001bd5ef: lea    rcx,[rsi+0x1]
001bd5f3: call   0x1e5dcc108e0
001bd5f8: mov    r12,rax
001bd5fb: mov    QWORD PTR [rsp+0x1b8],rax
001bd603: mov    QWORD PTR [rsp+0x1c8],rdi
001bd60b: mov    QWORD PTR [rsp+0x1d0],rsi
001bd613: mov    r8,rdi
001bd616: mov    rdx,r13
001bd619: mov    rcx,rax
001bd61c: call   0x1e5dd16b4d0
001bd621: mov    BYTE PTR [rdi+r12*1],0x0
001bd626: lea    rdx,[rsp+0x1b8]
001bd62e: cmp    rsi,0xf
001bd632: cmova  rdx,r12
001bd636: cmp    rdi,r15
001bd639: je     0x1e5dcdbd645
001bd63b: mov    BYTE PTR [rsp+0x290],0x0
001bd643: jmp    0x1e5dcdbd676
001bd645: xor    ecx,ecx
001bd647: lea    r8,[rip+0x4b08ca]        # 0x1e5dd26df18
001bd64e: xchg   ax,ax
001bd650: movzx  eax,BYTE PTR [rdx+rcx*1]
001bd654: inc    rcx
001bd657: cmp    al,BYTE PTR [r8+rcx*1-0x1]
001bd65c: jne    0x1e5dcdbd667
001bd65e: cmp    rcx,r15
001bd661: jne    0x1e5dcdbd650
001bd663: xor    eax,eax
001bd665: jmp    0x1e5dcdbd66c
001bd667: sbb    eax,eax
001bd669: or     eax,0x1
001bd66c: test   eax,eax
001bd66e: sete   BYTE PTR [rsp+0x290]
001bd676: cmp    rsi,0xf
001bd67a: jbe    0x1e5dcdbd6ae
001bd67c: lea    rdx,[rsi+0x1]
001bd680: mov    rax,r12
001bd683: cmp    rdx,0x1000
001bd68a: jb     0x1e5dcdbd6a6
001bd68c: add    rdx,0x27
001bd690: mov    r12,QWORD PTR [r12-0x8]
001bd695: sub    rax,r12
001bd698: sub    rax,0x8
001bd69c: cmp    rax,0x1f
001bd6a0: ja     0x1e5dcdbf317
001bd6a6: mov    rcx,r12
001bd6a9: call   0x1e5dd09c290
001bd6ae: xorps  xmm0,xmm0
001bd6b1: movups XMMWORD PTR [rsp+0x158],xmm0
001bd6b9: xorps  xmm1,xmm1
001bd6bc: movdqu XMMWORD PTR [rsp+0x168],xmm1
001bd6c5: lea    rdi,[rsp+0xd0]
001bd6cd: cmp    QWORD PTR [rsp+0xe8],0xf
001bd6d6: cmova  rdi,QWORD PTR [rsp+0xd0]
001bd6df: cmp    rbx,0xf
001bd6e3: ja     0x1e5dcdbd72e
001bd6e5: mov    QWORD PTR [rsp+0x168],rbx
001bd6ed: mov    QWORD PTR [rsp+0x170],0xf
001bd6f9: mov    r8,rbx
001bd6fc: mov    rdx,rdi
001bd6ff: lea    rcx,[rsp+0x158]
001bd707: call   0x1e5dd16b4d0
001bd70c: mov    BYTE PTR [rsp+rbx*1+0x158],0x0
001bd714: mov    rsi,QWORD PTR [rsp+0x170]
001bd71c: mov    rbx,QWORD PTR [rsp+0x168]
001bd724: mov    r13,QWORD PTR [rsp+0x158]
001bd72c: jmp    0x1e5dcdbd783
001bd72e: mov    rsi,rbx
001bd731: or     rsi,0xf
001bd735: cmp    rsi,r14
001bd738: jbe    0x1e5dcdbd73f
001bd73a: mov    rsi,r14
001bd73d: jmp    0x1e5dcdbd74c
001bd73f: cmp    rsi,0x16
001bd743: mov    eax,0x16
001bd748: cmovb  rsi,rax
001bd74c: lea    rcx,[rsi+0x1]
001bd750: call   0x1e5dcc108e0
001bd755: mov    r13,rax
001bd758: mov    QWORD PTR [rsp+0x158],rax
001bd760: mov    QWORD PTR [rsp+0x168],rbx
001bd768: mov    QWORD PTR [rsp+0x170],rsi
001bd770: mov    r8,rbx
001bd773: mov    rdx,rdi
001bd776: mov    rcx,rax
001bd779: call   0x1e5dd16b4d0
001bd77e: mov    BYTE PTR [rbx+r13*1],0x0
001bd783: mov    edi,0x3c00001
001bd788: mov    DWORD PTR [rsp+0x30],edi
001bd78c: lea    rax,[rsp+0x158]
001bd794: cmp    rsi,0xf
001bd798: cmova  rax,r13
001bd79c: cmp    rbx,0x3
001bd7a0: jne    0x1e5dcdbd7d5
001bd7a2: cmp    BYTE PTR [rax],0x63
001bd7a5: jne    0x1e5dcdbd7b7
001bd7a7: cmp    BYTE PTR [rax+0x1],0x77
001bd7ab: jne    0x1e5dcdbd7b7
001bd7ad: cmp    BYTE PTR [rax+0x2],0x5f
001bd7b1: jne    0x1e5dcdbd7b7
001bd7b3: xor    eax,eax
001bd7b5: jmp    0x1e5dcdbd7bc
001bd7b7: sbb    eax,eax
001bd7b9: or     eax,0x1
001bd7bc: test   eax,eax
001bd7be: jne    0x1e5dcdbd7d5
001bd7c0: mov    r8,QWORD PTR [rsp+0x1f0]
001bd7c8: mov    r9,QWORD PTR [rsp+0x1d8]
001bd7d0: jmp    0x1e5dcdbd8a3
001bd7d5: xorps  xmm0,xmm0
001bd7d8: movups XMMWORD PTR [rsp+0x1d8],xmm0
001bd7e0: xorps  xmm1,xmm1
001bd7e3: movdqu XMMWORD PTR [rsp+0x1e8],xmm1
001bd7ec: mov    r8d,0x4
001bd7f2: cmp    QWORD PTR [rsp+0xe0],r8
001bd7fa: cmovb  r8,QWORD PTR [rsp+0xe0]
001bd803: lea    rdx,[rsp+0xd0]
001bd80b: cmp    QWORD PTR [rsp+0xe8],0xf
001bd814: cmova  rdx,QWORD PTR [rsp+0xd0]
001bd81d: lea    rcx,[rsp+0x1d8]
001bd825: call   0x1e5dcc0ca90
001bd82a: mov    edi,0xbc00003
001bd82f: lea    rdx,[rsp+0x1d8]
001bd837: mov    r9,QWORD PTR [rsp+0x1d8]
001bd83f: mov    r8,QWORD PTR [rsp+0x1f0]
001bd847: cmp    r8,0xf
001bd84b: cmova  rdx,r9
001bd84f: cmp    QWORD PTR [rsp+0x1e8],0x4
001bd858: jne    0x1e5dcdbd891
001bd85a: xor    ecx,ecx
001bd85c: lea    r10,[rip+0x4b06dd]        # 0x1e5dd26df40
001bd863: nop    DWORD PTR [rax+0x0]
001bd867: nop    WORD PTR [rax+rax*1+0x0]
001bd870: movzx  eax,BYTE PTR [rdx+rcx*1]
001bd874: inc    rcx
001bd877: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001bd87c: jne    0x1e5dcdbd888
001bd87e: cmp    rcx,0x4
001bd882: jne    0x1e5dcdbd870
001bd884: xor    eax,eax
001bd886: jmp    0x1e5dcdbd88d
001bd888: sbb    eax,eax
001bd88a: or     eax,0x1
001bd88d: test   eax,eax
001bd88f: je     0x1e5dcdbd8a3
001bd891: cmp    BYTE PTR [rsp+0x290],0x0
001bd899: mov    BYTE PTR [rsp+0x290],0x0
001bd8a1: je     0x1e5dcdbd8ab
001bd8a3: mov    BYTE PTR [rsp+0x290],0x1
001bd8ab: mov    rbx,QWORD PTR [rsp+0xd0]
001bd8b3: test   dil,0x2
001bd8b7: je     0x1e5dcdbd8d3
001bd8b9: and    edi,0xfffffffd
001bd8bc: cmp    r8,0xf
001bd8c0: jbe    0x1e5dcdbd8d3
001bd8c2: mov    rdx,r9
001bd8c5: lea    rcx,[rsp+0x1d8]
001bd8cd: call   0x1e5dcc11830
001bd8d2: nop
001bd8d3: test   dil,0x1
001bd8d7: je     0x1e5dcdbd8f5
001bd8d9: and    edi,0xfffffffe
001bd8dc: cmp    rsi,0xf
001bd8e0: jbe    0x1e5dcdbd8f5
001bd8e2: mov    r8,rsi
001bd8e5: mov    rdx,r13
001bd8e8: lea    rcx,[rsp+0x158]
001bd8f0: call   0x1e5dcc11830
001bd8f5: xorps  xmm0,xmm0
001bd8f8: movups XMMWORD PTR [rsp+0x38],xmm0
001bd8fd: mov    r12,QWORD PTR [rsp+0xe0]
001bd905: cmp    r12,0x5
001bd909: cmovb  r15,r12
001bd90d: lea    rsi,[rsp+0xd0]
001bd915: mov    r13,QWORD PTR [rsp+0xe8]
001bd91d: cmp    r13,0xf
001bd921: cmova  rsi,rbx
001bd925: cmp    r15,r14
001bd928: ja     0x1e5dcdbf312
001bd92e: cmp    r15,0xf
001bd932: ja     0x1e5dcdbd95f
001bd934: mov    QWORD PTR [rsp+0x50],0xf
001bd93d: mov    r8,r15
001bd940: mov    rdx,rsi
001bd943: lea    rcx,[rsp+0x38]
001bd948: call   0x1e5dd16b4d0
001bd94d: mov    BYTE PTR [rsp+r15*1+0x38],0x0
001bd953: mov    r14,QWORD PTR [rsp+0x50]
001bd958: mov    rbx,QWORD PTR [rsp+0x38]
001bd95d: jmp    0x1e5dcdbd99a
001bd95f: mov    rax,r15
001bd962: or     rax,0xf
001bd966: cmp    rax,r14
001bd969: ja     0x1e5dcdbd97b
001bd96b: mov    r14,rax
001bd96e: cmp    rax,0x16
001bd972: mov    eax,0x16
001bd977: cmovb  r14,rax
001bd97b: lea    rcx,[r14+0x1]
001bd97f: call   0x1e5dcc108e0
001bd984: mov    rbx,rax
001bd987: mov    r8,r15
001bd98a: mov    rdx,rsi
001bd98d: mov    rcx,rax
001bd990: call   0x1e5dd16b4d0
001bd995: mov    BYTE PTR [r15+rbx*1],0x0
001bd99a: bts    edi,0x1a
001bd99e: cmp    r14,0xf
001bd9a2: jbe    0x1e5dcdbd9d5
001bd9a4: lea    rdx,[r14+0x1]
001bd9a8: mov    rax,rbx
001bd9ab: cmp    rdx,0x1000
001bd9b2: jb     0x1e5dcdbd9cd
001bd9b4: add    rdx,0x27
001bd9b8: mov    rbx,QWORD PTR [rbx-0x8]
001bd9bc: sub    rax,rbx
001bd9bf: sub    rax,0x8
001bd9c3: cmp    rax,0x1f
001bd9c7: ja     0x1e5dcdbf317
001bd9cd: mov    rcx,rbx
001bd9d0: call   0x1e5dd09c290
001bd9d5: lea    rcx,[rsp+0xd0]
001bd9dd: cmp    r13,0xf
001bd9e1: mov    r14,QWORD PTR [rsp+0xd0]
001bd9e9: cmova  rcx,r14
001bd9ed: cmp    r12,0xf
001bd9f1: je     0x1e5dcdbd9f8
001bd9f3: xor    sil,sil
001bd9f6: jmp    0x1e5dcdbda10
001bd9f8: mov    r8d,0xf
001bd9fe: lea    rdx,[rip+0x4b0663]        # 0x1e5dd26e068
001bda05: call   0x1e5dd16bbf0
001bda0a: test   eax,eax
001bda0c: sete   sil
001bda10: xorps  xmm0,xmm0
001bda13: movups XMMWORD PTR [rsp+0x38],xmm0
001bda18: movdqa xmm1,XMMWORD PTR [rip+0x4c5f20]        # 0x1e5dd283940
001bda20: movdqu XMMWORD PTR [rsp+0x48],xmm1
001bda26: movsd  xmm0,QWORD PTR [rip+0x4b01e2]        # 0x1e5dd26dc10
001bda2e: movsd  QWORD PTR [rsp+0x38],xmm0
001bda34: movzx  eax,WORD PTR [rip+0x4b01dd]        # 0x1e5dd26dc18
001bda3b: mov    WORD PTR [rsp+0x40],ax
001bda40: movzx  eax,BYTE PTR [rip+0x4b01d3]        # 0x1e5dd26dc1a
001bda47: mov    BYTE PTR [rsp+0x42],al
001bda4b: mov    BYTE PTR [rsp+0x43],0x0
001bda50: lea    r8,[rsp+0x38]
001bda55: lea    rdx,[rsp+0xa0]
001bda5d: lea    rcx,[rip+0x9b079c]        # 0x1e5dd76e200
001bda64: call   0x1e5dcc10600
001bda69: mov    rax,QWORD PTR [rax]
001bda6c: movzx  ebx,BYTE PTR [rax+0x30]
001bda70: mov    rdx,QWORD PTR [rsp+0x50]
001bda75: cmp    rdx,0xf
001bda79: jbe    0x1e5dcdbdaad
001bda7b: inc    rdx
001bda7e: mov    rcx,QWORD PTR [rsp+0x38]
001bda83: mov    rax,rcx
001bda86: cmp    rdx,0x1000
001bda8d: jb     0x1e5dcdbdaa8
001bda8f: add    rdx,0x27
001bda93: mov    rcx,QWORD PTR [rcx-0x8]
001bda97: sub    rax,rcx
001bda9a: sub    rax,0x8
001bda9e: cmp    rax,0x1f
001bdaa2: ja     0x1e5dcdbf330
001bdaa8: call   0x1e5dd09c290
001bdaad: test   bl,bl
001bdaaf: jne    0x1e5dcdbdae6
001bdab1: mov    BYTE PTR [rip+0x616fe8],bl        # 0x1e5dd3d4a9f
001bdab7: mov    BYTE PTR [rip+0x616fdf],bl        # 0x1e5dd3d4a9c
001bdabd: xorps  xmm0,xmm0
001bdac0: movdqu XMMWORD PTR [rip+0x53cef8],xmm0        # 0x1e5dd2fa9c0
001bdac8: cmp    r13,0xf
001bdacc: jbe    0x1e5dcdbdae1
001bdace: mov    r8,r13
001bdad1: mov    rdx,r14
001bdad4: lea    rcx,[rsp+0xd0]
001bdadc: call   0x1e5dcc11830
001bdae1: jmp    0x1e5dcdbf2d3
001bdae6: mov    r15,QWORD PTR [rsp+0x298]
001bdaee: test   BYTE PTR [r15+0x20],0x1
001bdaf3: je     0x1e5dcdbe290
001bdaf9: cmp    QWORD PTR [rip+0x53cebf],0x0        # 0x1e5dd2fa9c0
001bdb01: jne    0x1e5dcdbe290
001bdb07: movsd  xmm0,QWORD PTR [r15+0x8]
001bdb0d: movsd  QWORD PTR [rsp+0x70],xmm0
001bdb13: mov    eax,DWORD PTR [r15+0x10]
001bdb17: mov    DWORD PTR [rsp+0x78],eax
001bdb1b: xorps  xmm0,xmm0
001bdb1e: movups XMMWORD PTR [rsp+0xb0],xmm0
001bdb26: movdqa xmm10,XMMWORD PTR [rip+0x4c5e31]        # 0x1e5dd283960
001bdb2f: movdqu XMMWORD PTR [rsp+0xc0],xmm10
001bdb39: movsd  xmm0,QWORD PTR [rip+0x4b0107]        # 0x1e5dd26dc48
001bdb41: movsd  QWORD PTR [rsp+0xb0],xmm0
001bdb4a: mov    eax,DWORD PTR [rip+0x4b0100]        # 0x1e5dd26dc50
001bdb50: mov    DWORD PTR [rsp+0xb8],eax
001bdb57: movzx  eax,BYTE PTR [rip+0x4b00f6]        # 0x1e5dd26dc54
001bdb5e: mov    BYTE PTR [rsp+0xbc],al
001bdb65: mov    BYTE PTR [rsp+0xbd],0x0
001bdb6d: or     edi,0x4
001bdb70: mov    DWORD PTR [rsp+0x30],edi
001bdb74: lea    r8,[rsp+0xb0]
001bdb7c: lea    rdx,[rsp+0xa0]
001bdb84: lea    rcx,[rip+0x9b0675]        # 0x1e5dd76e200
001bdb8b: call   0x1e5dcc10600
001bdb90: mov    rax,QWORD PTR [rax]
001bdb93: cmp    BYTE PTR [rax+0x30],0x0
001bdb97: je     0x1e5dcdbdc22
001bdb9d: xorps  xmm0,xmm0
001bdba0: movups XMMWORD PTR [rsp+0x80],xmm0
001bdba8: xorps  xmm1,xmm1
001bdbab: movdqu XMMWORD PTR [rsp+0x90],xmm1
001bdbb4: mov    ecx,0x20
001bdbb9: call   0x1e5dcc108e0
001bdbbe: mov    QWORD PTR [rsp+0x80],rax
001bdbc6: movdqa xmm0,XMMWORD PTR [rip+0x4c5e42]        # 0x1e5dd283a10
001bdbce: movdqu XMMWORD PTR [rsp+0x90],xmm0
001bdbd7: movups xmm0,XMMWORD PTR [rip+0x4b00fa]        # 0x1e5dd26dcd8
001bdbde: movups XMMWORD PTR [rax],xmm0
001bdbe1: movsd  xmm0,QWORD PTR [rip+0x4b00ff]        # 0x1e5dd26dce8
001bdbe9: movsd  QWORD PTR [rax+0x10],xmm0
001bdbee: mov    BYTE PTR [rax+0x18],0x0
001bdbf2: or     edi,0x8
001bdbf5: mov    DWORD PTR [rsp+0x30],edi
001bdbf9: lea    r8,[rsp+0x80]
001bdc01: lea    rdx,[rsp+0xa0]
001bdc09: lea    rcx,[rip+0x9b05f0]        # 0x1e5dd76e200
001bdc10: call   0x1e5dcc10600
001bdc15: mov    rax,QWORD PTR [rax]
001bdc18: cmp    BYTE PTR [rax+0x30],0x0
001bdc1c: je     0x1e5dcdbdc22
001bdc1e: mov    bl,0x1
001bdc20: jmp    0x1e5dcdbdc24
001bdc22: xor    bl,bl
001bdc24: test   dil,0x8
001bdc28: je     0x1e5dcdbdc6d
001bdc2a: and    edi,0xfffffff7
001bdc2d: mov    r8,QWORD PTR [rsp+0x98]
001bdc35: cmp    r8,0xf
001bdc39: jbe    0x1e5dcdbdc50
001bdc3b: mov    rdx,QWORD PTR [rsp+0x80]
001bdc43: lea    rcx,[rsp+0x80]
001bdc4b: call   0x1e5dcc11830
001bdc50: movdqa xmm9,XMMWORD PTR [rip+0x4c5c37]        # 0x1e5dd283890
001bdc59: movdqu XMMWORD PTR [rsp+0x90],xmm9
001bdc63: mov    BYTE PTR [rsp+0x80],0x0
001bdc6b: jmp    0x1e5dcdbdc76
001bdc6d: movdqa xmm9,XMMWORD PTR [rip+0x4c5c1a]        # 0x1e5dd283890
001bdc76: test   dil,0x4
001bdc7a: je     0x1e5dcdbdca2
001bdc7c: and    edi,0xfffffffb
001bdc7f: mov    r8,QWORD PTR [rsp+0xc8]
001bdc87: cmp    r8,0xf
001bdc8b: jbe    0x1e5dcdbdca2
001bdc8d: mov    rdx,QWORD PTR [rsp+0xb0]
001bdc95: lea    rcx,[rsp+0xb0]
001bdc9d: call   0x1e5dcc11830
001bdca2: mov    r12,QWORD PTR [rsp+0x120]
001bdcaa: test   bl,bl
001bdcac: je     0x1e5dcdbdcc5
001bdcae: lea    r9,[rsp+0x70]
001bdcb3: mov    r8,r15
001bdcb6: mov    rdx,r12
001bdcb9: lea    rcx,[rip+0x53ccf0]        # 0x1e5dd2fa9b0
001bdcc0: call   0x1e5dcdb4120
001bdcc5: xorps  xmm0,xmm0
001bdcc8: movups XMMWORD PTR [rsp+0x80],xmm0
001bdcd0: movdqu XMMWORD PTR [rsp+0x90],xmm10
001bdcda: movsd  xmm0,QWORD PTR [rip+0x4aff56]        # 0x1e5dd26dc38
001bdce2: movsd  QWORD PTR [rsp+0x80],xmm0
001bdceb: mov    eax,DWORD PTR [rip+0x4aff4f]        # 0x1e5dd26dc40
001bdcf1: mov    DWORD PTR [rsp+0x88],eax
001bdcf8: movzx  eax,BYTE PTR [rip+0x4aff45]        # 0x1e5dd26dc44
001bdcff: mov    BYTE PTR [rsp+0x8c],al
001bdd06: mov    BYTE PTR [rsp+0x8d],0x0
001bdd0e: or     edi,0x10
001bdd11: mov    DWORD PTR [rsp+0x30],edi
001bdd15: lea    r8,[rsp+0x80]
001bdd1d: lea    rdx,[rsp+0xa0]
001bdd25: lea    rcx,[rip+0x9b04d4]        # 0x1e5dd76e200
001bdd2c: call   0x1e5dcc10600
001bdd31: mov    rax,QWORD PTR [rax]
001bdd34: cmp    BYTE PTR [rax+0x30],0x0
001bdd38: je     0x1e5dcdbde43
001bdd3e: xorps  xmm0,xmm0
001bdd41: movups XMMWORD PTR [rsp+0xb0],xmm0
001bdd49: xorps  xmm1,xmm1
001bdd4c: movdqu XMMWORD PTR [rsp+0xc0],xmm1
001bdd55: mov    ecx,0x20
001bdd5a: call   0x1e5dcc108e0
001bdd5f: mov    QWORD PTR [rsp+0xb0],rax
001bdd67: movdqa xmm0,XMMWORD PTR [rip+0x4c5ca1]        # 0x1e5dd283a10
001bdd6f: movdqu XMMWORD PTR [rsp+0xc0],xmm0
001bdd78: movups xmm0,XMMWORD PTR [rip+0x4aff39]        # 0x1e5dd26dcb8
001bdd7f: movups XMMWORD PTR [rax],xmm0
001bdd82: movsd  xmm0,QWORD PTR [rip+0x4aff3e]        # 0x1e5dd26dcc8
001bdd8a: movsd  QWORD PTR [rax+0x10],xmm0
001bdd8f: mov    BYTE PTR [rax+0x18],0x0
001bdd93: or     edi,0x20
001bdd96: mov    DWORD PTR [rsp+0x30],edi
001bdd9a: lea    r8,[rsp+0xb0]
001bdda2: lea    rdx,[rsp+0xa0]
001bddaa: lea    rcx,[rip+0x9b044f]        # 0x1e5dd76e200
001bddb1: call   0x1e5dcc10600
001bddb6: mov    rax,QWORD PTR [rax]
001bddb9: cmp    BYTE PTR [rax+0x30],0x0
001bddbd: je     0x1e5dcdbde43
001bddc3: xorps  xmm0,xmm0
001bddc6: movups XMMWORD PTR [rsp+0x38],xmm0
001bddcb: xorps  xmm1,xmm1
001bddce: movdqu XMMWORD PTR [rsp+0x48],xmm1
001bddd4: mov    ecx,0x20
001bddd9: call   0x1e5dcc108e0
001bddde: mov    rdx,rax
001bdde1: mov    QWORD PTR [rsp+0x38],rax
001bdde6: movdqa xmm0,XMMWORD PTR [rip+0x4c5c02]        # 0x1e5dd2839f0
001bddee: movdqu XMMWORD PTR [rsp+0x48],xmm0
001bddf4: movups xmm0,XMMWORD PTR [rip+0x4aff2d]        # 0x1e5dd26dd28
001bddfb: movups XMMWORD PTR [rax],xmm0
001bddfe: mov    ecx,DWORD PTR [rip+0x4aff34]        # 0x1e5dd26dd38
001bde04: mov    DWORD PTR [rax+0x10],ecx
001bde07: movzx  eax,WORD PTR [rip+0x4aff2e]        # 0x1e5dd26dd3c
001bde0e: mov    WORD PTR [rdx+0x14],ax
001bde12: mov    BYTE PTR [rdx+0x16],0x0
001bde16: or     edi,0x40
001bde19: mov    DWORD PTR [rsp+0x30],edi
001bde1d: lea    r8,[rsp+0x38]
001bde22: lea    rdx,[rsp+0xa0]
001bde2a: lea    rcx,[rip+0x9b03cf]        # 0x1e5dd76e200
001bde31: call   0x1e5dcc10600
001bde36: mov    rax,QWORD PTR [rax]
001bde39: cmp    BYTE PTR [rax+0x30],0x0
001bde3d: je     0x1e5dcdbde43
001bde3f: mov    bl,0x1
001bde41: jmp    0x1e5dcdbde45
001bde43: xor    bl,bl
001bde45: test   dil,0x40
001bde49: je     0x1e5dcdbde59
001bde4b: and    edi,0xffffffbf
001bde4e: lea    rcx,[rsp+0x38]
001bde53: call   0x1e5dcc10ce0
001bde58: nop
001bde59: test   dil,0x20
001bde5d: je     0x1e5dcdbde70
001bde5f: and    edi,0xffffffdf
001bde62: lea    rcx,[rsp+0xb0]
001bde6a: call   0x1e5dcc10ce0
001bde6f: nop
001bde70: test   dil,0x10
001bde74: je     0x1e5dcdbde9c
001bde76: and    edi,0xffffffef
001bde79: mov    r8,QWORD PTR [rsp+0x98]
001bde81: cmp    r8,0xf
001bde85: jbe    0x1e5dcdbde9c
001bde87: mov    rdx,QWORD PTR [rsp+0x80]
001bde8f: lea    rcx,[rsp+0x80]
001bde97: call   0x1e5dcc11830
001bde9c: test   bl,bl
001bde9e: je     0x1e5dcdbdeb7
001bdea0: lea    r9,[rsp+0x70]
001bdea5: mov    r8,r15
001bdea8: mov    rdx,r12
001bdeab: lea    rcx,[rip+0x53cafe]        # 0x1e5dd2fa9b0
001bdeb2: call   0x1e5dcdb6360
001bdeb7: xorps  xmm0,xmm0
001bdeba: movups XMMWORD PTR [rsp+0x38],xmm0
001bdebf: movdqu XMMWORD PTR [rsp+0x48],xmm10
001bdec6: movsd  xmm0,QWORD PTR [rip+0x4afd7a]        # 0x1e5dd26dc48
001bdece: movsd  QWORD PTR [rsp+0x38],xmm0
001bded4: mov    eax,DWORD PTR [rip+0x4afd76]        # 0x1e5dd26dc50
001bdeda: mov    DWORD PTR [rsp+0x40],eax
001bdede: movzx  eax,BYTE PTR [rip+0x4afd6f]        # 0x1e5dd26dc54
001bdee5: mov    BYTE PTR [rsp+0x44],al
001bdee9: mov    BYTE PTR [rsp+0x45],0x0
001bdeee: bts    edi,0x7
001bdef2: mov    DWORD PTR [rsp+0x30],edi
001bdef6: lea    r8,[rsp+0x38]
001bdefb: lea    rdx,[rsp+0xa0]
001bdf03: lea    rcx,[rip+0x9b02f6]        # 0x1e5dd76e200
001bdf0a: call   0x1e5dcc10600
001bdf0f: mov    rax,QWORD PTR [rax]
001bdf12: cmp    BYTE PTR [rax+0x30],0x0
001bdf16: je     0x1e5dcdbdfa2
001bdf1c: xorps  xmm0,xmm0
001bdf1f: movups XMMWORD PTR [rsp+0x80],xmm0
001bdf27: xorps  xmm1,xmm1
001bdf2a: movdqu XMMWORD PTR [rsp+0x90],xmm1
001bdf33: mov    ecx,0x20
001bdf38: call   0x1e5dcc108e0
001bdf3d: mov    QWORD PTR [rsp+0x80],rax
001bdf45: movdqa xmm0,XMMWORD PTR [rip+0x4c5ac3]        # 0x1e5dd283a10
001bdf4d: movdqu XMMWORD PTR [rsp+0x90],xmm0
001bdf56: movups xmm0,XMMWORD PTR [rip+0x4afd7b]        # 0x1e5dd26dcd8
001bdf5d: movups XMMWORD PTR [rax],xmm0
001bdf60: movsd  xmm0,QWORD PTR [rip+0x4afd80]        # 0x1e5dd26dce8
001bdf68: movsd  QWORD PTR [rax+0x10],xmm0
001bdf6d: mov    BYTE PTR [rax+0x18],0x0
001bdf71: bts    edi,0x8
001bdf75: mov    DWORD PTR [rsp+0x30],edi
001bdf79: lea    r8,[rsp+0x80]
001bdf81: lea    rdx,[rsp+0xa0]
001bdf89: lea    rcx,[rip+0x9b0270]        # 0x1e5dd76e200
001bdf90: call   0x1e5dcc10600
001bdf95: mov    rax,QWORD PTR [rax]
001bdf98: cmp    BYTE PTR [rax+0x30],0x0
001bdf9c: jne    0x1e5dcdbe0d4
001bdfa2: xorps  xmm0,xmm0
001bdfa5: movups XMMWORD PTR [rsp+0xb0],xmm0
001bdfad: movdqu XMMWORD PTR [rsp+0xc0],xmm10
001bdfb7: movsd  xmm0,QWORD PTR [rip+0x4afc79]        # 0x1e5dd26dc38
001bdfbf: movsd  QWORD PTR [rsp+0xb0],xmm0
001bdfc8: mov    eax,DWORD PTR [rip+0x4afc72]        # 0x1e5dd26dc40
001bdfce: mov    DWORD PTR [rsp+0xb8],eax
001bdfd5: movzx  eax,BYTE PTR [rip+0x4afc68]        # 0x1e5dd26dc44
001bdfdc: mov    BYTE PTR [rsp+0xbc],al
001bdfe3: mov    BYTE PTR [rsp+0xbd],0x0
001bdfeb: bts    edi,0x9
001bdfef: mov    DWORD PTR [rsp+0x30],edi
001bdff3: lea    r8,[rsp+0xb0]
001bdffb: lea    rdx,[rsp+0xa0]
001be003: lea    rcx,[rip+0x9b01f6]        # 0x1e5dd76e200
001be00a: call   0x1e5dcc10600
001be00f: mov    rax,QWORD PTR [rax]
001be012: cmp    BYTE PTR [rax+0x30],0x0
001be016: je     0x1e5dcdbe0d8
001be01c: xorps  xmm0,xmm0
001be01f: movups XMMWORD PTR [rsp+0x100],xmm0
001be027: xorps  xmm1,xmm1
001be02a: movdqu XMMWORD PTR [rsp+0x110],xmm1
001be033: mov    ecx,0x20
001be038: call   0x1e5dcc108e0
001be03d: mov    QWORD PTR [rsp+0x100],rax
001be045: movdqa xmm0,XMMWORD PTR [rip+0x4c59c3]        # 0x1e5dd283a10
001be04d: movdqu XMMWORD PTR [rsp+0x110],xmm0
001be056: movups xmm0,XMMWORD PTR [rip+0x4afc5b]        # 0x1e5dd26dcb8
001be05d: movups XMMWORD PTR [rax],xmm0
001be060: movsd  xmm0,QWORD PTR [rip+0x4afc60]        # 0x1e5dd26dcc8
001be068: movsd  QWORD PTR [rax+0x10],xmm0
001be06d: mov    BYTE PTR [rax+0x18],0x0
001be071: bts    edi,0xa
001be075: mov    DWORD PTR [rsp+0x30],edi
001be079: lea    r8,[rsp+0x100]
001be081: lea    rdx,[rsp+0xa0]
001be089: lea    rcx,[rip+0x9b0170]        # 0x1e5dd76e200
001be090: call   0x1e5dcc10600
001be095: mov    rax,QWORD PTR [rax]
001be098: cmp    BYTE PTR [rax+0x30],0x0
001be09c: je     0x1e5dcdbe0d8
001be09e: lea    rdx,[rip+0x4afc83]        # 0x1e5dd26dd28
001be0a5: lea    rcx,[rsp+0x130]
001be0ad: call   0x1e5dcc0ca20
001be0b2: nop
001be0b3: bts    edi,0xb
001be0b7: mov    DWORD PTR [rsp+0x30],edi
001be0bb: lea    rdx,[rsp+0x130]
001be0c3: lea    rcx,[rip+0x9b0136]        # 0x1e5dd76e200
001be0ca: call   0x1e5dcc0f340
001be0cf: cmp    BYTE PTR [rax],0x0
001be0d2: je     0x1e5dcdbe0d8
001be0d4: mov    bl,0x1
001be0d6: jmp    0x1e5dcdbe0da
001be0d8: xor    bl,bl
001be0da: bt     edi,0xb
001be0de: jae    0x1e5dcdbe0f2
001be0e0: btr    edi,0xb
001be0e4: lea    rcx,[rsp+0x130]
001be0ec: call   0x1e5dcc10ce0
001be0f1: nop
001be0f2: bt     edi,0xa
001be0f6: jae    0x1e5dcdbe10a
001be0f8: btr    edi,0xa
001be0fc: lea    rcx,[rsp+0x100]
001be104: call   0x1e5dcc10ce0
001be109: nop
001be10a: bt     edi,0x9
001be10e: jae    0x1e5dcdbe149
001be110: btr    edi,0x9
001be114: mov    r8,QWORD PTR [rsp+0xc8]
001be11c: cmp    r8,0xf
001be120: jbe    0x1e5dcdbe137
001be122: mov    rdx,QWORD PTR [rsp+0xb0]
001be12a: lea    rcx,[rsp+0xb0]
001be132: call   0x1e5dcc11830
001be137: movdqu XMMWORD PTR [rsp+0xc0],xmm9
001be141: mov    BYTE PTR [rsp+0xb0],0x0
001be149: bt     edi,0x8
001be14d: jae    0x1e5dcdbe188
001be14f: btr    edi,0x8
001be153: mov    r8,QWORD PTR [rsp+0x98]
001be15b: cmp    r8,0xf
001be15f: jbe    0x1e5dcdbe176
001be161: mov    rdx,QWORD PTR [rsp+0x80]
001be169: lea    rcx,[rsp+0x80]
001be171: call   0x1e5dcc11830
001be176: movdqu XMMWORD PTR [rsp+0x90],xmm9
001be180: mov    BYTE PTR [rsp+0x80],0x0
001be188: test   dil,dil
001be18b: jns    0x1e5dcdbe1ab
001be18d: btr    edi,0x7
001be191: mov    r8,QWORD PTR [rsp+0x50]
001be196: cmp    r8,0xf
001be19a: jbe    0x1e5dcdbe1ab
001be19c: mov    rdx,QWORD PTR [rsp+0x38]
001be1a1: lea    rcx,[rsp+0x38]
001be1a6: call   0x1e5dcc11830
001be1ab: movss  xmm8,DWORD PTR [rip+0x4c54ec]        # 0x1e5dd2836a0
001be1b4: test   bl,bl
001be1b6: je     0x1e5dcdbe2ab
001be1bc: mov    DWORD PTR [rsp+0x5c],0x42b20000
001be1c4: movss  xmm2,DWORD PTR [rip+0x4c55ec]        # 0x1e5dd2837b8
001be1cc: mov    DWORD PTR [rsp+0x30],0xc2b20000
001be1d4: movss  xmm0,DWORD PTR [rsp+0x70]
001be1da: lea    rcx,[rsp+0x30]
001be1df: lea    rax,[rsp+0x70]
001be1e4: comiss xmm2,xmm0
001be1e7: cmovbe rcx,rax
001be1eb: lea    rax,[rsp+0x5c]
001be1f0: comiss xmm0,DWORD PTR [rip+0x4c5411]        # 0x1e5dd283608
001be1f7: cmovbe rax,rcx
001be1fb: movss  xmm0,DWORD PTR [rax]
001be1ff: movss  DWORD PTR [rsp+0x70],xmm0
001be205: mov    DWORD PTR [rsp+0xf0],0x43340000
001be210: movss  xmm7,DWORD PTR [rip+0x4c55b0]        # 0x1e5dd2837c8
001be218: mov    DWORD PTR [rsp+0x5c],0xc3340000
001be220: movaps xmm1,xmm8
001be224: movss  xmm0,DWORD PTR [rsp+0x74]
001be22a: call   0x1e5dd0c2070
001be22f: movss  DWORD PTR [rsp+0x30],xmm0
001be235: lea    rcx,[rsp+0x5c]
001be23a: lea    rax,[rsp+0x30]
001be23f: comiss xmm7,xmm0
001be242: cmovbe rcx,rax
001be246: lea    rax,[rsp+0xf0]
001be24e: comiss xmm0,DWORD PTR [rip+0x4c53fb]        # 0x1e5dd283650
001be255: cmovbe rax,rcx
001be259: movss  xmm1,DWORD PTR [rax]
001be25d: movss  xmm0,DWORD PTR [rsp+0x70]
001be263: movss  DWORD PTR [r15+0x8],xmm0
001be269: movss  DWORD PTR [r15+0xc],xmm1
001be26f: mov    BYTE PTR [rip+0x61680a],0x1        # 0x1e5dd3d4a80
001be276: movsd  xmm0,QWORD PTR [r15+0x8]
001be27c: movsd  QWORD PTR [rip+0x6167e4],xmm0        # 0x1e5dd3d4a68
001be284: mov    eax,DWORD PTR [r15+0x10]
001be288: mov    DWORD PTR [rip+0x6167e2],eax        # 0x1e5dd3d4a70
001be28e: jmp    0x1e5dcdbe2ab
001be290: movdqa xmm9,XMMWORD PTR [rip+0x4c55f7]        # 0x1e5dd283890
001be299: movdqa xmm10,XMMWORD PTR [rip+0x4c56be]        # 0x1e5dd283960
001be2a2: movss  xmm8,DWORD PTR [rip+0x4c53f5]        # 0x1e5dd2836a0
001be2ab: mov    QWORD PTR [rsp+0x48],0xf
001be2b4: mov    QWORD PTR [rsp+0x50],0xf
001be2bd: movsd  xmm0,QWORD PTR [rip+0x4a5ec3]        # 0x1e5dd264188
001be2c5: movsd  QWORD PTR [rsp+0x38],xmm0
001be2cb: mov    eax,DWORD PTR [rip+0x4a5ebf]        # 0x1e5dd264190
001be2d1: mov    DWORD PTR [rsp+0x40],eax
001be2d5: movzx  eax,WORD PTR [rip+0x4a5eb8]        # 0x1e5dd264194
001be2dc: mov    WORD PTR [rsp+0x44],ax
001be2e1: movzx  eax,BYTE PTR [rip+0x4a5eae]        # 0x1e5dd264196
001be2e8: mov    BYTE PTR [rsp+0x46],al
001be2ec: mov    BYTE PTR [rsp+0x47],0x0
001be2f1: xor    edx,edx
001be2f3: lea    rcx,[rsp+0x38]
001be2f8: call   0x1e5dcc065e0
001be2fd: test   al,al
001be2ff: jne    0x1e5dcdbe336
001be301: mov    BYTE PTR [rip+0x616798],al        # 0x1e5dd3d4a9f
001be307: mov    BYTE PTR [rip+0x61678f],al        # 0x1e5dd3d4a9c
001be30d: xorps  xmm0,xmm0
001be310: movdqu XMMWORD PTR [rip+0x53c6a8],xmm0        # 0x1e5dd2fa9c0
001be318: cmp    r13,0xf
001be31c: jbe    0x1e5dcdbe331
001be31e: mov    r8,r13
001be321: mov    rdx,r14
001be324: lea    rcx,[rsp+0xd0]
001be32c: call   0x1e5dcc11830
001be331: jmp    0x1e5dcdbf2d3
001be336: mov    QWORD PTR [rsp+0x60],0x0
001be33f: mov    DWORD PTR [rsp+0x68],0x0
001be347: movsd  xmm0,QWORD PTR [r15+0x8]
001be34d: movsd  QWORD PTR [rsp+0x70],xmm0
001be353: mov    eax,DWORD PTR [r15+0x10]
001be357: mov    DWORD PTR [rsp+0x78],eax
001be35b: lea    r9,[rsp+0x60]
001be360: lea    r8,[rsp+0x70]
001be365: mov    r12,QWORD PTR [rsp+0x120]
001be36d: mov    rdx,r12
001be370: lea    rcx,[rip+0x53c639]        # 0x1e5dd2fa9b0
001be377: call   0x1e5dcdba690
001be37c: test   al,al
001be37e: je     0x1e5dcdbf286
001be384: mov    rcx,QWORD PTR [rip+0x53c635]        # 0x1e5dd2fa9c0
001be38b: test   rcx,rcx
001be38e: je     0x1e5dcdbf264
001be394: mov    rax,QWORD PTR [rcx]
001be397: mov    rdx,QWORD PTR [rax+0x418]
001be39e: call   rdx
001be3a0: test   al,al
001be3a2: je     0x1e5dcdbf264
001be3a8: mov    BYTE PTR [rip+0x6166f0],0x1        # 0x1e5dd3d4a9f
001be3af: lea    rdx,[rip+0x4af892]        # 0x1e5dd26dc48
001be3b6: lea    rcx,[rsp+0x130]
001be3be: call   0x1e5dcc0ca20
001be3c3: nop
001be3c4: lea    rdx,[rsp+0x130]
001be3cc: lea    rcx,[rip+0x9afe2d]        # 0x1e5dd76e200
001be3d3: call   0x1e5dcc0f340
001be3d8: movzx  ebx,BYTE PTR [rax]
001be3db: lea    rcx,[rsp+0x130]
001be3e3: call   0x1e5dcc10ce0
001be3e8: test   bl,bl
001be3ea: je     0x1e5dcdbe403
001be3ec: lea    r9,[rsp+0x60]
001be3f1: mov    r8,r15
001be3f4: mov    rdx,r12
001be3f7: lea    rcx,[rip+0x53c5b2]        # 0x1e5dd2fa9b0
001be3fe: call   0x1e5dcdb4120
001be403: lea    rdx,[rip+0x4af82e]        # 0x1e5dd26dc38
001be40a: lea    rcx,[rsp+0x100]
001be412: call   0x1e5dcc0ca20
001be417: nop
001be418: bts    edi,0xc
001be41c: mov    DWORD PTR [rsp+0x30],edi
001be420: lea    rdx,[rsp+0x100]
001be428: lea    rcx,[rip+0x9afdd1]        # 0x1e5dd76e200
001be42f: call   0x1e5dcc0f340
001be434: cmp    BYTE PTR [rax],0x0
001be437: je     0x1e5dcdbe473
001be439: lea    rdx,[rip+0x4af8e8]        # 0x1e5dd26dd28
001be440: lea    rcx,[rsp+0x130]
001be448: call   0x1e5dcc0ca20
001be44d: nop
001be44e: bts    edi,0xd
001be452: mov    DWORD PTR [rsp+0x30],edi
001be456: lea    rdx,[rsp+0x130]
001be45e: lea    rcx,[rip+0x9afd9b]        # 0x1e5dd76e200
001be465: call   0x1e5dcc0f340
001be46a: cmp    BYTE PTR [rax],0x0
001be46d: je     0x1e5dcdbe473
001be46f: mov    bl,0x1
001be471: jmp    0x1e5dcdbe475
001be473: xor    bl,bl
001be475: bt     edi,0xd
001be479: jae    0x1e5dcdbe48d
001be47b: btr    edi,0xd
001be47f: lea    rcx,[rsp+0x130]
001be487: call   0x1e5dcc10ce0
001be48c: nop
001be48d: bt     edi,0xc
001be491: jae    0x1e5dcdbe4a4
001be493: btr    edi,0xc
001be497: lea    rcx,[rsp+0x100]
001be49f: call   0x1e5dcc10ce0
001be4a4: test   bl,bl
001be4a6: je     0x1e5dcdbe4bf
001be4a8: lea    r9,[rsp+0x60]
001be4ad: mov    r8,r15
001be4b0: mov    rdx,r12
001be4b3: lea    rcx,[rip+0x53c4f6]        # 0x1e5dd2fa9b0
001be4ba: call   0x1e5dcdb6360
001be4bf: mov    DWORD PTR [rsp+0xf0],0x42b20000
001be4ca: mov    DWORD PTR [rsp+0x5c],0xc2b20000
001be4d2: lea    r8,[rsp+0xf0]
001be4da: lea    rdx,[rsp+0x5c]
001be4df: lea    rcx,[rsp+0x60]
001be4e4: call   0x1e5dcc0e540
001be4e9: movss  xmm2,DWORD PTR [rax]
001be4ed: movss  DWORD PTR [rsp+0x60],xmm2
001be4f3: mov    DWORD PTR [rsp+0xf0],0x43340000
001be4fe: mov    DWORD PTR [rsp+0x5c],0xc3340000
001be506: movaps xmm1,xmm8
001be50a: movss  xmm0,DWORD PTR [rsp+0x64]
001be510: call   0x1e5dd0c2070
001be515: movss  DWORD PTR [rsp+0x30],xmm0
001be51b: lea    r8,[rsp+0xf0]
001be523: lea    rdx,[rsp+0x5c]
001be528: lea    rcx,[rsp+0x30]
001be52d: call   0x1e5dcc0e540
001be532: movss  xmm2,DWORD PTR [rax]
001be536: movss  DWORD PTR [rsp+0x64],xmm2
001be53c: mov    rax,QWORD PTR [rip+0x53c485]        # 0x1e5dd2fa9c8
001be543: test   rax,rax
001be546: je     0x1e5dcdbe60a
001be54c: test   sil,sil
001be54f: jne    0x1e5dcdbe60f
001be555: lea    r8,[rsp+0x58]
001be55a: movsd  xmm1,QWORD PTR [rax]
001be55e: call   0x1e5dcc13740
001be563: cmp    BYTE PTR [rsp+0x58],sil
001be568: je     0x1e5dcdbe5c5
001be56a: mov    rax,QWORD PTR [rip+0x62c347]        # 0x1e5dd3ea8b8
001be571: movsd  xmm1,QWORD PTR [rax+0x28]
001be576: mov    rax,QWORD PTR [rip+0x53c44b]        # 0x1e5dd2fa9c8
001be57d: movsd  xmm0,QWORD PTR [rax]
001be581: divsd  xmm0,xmm1
001be585: addsd  xmm0,QWORD PTR [rip+0x4c4da3]        # 0x1e5dd283330
001be58d: cvttsd2si eax,xmm0
001be591: mov    ecx,DWORD PTR [r15+0x4]
001be595: sub    ecx,eax
001be597: movd   xmm0,ecx
001be59b: cvtdq2pd xmm0,xmm0
001be59f: mulsd  xmm0,xmm1
001be5a3: cvtpd2ps xmm1,xmm0
001be5a7: movss  xmm2,DWORD PTR [rip+0x4c4d01]        # 0x1e5dd2832b0
001be5af: mov    cl,0x1
001be5b1: call   0x1e5dcc16d80
001be5b6: xor    r15d,r15d
001be5b9: mov    QWORD PTR [rip+0x53c408],r15        # 0x1e5dd2fa9c8
001be5c0: jmp    0x1e5dcdbe67b
001be5c5: mov    rax,QWORD PTR [rip+0x53c3fc]        # 0x1e5dd2fa9c8
001be5cc: movsd  xmm0,QWORD PTR [rax]
001be5d0: mov    rax,QWORD PTR [rip+0x62c2e1]        # 0x1e5dd3ea8b8
001be5d7: divsd  xmm0,QWORD PTR [rax+0x28]
001be5dc: addsd  xmm0,QWORD PTR [rip+0x4c4d4c]        # 0x1e5dd283330
001be5e4: cvttsd2si eax,xmm0
001be5e8: mov    DWORD PTR [r15+0x4],eax
001be5ec: movss  xmm2,DWORD PTR [rip+0x4c5174]        # 0x1e5dd283768
001be5f4: xorps  xmm1,xmm1
001be5f7: xor    ecx,ecx
001be5f9: call   0x1e5dcc16d80
001be5fe: xor    r15d,r15d
001be601: mov    QWORD PTR [rip+0x53c3c0],r15        # 0x1e5dd2fa9c8
001be608: jmp    0x1e5dcdbe67b
001be60a: test   sil,sil
001be60d: je     0x1e5dcdbe678
001be60f: mov    rdx,r12
001be612: call   0x1e5dcdbc630
001be617: movss  DWORD PTR [rsp+0x20],xmm0
001be61d: mov    r9,QWORD PTR [rip+0x53c39c]        # 0x1e5dd2fa9c0
001be624: mov    r8,r12
001be627: lea    rdx,[rsp+0x70]
001be62c: lea    rcx,[rip+0x53c37d]        # 0x1e5dd2fa9b0
001be633: call   0x1e5dcdbbe40
001be638: lea    rcx,[rsp+0x70]
001be63d: call   0x1e5dcc05db0
001be642: test   al,al
001be644: jne    0x1e5dcdbe678
001be646: lea    rdx,[rsp+0xf0]
001be64e: mov    rcx,r12
001be651: call   0x1e5dcc07470
001be656: mov    r8,rax
001be659: lea    rdx,[rsp+0xa0]
001be661: lea    rcx,[rsp+0x70]
001be666: call   0x1e5dcc05d00
001be66b: mov    rcx,rax
001be66e: lea    rdx,[rsp+0x60]
001be673: call   0x1e5dcc06330
001be678: xor    r15d,r15d
001be67b: cmp    BYTE PTR [rsp+0x290],0x0
001be683: jne    0x1e5dcdbe69e
001be685: cmp    BYTE PTR [rsp+0x2a0],0x0
001be68d: jne    0x1e5dcdbe69e
001be68f: cmp    BYTE PTR [rsp+0x2a8],0x0
001be697: jne    0x1e5dcdbe69e
001be699: mov    r13b,0x1
001be69c: jmp    0x1e5dcdbe6a1
001be69e: xor    r13b,r13b
001be6a1: lea    rcx,[rsp+0xb0]
001be6a9: call   0x1e5dcc57020
001be6ae: nop
001be6af: mov    r14,QWORD PTR [rsp+0xb0]
001be6b7: mov    r12,QWORD PTR [rsp+0xb8]
001be6bf: nop
001be6c0: cmp    r14,r12
001be6c3: je     0x1e5dcdbe8fb
001be6c9: mov    rdx,r14
001be6cc: lea    rcx,[rsp+0x130]
001be6d4: call   0x1e5dcc0f400
001be6d9: mov    rbx,QWORD PTR [r14+0x20]
001be6dd: mov    QWORD PTR [rsp+0x150],rbx
001be6e5: xorps  xmm0,xmm0
001be6e8: movups XMMWORD PTR [rsp+0x38],xmm0
001be6ed: mov    QWORD PTR [rsp+0x48],r15
001be6f2: mov    QWORD PTR [rsp+0x50],r15
001be6f7: mov    ecx,0x20
001be6fc: call   0x1e5dcc108e0
001be701: mov    QWORD PTR [rsp+0x38],rax
001be706: mov    QWORD PTR [rsp+0x48],0x15
001be70f: mov    QWORD PTR [rsp+0x50],0x1f
001be718: movups xmm0,XMMWORD PTR [rip+0x4af9a1]        # 0x1e5dd26e0c0
001be71f: movups XMMWORD PTR [rax],xmm0
001be722: mov    ecx,DWORD PTR [rip+0x4af9a8]        # 0x1e5dd26e0d0
001be728: mov    DWORD PTR [rax+0x10],ecx
001be72b: movzx  ecx,BYTE PTR [rip+0x4af9a2]        # 0x1e5dd26e0d4
001be732: mov    BYTE PTR [rax+0x14],cl
001be735: mov    BYTE PTR [rax+0x15],0x0
001be739: lea    r8,[rsp+0x38]
001be73e: mov    rdx,rbx
001be741: mov    rcx,QWORD PTR [rip+0x9aca18]        # 0x1e5dd76b160
001be748: call   0x1e5dcd4cb00
001be74d: test   al,al
001be74f: je     0x1e5dcdbe8e5
001be755: mov    rsi,QWORD PTR [rbx+0x78]
001be759: mov    r15,QWORD PTR [rip+0x62be30]        # 0x1e5dd3ea590
001be760: mov    rcx,QWORD PTR [rip+0x53c259]        # 0x1e5dd2fa9c0
001be767: mov    rax,QWORD PTR [rcx]
001be76a: mov    rdx,QWORD PTR [rax+0x20]
001be76e: call   rdx
001be770: mov    rcx,rax
001be773: test   rax,rax
001be776: jne    0x1e5dcdbe77f
001be778: mov    eax,0xffffffff
001be77d: jmp    0x1e5dcdbe788
001be77f: mov    rax,QWORD PTR [rax]
001be782: mov    rdx,QWORD PTR [rax+0x48]
001be786: call   rdx
001be788: movd   xmm1,eax
001be78c: cvtdq2pd xmm1,xmm1
001be790: mov    rcx,rbx
001be793: call   r15
001be796: movss  xmm0,DWORD PTR [rsp+0x60]
001be79c: movss  DWORD PTR [rsp+0x70],xmm0
001be7a2: movss  xmm1,DWORD PTR [rsp+0x64]
001be7a8: movss  DWORD PTR [rsp+0x74],xmm1
001be7ae: movss  xmm0,DWORD PTR [rsp+0x68]
001be7b4: movss  DWORD PTR [rsp+0x78],xmm0
001be7ba: mov    rax,QWORD PTR [rsi]
001be7bd: lea    rdx,[rsp+0x70]
001be7c2: mov    rcx,rsi
001be7c5: call   QWORD PTR [rax+0x180]
001be7cb: movss  xmm0,DWORD PTR [rsp+0x60]
001be7d1: movss  DWORD PTR [rsp+0xf0],xmm0
001be7da: movss  xmm1,DWORD PTR [rsp+0x64]
001be7e0: movss  DWORD PTR [rsp+0xf4],xmm1
001be7e9: movss  xmm0,DWORD PTR [rsp+0x68]
001be7ef: movss  DWORD PTR [rsp+0xf8],xmm0
001be7f8: mov    rax,QWORD PTR [rsi]
001be7fb: lea    rdx,[rsp+0xf0]
001be803: mov    rcx,rsi
001be806: call   QWORD PTR [rax+0x180]
001be80c: xorps  xmm0,xmm0
001be80f: movups XMMWORD PTR [rsp+0x100],xmm0
001be817: xor    r15d,r15d
001be81a: mov    QWORD PTR [rsp+0x110],r15
001be822: mov    QWORD PTR [rsp+0x118],r15
001be82a: mov    r8d,0x15
001be830: lea    rdx,[rip+0x4af889]        # 0x1e5dd26e0c0
001be837: lea    rcx,[rsp+0x100]
001be83f: call   0x1e5dcc0ca90
001be844: mov    DWORD PTR [rsp+0x20],0x2
001be84c: mov    r9d,0x3
001be852: lea    r8,[rsp+0x100]
001be85a: mov    rdx,rbx
001be85d: mov    rcx,QWORD PTR [rip+0x9ac8fc]        # 0x1e5dd76b160
001be864: call   0x1e5dcd4d410
001be869: mov    edx,0xfffffffe
001be86e: mov    rcx,rbx
001be871: call   0x1e5dcc55c00
001be876: test   al,al
001be878: je     0x1e5dcdbe8d7
001be87a: mov    edx,0xfffffffe
001be87f: mov    rcx,rbx
001be882: call   0x1e5dcc52dc0
001be887: test   al,al
001be889: je     0x1e5dcdbe8d7
001be88b: mov    rax,QWORD PTR [rsi]
001be88e: mov    edx,0xffffffff
001be893: mov    r8d,0xb
001be899: mov    rcx,rsi
001be89c: call   QWORD PTR [rax+0x138]
001be8a2: test   al,al
001be8a4: je     0x1e5dcdbe8d7
001be8a6: mov    rax,QWORD PTR [rsi]
001be8a9: mov    edx,0xffffffff
001be8ae: mov    rcx,rsi
001be8b1: call   QWORD PTR [rax+0x170]
001be8b7: movss  xmm0,DWORD PTR [rax]
001be8bb: movss  DWORD PTR [rsp+0x60],xmm0
001be8c1: movss  xmm1,DWORD PTR [rax+0x4]
001be8c6: movss  DWORD PTR [rsp+0x64],xmm1
001be8cc: movss  xmm0,DWORD PTR [rax+0x8]
001be8d1: movss  DWORD PTR [rsp+0x68],xmm0
001be8d7: mov    edx,0x2
001be8dc: mov    rcx,rbx
001be8df: call   0x1e5dcc55e80
001be8e4: nop
001be8e5: lea    rcx,[rsp+0x130]
001be8ed: call   0x1e5dcc10ce0
001be8f2: add    r14,0x28
001be8f6: jmp    0x1e5dcdbe6c0
001be8fb: xorps  xmm0,xmm0
001be8fe: movups XMMWORD PTR [rsp+0x38],xmm0
001be903: xorps  xmm1,xmm1
001be906: movdqu XMMWORD PTR [rsp+0x48],xmm1
001be90c: mov    ecx,0x20
001be911: call   0x1e5dcc108e0
001be916: mov    QWORD PTR [rsp+0x38],rax
001be91b: movdqa xmm0,XMMWORD PTR [rip+0x4c508d]        # 0x1e5dd2839b0
001be923: movdqu XMMWORD PTR [rsp+0x48],xmm0
001be929: movups xmm0,XMMWORD PTR [rip+0x4af348]        # 0x1e5dd26dc78
001be930: movups XMMWORD PTR [rax],xmm0
001be933: movzx  ecx,WORD PTR [rip+0x4af34e]        # 0x1e5dd26dc88
001be93a: mov    WORD PTR [rax+0x10],cx
001be93e: mov    BYTE PTR [rax+0x12],0x0
001be942: bts    edi,0xe
001be946: mov    DWORD PTR [rsp+0x30],edi
001be94a: lea    r8,[rsp+0x38]
001be94f: lea    rdx,[rsp+0xa0]
001be957: lea    rcx,[rip+0x9ae112]        # 0x1e5dd76ca70
001be95e: call   0x1e5dcc10150
001be963: mov    rax,QWORD PTR [rax]
001be966: cmp    DWORD PTR [rax+0x30],0x2
001be96a: jne    0x1e5dcdbe975
001be96c: test   r13b,r13b
001be96f: je     0x1e5dcdbe975
001be971: mov    bl,0x1
001be973: jmp    0x1e5dcdbe977
001be975: xor    bl,bl
001be977: bt     edi,0xe
001be97b: jae    0x1e5dcdbe9a7
001be97d: btr    edi,0xe
001be981: mov    r8,QWORD PTR [rsp+0x50]
001be986: cmp    r8,0xf
001be98a: jbe    0x1e5dcdbe99b
001be98c: mov    rdx,QWORD PTR [rsp+0x38]
001be991: lea    rcx,[rsp+0x38]
001be996: call   0x1e5dcc11830
001be99b: movdqu XMMWORD PTR [rsp+0x48],xmm9
001be9a2: mov    BYTE PTR [rsp+0x38],0x0
001be9a7: test   bl,bl
001be9a9: je     0x1e5dcdbeaed
001be9af: mov    rax,QWORD PTR [rip+0x62bf02]        # 0x1e5dd3ea8b8
001be9b6: movsd  xmm2,QWORD PTR [rax+0x28]
001be9bb: mov    r13,QWORD PTR [rsp+0x120]
001be9c3: mov    rdx,r13
001be9c6: mov    rcx,QWORD PTR [rsp+0x128]
001be9ce: call   0x1e5dcdb1b90
001be9d3: mov    r15,QWORD PTR [rsp+0x298]
001be9db: test   al,al
001be9dd: je     0x1e5dcdbe9e6
001be9df: cmp    DWORD PTR [r15+0x24],0x0
001be9e4: je     0x1e5dcdbea4b
001be9e6: xorps  xmm0,xmm0
001be9e9: movups XMMWORD PTR [rsp+0x38],xmm0
001be9ee: movdqu XMMWORD PTR [rsp+0x48],xmm10
001be9f5: movsd  xmm0,QWORD PTR [rip+0x4af42b]        # 0x1e5dd26de28
001be9fd: movsd  QWORD PTR [rsp+0x38],xmm0
001bea03: mov    eax,DWORD PTR [rip+0x4af427]        # 0x1e5dd26de30
001bea09: mov    DWORD PTR [rsp+0x40],eax
001bea0d: movzx  eax,BYTE PTR [rip+0x4af420]        # 0x1e5dd26de34
001bea14: mov    BYTE PTR [rsp+0x44],al
001bea18: mov    BYTE PTR [rsp+0x45],0x0
001bea1d: bts    edi,0xf
001bea21: mov    DWORD PTR [rsp+0x30],edi
001bea25: lea    r8,[rsp+0x38]
001bea2a: lea    rdx,[rsp+0xa0]
001bea32: lea    rcx,[rip+0x9af7c7]        # 0x1e5dd76e200
001bea39: call   0x1e5dcc10600
001bea3e: mov    rax,QWORD PTR [rax]
001bea41: cmp    BYTE PTR [rax+0x30],0x0
001bea45: je     0x1e5dcdbea4b
001bea47: xor    bl,bl
001bea49: jmp    0x1e5dcdbea4d
001bea4b: mov    bl,0x1
001bea4d: bt     edi,0xf
001bea51: jae    0x1e5dcdbea71
001bea53: btr    edi,0xf
001bea57: mov    r8,QWORD PTR [rsp+0x50]
001bea5c: cmp    r8,0xf
001bea60: jbe    0x1e5dcdbea71
001bea62: mov    rdx,QWORD PTR [rsp+0x38]
001bea67: lea    rcx,[rsp+0x38]
001bea6c: call   0x1e5dcc11830
001bea71: test   bl,bl
001bea73: je     0x1e5dcdbeda3
001bea79: mov    QWORD PTR [rsp+0x70],0x0
001bea82: mov    DWORD PTR [rsp+0x78],0x0
001bea8a: lea    rdx,[rsp+0x70]
001bea8f: lea    rcx,[rsp+0x60]
001bea94: call   0x1e5dcc05f00
001bea99: lea    rcx,[rsp+0x70]
001bea9e: call   0x1e5dcc05e70
001beaa3: movsd  xmm0,QWORD PTR [rsp+0x70]
001beaa9: movsd  QWORD PTR [rip+0x53beff],xmm0        # 0x1e5dd2fa9b0
001beab1: mov    eax,DWORD PTR [rsp+0x78]
001beab5: mov    DWORD PTR [rip+0x53befd],eax        # 0x1e5dd2fa9b8
001beabb: cmp    BYTE PTR [r15+0x3e],0x0
001beac0: jne    0x1e5dcdbeacf
001beac2: mov    BYTE PTR [r15+0x3e],0x1
001beac7: movsd  xmm0,QWORD PTR [rip+0x53bee1]        # 0x1e5dd2fa9b0
001beacf: movsd  QWORD PTR [r15+0x40],xmm0
001bead5: mov    eax,DWORD PTR [rip+0x53bedd]        # 0x1e5dd2fa9b8
001beadb: mov    DWORD PTR [r15+0x48],eax
001beadf: mov    WORD PTR [rip+0x615fad],0x101        # 0x1e5dd3d4a95
001beae8: jmp    0x1e5dcdbeda3
001beaed: mov    WORD PTR [rip+0x615f9f],0x0        # 0x1e5dd3d4a95
001beaf6: mov    r15,QWORD PTR [rsp+0x298]
001beafe: test   BYTE PTR [r15+0x20],0x1
001beb03: jne    0x1e5dcdbebb6
001beb09: xorps  xmm0,xmm0
001beb0c: movups XMMWORD PTR [rsp+0x80],xmm0
001beb14: movdqu XMMWORD PTR [rsp+0x90],xmm10
001beb1e: movsd  xmm0,QWORD PTR [rip+0x4af0da]        # 0x1e5dd26dc00
001beb26: movsd  QWORD PTR [rsp+0x80],xmm0
001beb2f: mov    eax,DWORD PTR [rip+0x4af0d3]        # 0x1e5dd26dc08
001beb35: mov    DWORD PTR [rsp+0x88],eax
001beb3c: movzx  eax,BYTE PTR [rip+0x4af0c9]        # 0x1e5dd26dc0c
001beb43: mov    BYTE PTR [rsp+0x8c],al
001beb4a: mov    BYTE PTR [rsp+0x8d],0x0
001beb52: bts    edi,0x10
001beb56: mov    DWORD PTR [rsp+0x30],edi
001beb5a: lea    r8,[rsp+0x80]
001beb62: lea    rdx,[rsp+0x70]
001beb67: lea    rcx,[rip+0x9af692]        # 0x1e5dd76e200
001beb6e: call   0x1e5dcc10600
001beb73: mov    rax,QWORD PTR [rax]
001beb76: cmp    BYTE PTR [rax+0x30],0x0
001beb7a: jne    0x1e5dcdbebb6
001beb7c: lea    rdx,[rip+0x4af0f5]        # 0x1e5dd26dc78
001beb83: lea    rcx,[rsp+0x130]
001beb8b: call   0x1e5dcc0ca20
001beb90: nop
001beb91: bts    edi,0x11
001beb95: mov    DWORD PTR [rsp+0x30],edi
001beb99: lea    rdx,[rsp+0x130]
001beba1: lea    rcx,[rip+0x9adec8]        # 0x1e5dd76ca70
001beba8: call   0x1e5dcc0f280
001bebad: cmp    DWORD PTR [rax],0x0
001bebb0: je     0x1e5dcdbebb6
001bebb2: xor    bl,bl
001bebb4: jmp    0x1e5dcdbebb8
001bebb6: mov    bl,0x1
001bebb8: bt     edi,0x11
001bebbc: jae    0x1e5dcdbebd0
001bebbe: btr    edi,0x11
001bebc2: lea    rcx,[rsp+0x130]
001bebca: call   0x1e5dcc10ce0
001bebcf: nop
001bebd0: bt     edi,0x10
001bebd4: jae    0x1e5dcdbec0f
001bebd6: btr    edi,0x10
001bebda: mov    r8,QWORD PTR [rsp+0x98]
001bebe2: cmp    r8,0xf
001bebe6: jbe    0x1e5dcdbebfd
001bebe8: mov    rdx,QWORD PTR [rsp+0x80]
001bebf0: lea    rcx,[rsp+0x80]
001bebf8: call   0x1e5dcc11830
001bebfd: movdqu XMMWORD PTR [rsp+0x90],xmm9
001bec07: mov    BYTE PTR [rsp+0x80],0x0
001bec0f: mov    r13,QWORD PTR [rsp+0x120]
001bec17: test   bl,bl
001bec19: je     0x1e5dcdbeda3
001bec1f: mov    rax,QWORD PTR [rip+0x62bc92]        # 0x1e5dd3ea8b8
001bec26: movsd  xmm2,QWORD PTR [rax+0x28]
001bec2b: mov    rdx,r13
001bec2e: mov    rcx,QWORD PTR [rsp+0x128]
001bec36: call   0x1e5dcdb1b90
001bec3b: test   al,al
001bec3d: je     0x1e5dcdbec46
001bec3f: cmp    DWORD PTR [r15+0x24],0x0
001bec44: je     0x1e5dcdbecb6
001bec46: lea    rdx,[rip+0x4af1db]        # 0x1e5dd26de28
001bec4d: lea    rcx,[rsp+0x100]
001bec55: call   0x1e5dcc0ca20
001bec5a: nop
001bec5b: bts    edi,0x12
001bec5f: mov    DWORD PTR [rsp+0x30],edi
001bec63: lea    rdx,[rsp+0x100]
001bec6b: lea    rcx,[rip+0x9af58e]        # 0x1e5dd76e200
001bec72: call   0x1e5dcc0f340
001bec77: cmp    BYTE PTR [rax],0x0
001bec7a: je     0x1e5dcdbecb6
001bec7c: lea    rdx,[rip+0x4aeff5]        # 0x1e5dd26dc78
001bec83: lea    rcx,[rsp+0x130]
001bec8b: call   0x1e5dcc0ca20
001bec90: nop
001bec91: bts    edi,0x13
001bec95: mov    DWORD PTR [rsp+0x30],edi
001bec99: lea    rdx,[rsp+0x130]
001beca1: lea    rcx,[rip+0x9addc8]        # 0x1e5dd76ca70
001beca8: call   0x1e5dcc0f280
001becad: cmp    DWORD PTR [rax],0x0
001becb0: je     0x1e5dcdbecb6
001becb2: xor    bl,bl
001becb4: jmp    0x1e5dcdbecb8
001becb6: mov    bl,0x1
001becb8: bt     edi,0x13
001becbc: jae    0x1e5dcdbecd0
001becbe: btr    edi,0x13
001becc2: lea    rcx,[rsp+0x130]
001becca: call   0x1e5dcc10ce0
001beccf: nop
001becd0: bt     edi,0x12
001becd4: jae    0x1e5dcdbece7
001becd6: btr    edi,0x12
001becda: lea    rcx,[rsp+0x100]
001bece2: call   0x1e5dcc10ce0
001bece7: test   bl,bl
001bece9: je     0x1e5dcdbeda3
001becef: movss  xmm2,DWORD PTR [rsp+0x60]
001becf5: movss  xmm0,DWORD PTR [rsp+0x64]
001becfb: movss  DWORD PTR [r15+0xc],xmm0
001bed01: movsd  xmm1,QWORD PTR [r15+0x8]
001bed07: movss  xmm1,xmm2
001bed0b: movsd  QWORD PTR [r15+0x8],xmm1
001bed11: movsd  QWORD PTR [rip+0x60fc73],xmm1        # 0x1e5dd3ce98c
001bed19: mov    eax,DWORD PTR [r15+0x10]
001bed1d: mov    DWORD PTR [rip+0x60fc71],eax        # 0x1e5dd3ce994
001bed23: lea    rdx,[rip+0x4aef4e]        # 0x1e5dd26dc78
001bed2a: lea    rcx,[rsp+0x130]
001bed32: call   0x1e5dcc0ca20
001bed37: nop
001bed38: lea    rdx,[rsp+0x130]
001bed40: lea    rcx,[rip+0x9add29]        # 0x1e5dd76ca70
001bed47: call   0x1e5dcc0f280
001bed4c: mov    ebx,DWORD PTR [rax]
001bed4e: lea    rcx,[rsp+0x130]
001bed56: call   0x1e5dcc10ce0
001bed5b: test   ebx,ebx
001bed5d: jne    0x1e5dcdbed84
001bed5f: movsd  xmm0,QWORD PTR [r15+0x8]
001bed65: movsd  QWORD PTR [rip+0x615d07],xmm0        # 0x1e5dd3d4a74
001bed6d: mov    eax,DWORD PTR [r15+0x10]
001bed71: mov    DWORD PTR [rip+0x615d05],eax        # 0x1e5dd3d4a7c
001bed77: mov    BYTE PTR [rip+0x615d1e],0x1        # 0x1e5dd3d4a9c
001bed7e: mov    BYTE PTR [rip+0x615d1b],bl        # 0x1e5dd3d4a9f
001bed84: mov    BYTE PTR [rip+0x615cf5],0x1        # 0x1e5dd3d4a80
001bed8b: movsd  xmm0,QWORD PTR [r15+0x8]
001bed91: movsd  QWORD PTR [rip+0x615ccf],xmm0        # 0x1e5dd3d4a68
001bed99: mov    eax,DWORD PTR [r15+0x10]
001bed9d: mov    DWORD PTR [rip+0x615ccd],eax        # 0x1e5dd3d4a70
001beda3: mov    r14b,0x1
001beda6: mov    rsi,QWORD PTR [rsp+0xb0]
001bedae: mov    r15,QWORD PTR [rsp+0xb8]
001bedb6: mov    r12d,0x16
001bedbc: nop    DWORD PTR [rax+0x0]
001bedc0: cmp    rsi,r15
001bedc3: je     0x1e5dcdbef21
001bedc9: mov    rdx,rsi
001bedcc: lea    rcx,[rsp+0x130]
001bedd4: call   0x1e5dcc0f400
001bedd9: mov    rbx,QWORD PTR [rsi+0x20]
001beddd: mov    QWORD PTR [rsp+0x150],rbx
001bede5: xorps  xmm0,xmm0
001bede8: movups XMMWORD PTR [rsp+0x38],xmm0
001beded: xor    eax,eax
001bedef: mov    QWORD PTR [rsp+0x48],rax
001bedf4: mov    QWORD PTR [rsp+0x50],rax
001bedf9: mov    ecx,0x20
001bedfe: call   0x1e5dcc108e0
001bee03: mov    QWORD PTR [rsp+0x38],rax
001bee08: mov    QWORD PTR [rsp+0x48],r12
001bee0d: mov    QWORD PTR [rsp+0x50],0x1f
001bee16: movups xmm0,XMMWORD PTR [rip+0x4af28b]        # 0x1e5dd26e0a8
001bee1d: movups XMMWORD PTR [rax],xmm0
001bee20: mov    ecx,DWORD PTR [rip+0x4af292]        # 0x1e5dd26e0b8
001bee26: mov    DWORD PTR [rax+0x10],ecx
001bee29: movzx  ecx,WORD PTR [rip+0x4af28c]        # 0x1e5dd26e0bc
001bee30: mov    WORD PTR [rax+0x14],cx
001bee34: mov    BYTE PTR [rax+0x16],0x0
001bee38: lea    r8,[rsp+0x38]
001bee3d: mov    rdx,rbx
001bee40: mov    rcx,QWORD PTR [rip+0x9ac319]        # 0x1e5dd76b160
001bee47: call   0x1e5dcd4cb00
001bee4c: test   al,al
001bee4e: je     0x1e5dcdbef0b
001bee54: xorps  xmm0,xmm0
001bee57: movups XMMWORD PTR [rsp+0x80],xmm0
001bee5f: xor    eax,eax
001bee61: mov    QWORD PTR [rsp+0x90],rax
001bee69: mov    QWORD PTR [rsp+0x98],rax
001bee71: mov    ecx,0x20
001bee76: call   0x1e5dcc108e0
001bee7b: mov    QWORD PTR [rsp+0x80],rax
001bee83: mov    QWORD PTR [rsp+0x90],r12
001bee8b: mov    QWORD PTR [rsp+0x98],0x1f
001bee97: movups xmm0,XMMWORD PTR [rip+0x4af20a]        # 0x1e5dd26e0a8
001bee9e: movups XMMWORD PTR [rax],xmm0
001beea1: mov    ecx,DWORD PTR [rip+0x4af211]        # 0x1e5dd26e0b8
001beea7: mov    DWORD PTR [rax+0x10],ecx
001beeaa: movzx  ecx,WORD PTR [rip+0x4af20b]        # 0x1e5dd26e0bc
001beeb1: mov    WORD PTR [rax+0x14],cx
001beeb5: mov    BYTE PTR [rax+0x16],0x0
001beeb9: mov    DWORD PTR [rsp+0x20],0x1
001beec1: xor    r9d,r9d
001beec4: lea    r8,[rsp+0x80]
001beecc: mov    rdx,rbx
001beecf: mov    rcx,QWORD PTR [rip+0x9ac28a]        # 0x1e5dd76b160
001beed6: call   0x1e5dcd4d410
001beedb: mov    edx,0xffffffff
001beee0: mov    rcx,rbx
001beee3: call   0x1e5dcc55c00
001beee8: test   al,al
001beeea: je     0x1e5dcdbeefd
001beeec: mov    edx,0xffffffff
001beef1: mov    rcx,rbx
001beef4: call   0x1e5dcc52dc0
001beef9: movzx  r14d,al
001beefd: mov    edx,0x1
001bef02: mov    rcx,rbx
001bef05: call   0x1e5dcc55e80
001bef0a: nop
001bef0b: lea    rcx,[rsp+0x130]
001bef13: call   0x1e5dcc10ce0
001bef18: add    rsi,0x28
001bef1c: jmp    0x1e5dcdbedc0
001bef21: xorps  xmm0,xmm0
001bef24: movups XMMWORD PTR [rsp+0x38],xmm0
001bef29: movdqu XMMWORD PTR [rsp+0x48],xmm10
001bef30: movsd  xmm0,QWORD PTR [rip+0x4aecc8]        # 0x1e5dd26dc00
001bef38: movsd  QWORD PTR [rsp+0x38],xmm0
001bef3e: mov    eax,DWORD PTR [rip+0x4aecc4]        # 0x1e5dd26dc08
001bef44: mov    DWORD PTR [rsp+0x40],eax
001bef48: movzx  eax,BYTE PTR [rip+0x4aecbd]        # 0x1e5dd26dc0c
001bef4f: mov    BYTE PTR [rsp+0x44],al
001bef53: mov    BYTE PTR [rsp+0x45],0x0
001bef58: bts    edi,0x14
001bef5c: mov    DWORD PTR [rsp+0x30],edi
001bef60: lea    r8,[rsp+0x38]
001bef65: lea    rdx,[rsp+0xa0]
001bef6d: lea    rcx,[rip+0x9af28c]        # 0x1e5dd76e200
001bef74: call   0x1e5dcc10600
001bef79: mov    rax,QWORD PTR [rax]
001bef7c: cmp    BYTE PTR [rax+0x30],0x0
001bef80: je     0x1e5dcdbf02b
001bef86: test   r14b,r14b
001bef89: je     0x1e5dcdbf02b
001bef8f: mov    rsi,QWORD PTR [rsp+0x128]
001bef97: mov    rcx,rsi
001bef9a: call   0x1e5dcc130b0
001bef9f: test   eax,eax
001befa1: jg     0x1e5dcdbf027
001befa7: xorps  xmm0,xmm0
001befaa: movups XMMWORD PTR [rsp+0x100],xmm0
001befb2: xorps  xmm1,xmm1
001befb5: movdqu XMMWORD PTR [rsp+0x110],xmm1
001befbe: mov    ecx,0x20
001befc3: call   0x1e5dcc108e0
001befc8: mov    QWORD PTR [rsp+0x100],rax
001befd0: movdqa xmm0,XMMWORD PTR [rip+0x4c49d8]        # 0x1e5dd2839b0
001befd8: movdqu XMMWORD PTR [rsp+0x110],xmm0
001befe1: movups xmm0,XMMWORD PTR [rip+0x4aed58]        # 0x1e5dd26dd40
001befe8: movups XMMWORD PTR [rax],xmm0
001befeb: movzx  ecx,WORD PTR [rip+0x4aed5e]        # 0x1e5dd26dd50
001beff2: mov    WORD PTR [rax+0x10],cx
001beff6: mov    BYTE PTR [rax+0x12],0x0
001beffa: bts    edi,0x15
001beffe: mov    DWORD PTR [rsp+0x30],edi
001bf002: lea    r8,[rsp+0x100]
001bf00a: lea    rdx,[rsp+0xa0]
001bf012: lea    rcx,[rip+0x9af1e7]        # 0x1e5dd76e200
001bf019: call   0x1e5dcc10600
001bf01e: mov    rax,QWORD PTR [rax]
001bf021: cmp    BYTE PTR [rax+0x30],0x0
001bf025: jne    0x1e5dcdbf033
001bf027: mov    bl,0x1
001bf029: jmp    0x1e5dcdbf035
001bf02b: mov    rsi,QWORD PTR [rsp+0x128]
001bf033: xor    bl,bl
001bf035: bt     edi,0x15
001bf039: jae    0x1e5dcdbf04d
001bf03b: btr    edi,0x15
001bf03f: lea    rcx,[rsp+0x100]
001bf047: call   0x1e5dcc10ce0
001bf04c: nop
001bf04d: bt     edi,0x14
001bf051: jae    0x1e5dcdbf06d
001bf053: mov    r8,QWORD PTR [rsp+0x50]
001bf058: cmp    r8,0xf
001bf05c: jbe    0x1e5dcdbf06d
001bf05e: mov    rdx,QWORD PTR [rsp+0x38]
001bf063: lea    rcx,[rsp+0x38]
001bf068: call   0x1e5dcc11830
001bf06d: test   bl,bl
001bf06f: je     0x1e5dcdbf219
001bf075: xorps  xmm0,xmm0
001bf078: movups XMMWORD PTR [rsp+0x38],xmm0
001bf07d: xorps  xmm1,xmm1
001bf080: movdqu XMMWORD PTR [rsp+0x48],xmm1
001bf086: mov    ecx,0x20
001bf08b: call   0x1e5dcc108e0
001bf090: mov    r8,rax
001bf093: mov    QWORD PTR [rsp+0x38],rax
001bf098: movdqa xmm0,XMMWORD PTR [rip+0x4c4920]        # 0x1e5dd2839c0
001bf0a0: movdqu XMMWORD PTR [rsp+0x48],xmm0
001bf0a6: movups xmm0,XMMWORD PTR [rip+0x4aeccb]        # 0x1e5dd26dd78
001bf0ad: movups XMMWORD PTR [rax],xmm0
001bf0b0: movzx  edx,WORD PTR [rip+0x4aecd1]        # 0x1e5dd26dd88
001bf0b7: mov    WORD PTR [rax+0x10],dx
001bf0bb: movzx  eax,BYTE PTR [rip+0x4aecc8]        # 0x1e5dd26dd8a
001bf0c2: mov    BYTE PTR [r8+0x12],al
001bf0c6: mov    BYTE PTR [r8+0x13],0x0
001bf0cb: lea    r8,[rsp+0x38]
001bf0d0: lea    rdx,[rsp+0xa0]
001bf0d8: lea    rcx,[rip+0x9af121]        # 0x1e5dd76e200
001bf0df: call   0x1e5dcc10600
001bf0e4: mov    rax,QWORD PTR [rax]
001bf0e7: movzx  ebx,BYTE PTR [rax+0x30]
001bf0eb: mov    r8,QWORD PTR [rsp+0x50]
001bf0f0: cmp    r8,0xf
001bf0f4: jbe    0x1e5dcdbf105
001bf0f6: mov    rdx,QWORD PTR [rsp+0x38]
001bf0fb: lea    rcx,[rsp+0x38]
001bf100: call   0x1e5dcc11830
001bf105: movdqu XMMWORD PTR [rsp+0x48],xmm9
001bf10c: mov    BYTE PTR [rsp+0x38],0x0
001bf111: test   bl,bl
001bf113: jne    0x1e5dcdbf153
001bf115: mov    rax,QWORD PTR [rip+0x62b79c]        # 0x1e5dd3ea8b8
001bf11c: movsd  xmm2,QWORD PTR [rax+0x28]
001bf121: mov    rdx,r13
001bf124: mov    rcx,rsi
001bf127: call   0x1e5dcdb1b90
001bf12c: mov    r9,QWORD PTR [rsp+0x298]
001bf134: test   al,al
001bf136: je     0x1e5dcdbf149
001bf138: cmp    DWORD PTR [r9+0x24],0x0
001bf13d: jne    0x1e5dcdbf149
001bf13f: or     DWORD PTR [r9+0x20],0x1
001bf144: jmp    0x1e5dcdbf219
001bf149: and    DWORD PTR [r9+0x20],0xfffffffe
001bf14e: jmp    0x1e5dcdbf219
001bf153: xorps  xmm0,xmm0
001bf156: movups XMMWORD PTR [rsp+0x100],xmm0
001bf15e: xorps  xmm1,xmm1
001bf161: movdqu XMMWORD PTR [rsp+0x110],xmm1
001bf16a: mov    ecx,0x20
001bf16f: call   0x1e5dcc108e0
001bf174: mov    rcx,rax
001bf177: mov    QWORD PTR [rsp+0x100],rax
001bf17f: movdqa xmm0,XMMWORD PTR [rip+0x4c4899]        # 0x1e5dd283a20
001bf187: movdqu XMMWORD PTR [rsp+0x110],xmm0
001bf190: movups xmm0,XMMWORD PTR [rip+0x4aebc1]        # 0x1e5dd26dd58
001bf197: movups XMMWORD PTR [rax],xmm0
001bf19a: movsd  xmm0,QWORD PTR [rip+0x4aebc6]        # 0x1e5dd26dd68
001bf1a2: movsd  QWORD PTR [rax+0x10],xmm0
001bf1a7: movzx  eax,BYTE PTR [rip+0x4aebc2]        # 0x1e5dd26dd70
001bf1ae: mov    BYTE PTR [rcx+0x18],al
001bf1b1: mov    BYTE PTR [rcx+0x19],0x0
001bf1b5: lea    r8,[rsp+0x100]
001bf1bd: lea    rdx,[rsp+0xa0]
001bf1c5: lea    rcx,[rip+0x9ad924]        # 0x1e5dd76caf0
001bf1cc: call   0x1e5dcc0fc90
001bf1d1: mov    rax,QWORD PTR [rax]
001bf1d4: movss  xmm6,DWORD PTR [rax+0x30]
001bf1d9: lea    rcx,[rsp+0x100]
001bf1e1: call   0x1e5dcc10ce0
001bf1e6: call   QWORD PTR [rip+0x3d043c]        # 0x1e5dd18f628
001bf1ec: mov    r8,rax
001bf1ef: mov    r9,QWORD PTR [rsp+0x298]
001bf1f7: mov    edx,DWORD PTR [r9+0x20]
001bf1fb: cmp    BYTE PTR [rip+0x9acb1e],0x0        # 0x1e5dd76bd20
001bf202: jne    0x1e5dcdbf238
001bf204: mov    DWORD PTR [rip+0x9acb2d],r8d        # 0x1e5dd76bd38
001bf20b: mov    BYTE PTR [rip+0x9acb0e],0x1        # 0x1e5dd76bd20
001bf212: or     edx,0x1
001bf215: mov    DWORD PTR [r9+0x20],edx
001bf219: lea    rcx,[rsp+0xb0]
001bf221: call   0x1e5dcc0eac0
001bf226: mov    r13,QWORD PTR [rsp+0xe8]
001bf22e: mov    r14,QWORD PTR [rsp+0xd0]
001bf236: jmp    0x1e5dcdbf29f
001bf238: mov    ecx,r8d
001bf23b: sub    ecx,DWORD PTR [rip+0x9acaf7]        # 0x1e5dd76bd38
001bf241: mulss  xmm6,DWORD PTR [rip+0x4c449b]        # 0x1e5dd2836e4
001bf249: cvttss2si eax,xmm6
001bf24d: cmp    ecx,eax
001bf24f: jl     0x1e5dcdbf212
001bf251: and    edx,0xfffffffe
001bf254: mov    DWORD PTR [rip+0x9acadd],r8d        # 0x1e5dd76bd38
001bf25b: mov    BYTE PTR [rip+0x9acabe],0x0        # 0x1e5dd76bd20
001bf262: jmp    0x1e5dcdbf215
001bf264: mov    BYTE PTR [rip+0x615831],0x0        # 0x1e5dd3d4a9c
001bf26b: cmp    r13,0xf
001bf26f: jbe    0x1e5dcdbf284
001bf271: mov    r8,r13
001bf274: mov    rdx,r14
001bf277: lea    rcx,[rsp+0xd0]
001bf27f: call   0x1e5dcc11830
001bf284: jmp    0x1e5dcdbf2d3
001bf286: mov    BYTE PTR [rip+0x61580f],0x0        # 0x1e5dd3d4a9c
001bf28d: mov    BYTE PTR [rip+0x61580b],0x0        # 0x1e5dd3d4a9f
001bf294: xorps  xmm0,xmm0
001bf297: movdqu XMMWORD PTR [rip+0x53b721],xmm0        # 0x1e5dd2fa9c0
001bf29f: cmp    r13,0xf
001bf2a3: jbe    0x1e5dcdbf2d3
001bf2a5: lea    rdx,[r13+0x1]
001bf2a9: mov    rax,r14
001bf2ac: cmp    rdx,0x1000
001bf2b3: jb     0x1e5dcdbf2ca
001bf2b5: add    rdx,0x27
001bf2b9: mov    r14,QWORD PTR [r14-0x8]
001bf2bd: sub    rax,r14
001bf2c0: sub    rax,0x8
001bf2c4: cmp    rax,0x1f
001bf2c8: ja     0x1e5dcdbf349
001bf2ca: mov    rcx,r14
001bf2cd: call   0x1e5dd09c290
001bf2d2: nop
001bf2d3: lea    r11,[rsp+0x250]
001bf2db: movaps xmm6,XMMWORD PTR [r11-0x10]
001bf2e0: movaps xmm7,XMMWORD PTR [r11-0x20]
001bf2e5: movaps xmm8,XMMWORD PTR [r11-0x30]
001bf2ea: movaps xmm9,XMMWORD PTR [r11-0x40]
001bf2ef: movaps xmm10,XMMWORD PTR [r11-0x50]
001bf2f4: mov    rsp,r11
001bf2f7: pop    r15
001bf2f9: pop    r14
001bf2fb: pop    r13
001bf2fd: pop    r12
001bf2ff: pop    rdi
001bf300: pop    rsi
001bf301: pop    rbx
001bf302: ret
001bf303: call   0x1e5dcc05ce0
001bf308: call   0x1e5dcc05ce0
001bf30d: call   0x1e5dcc05ce0
001bf312: call   0x1e5dcc05ce0
001bf317: mov    QWORD PTR [rsp+0x20],0x0
001bf320: xor    r9d,r9d
001bf323: xor    r8d,r8d
001bf326: xor    edx,edx
001bf328: xor    ecx,ecx
001bf32a: call   0x1e5dd0c2024
001bf32f: int3
001bf330: mov    QWORD PTR [rsp+0x20],0x0
001bf339: xor    r9d,r9d
001bf33c: xor    r8d,r8d
001bf33f: xor    edx,edx
001bf341: xor    ecx,ecx
001bf343: call   0x1e5dd0c2024
001bf348: nop
001bf349: mov    QWORD PTR [rsp+0x20],0x0
001bf352: xor    r9d,r9d
001bf355: xor    r8d,r8d
001bf358: xor    edx,edx
001bf35a: xor    ecx,ecx
001bf35c: call   0x1e5dd0c2024
