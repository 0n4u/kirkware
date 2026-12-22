; FUN_1e5dceaf2e0 RVA 0x2af2e0 Ghidra declared body 6592 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002af2e0: mov    rax,rsp
002af2e3: mov    QWORD PTR [rax+0x18],rbx
002af2e7: mov    QWORD PTR [rax+0x20],rdi
002af2eb: mov    QWORD PTR [rax+0x8],rcx
002af2ef: push   rbp
002af2f0: lea    rbp,[rax-0x5f]
002af2f4: sub    rsp,0xf0
002af2fb: movaps XMMWORD PTR [rax-0x18],xmm6
002af2ff: movaps XMMWORD PTR [rax-0x28],xmm7
002af303: movaps XMMWORD PTR [rax-0x38],xmm8
002af308: movss  xmm3,DWORD PTR [rip+0x44b740]        # 0x1e5dd2faa50
002af310: movss  xmm0,DWORD PTR [rip+0x3d3f98]        # 0x1e5dd2832b0
002af318: ucomiss xmm3,xmm0
002af31b: jp     0x1e5dceaf31f
002af31d: je     0x1e5dceaf336
002af31f: comiss xmm0,xmm3
002af322: jbe    0x1e5dceaf331
002af324: mov    edx,0x1ca
002af329: mov    DWORD PTR [rip+0x50c529],edx        # 0x1e5dd3bb858
002af32f: jmp    0x1e5dceaf349
002af331: comiss xmm3,xmm0
002af334: jbe    0x1e5dceaf343
002af336: mov    edx,0x1d6
002af33b: mov    DWORD PTR [rip+0x50c517],edx        # 0x1e5dd3bb858
002af341: jmp    0x1e5dceaf349
002af343: mov    edx,DWORD PTR [rip+0x50c50f]        # 0x1e5dd3bb858
002af349: xorps  xmm0,xmm0
002af34c: movups XMMWORD PTR [rbp-0x39],xmm0
002af350: mov    QWORD PTR [rbp-0x29],0x4
002af358: mov    QWORD PTR [rbp-0x21],0xf
002af360: mov    DWORD PTR [rbp-0x39],0x656e6f6e
002af367: mov    BYTE PTR [rbp-0x35],0x0
002af36b: mov    rcx,QWORD PTR [rip+0x53b556]        # 0x1e5dd3ea8c8
002af372: mov    rax,QWORD PTR [rcx+0x4048]
002af379: movss  xmm2,DWORD PTR [rax+0x28]
002af37e: mulss  xmm2,DWORD PTR [rip+0x3d3e9a]        # 0x1e5dd283220
002af386: movss  xmm1,DWORD PTR [rcx+0x393c]
002af38e: mulss  xmm1,DWORD PTR [rip+0x3d3e8a]        # 0x1e5dd283220
002af396: subss  xmm2,xmm1
002af39a: subss  xmm2,DWORD PTR [rcx+0x38f8]
002af3a2: movd   xmm1,edx
002af3a6: cvtdq2ps xmm1,xmm1
002af3a9: mulss  xmm1,xmm3
002af3ad: lea    r9,[rbp-0x39]
002af3b1: xor    r8d,r8d
002af3b4: unpcklps xmm2,xmm1
002af3b7: movq   rdx,xmm2
002af3bc: lea    rcx,[rip+0x3ccd4d]        # 0x1e5dd27c110
002af3c3: call   0x1e5dce93ed0
002af3c8: lea    rax,[rbp-0x19]
002af3cc: mov    QWORD PTR [rbp+0x67],rax
002af3d0: lea    rax,[rip+0x3c8b31]        # 0x1e5dd277f08
002af3d7: mov    QWORD PTR [rbp-0x19],rax
002af3db: lea    rax,[rbp-0x19]
002af3df: mov    QWORD PTR [rbp+0x1f],rax
002af3e3: xorps  xmm0,xmm0
002af3e6: movups XMMWORD PTR [rbp-0x39],xmm0
002af3ea: xorps  xmm1,xmm1
002af3ed: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af3f2: mov    ecx,0x20
002af3f7: call   0x1e5dcc108e0
002af3fc: mov    QWORD PTR [rbp-0x39],rax
002af400: movdqa xmm0,XMMWORD PTR [rip+0x3d4598]        # 0x1e5dd2839a0
002af408: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af40d: movups xmm0,XMMWORD PTR [rip+0x3b04fc]        # 0x1e5dd25f910
002af414: movups XMMWORD PTR [rax],xmm0
002af417: movzx  ecx,BYTE PTR [rip+0x3b0502]        # 0x1e5dd25f920
002af41e: mov    BYTE PTR [rax+0x10],cl
002af421: mov    BYTE PTR [rax+0x11],0x0
002af425: lea    r8,[rbp-0x39]
002af429: lea    rdx,[rbp-0x59]
002af42d: lea    rcx,[rip+0x8bedcc]        # 0x1e5dd76e200
002af434: call   0x1e5dcc10600
002af439: mov    rdx,QWORD PTR [rax]
002af43c: add    rdx,0x30
002af440: mov    BYTE PTR [rsp+0x30],0x0
002af445: xor    edi,edi
002af447: mov    QWORD PTR [rsp+0x28],rdi
002af44c: lea    rax,[rbp-0x19]
002af450: mov    QWORD PTR [rsp+0x20],rax
002af455: xor    r9d,r9d
002af458: xor    r8d,r8d
002af45b: lea    rcx,[rip+0x3b3972]        # 0x1e5dd262dd4
002af462: call   0x1e5dce0a810
002af467: nop
002af468: mov    rdx,QWORD PTR [rbp-0x21]
002af46c: cmp    rdx,0xf
002af470: jbe    0x1e5dceaf4a3
002af472: inc    rdx
002af475: mov    rcx,QWORD PTR [rbp-0x39]
002af479: mov    rax,rcx
002af47c: cmp    rdx,0x1000
002af483: jb     0x1e5dceaf49e
002af485: add    rdx,0x27
002af489: mov    rcx,QWORD PTR [rcx-0x8]
002af48d: sub    rax,rcx
002af490: sub    rax,0x8
002af494: cmp    rax,0x1f
002af498: ja     0x1e5dceb0c01
002af49e: call   0x1e5dd09c290
002af4a3: lea    rax,[rip+0x3cb9ce]        # 0x1e5dd27ae78
002af4aa: mov    QWORD PTR [rbp-0x19],rax
002af4ae: lea    rax,[rip+0x3b0b33]        # 0x1e5dd25ffe8
002af4b5: mov    QWORD PTR [rbp-0x11],rax
002af4b9: lea    rax,[rip+0x3cb9ac]        # 0x1e5dd27ae6c
002af4c0: mov    QWORD PTR [rbp-0x9],rax
002af4c4: lea    rax,[rip+0x3cba65]        # 0x1e5dd27af30
002af4cb: mov    QWORD PTR [rbp-0x1],rax
002af4cf: lea    rax,[rip+0x3b0852]        # 0x1e5dd25fd28
002af4d6: mov    QWORD PTR [rbp+0x7],rax
002af4da: lea    rbx,[rip+0x3c0aaf]        # 0x1e5dd26ff90
002af4e1: mov    QWORD PTR [rbp+0xf],rbx
002af4e5: xorps  xmm0,xmm0
002af4e8: movups XMMWORD PTR [rbp-0x39],xmm0
002af4ec: xorps  xmm1,xmm1
002af4ef: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af4f4: mov    ecx,0x20
002af4f9: call   0x1e5dcc108e0
002af4fe: mov    QWORD PTR [rbp-0x39],rax
002af502: movdqa xmm0,XMMWORD PTR [rip+0x3d4496]        # 0x1e5dd2839a0
002af50a: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af50f: movups xmm0,XMMWORD PTR [rip+0x3950c2]        # 0x1e5dd2445d8
002af516: movups XMMWORD PTR [rax],xmm0
002af519: movzx  ecx,BYTE PTR [rip+0x3950c8]        # 0x1e5dd2445e8
002af520: mov    BYTE PTR [rax+0x10],cl
002af523: mov    BYTE PTR [rax+0x11],0x0
002af527: lea    r8,[rbp-0x39]
002af52b: lea    rdx,[rbp-0x59]
002af52f: call   0x1e5dcc0f9e0
002af534: mov    rdx,QWORD PTR [rax]
002af537: add    rdx,0x30
002af53b: mov    r9d,0x6
002af541: lea    r8,[rbp-0x19]
002af545: lea    rcx,[rip+0x3ccbbc]        # 0x1e5dd27c108
002af54c: call   0x1e5dce0fa30
002af551: nop
002af552: mov    rdx,QWORD PTR [rbp-0x21]
002af556: cmp    rdx,0xf
002af55a: jbe    0x1e5dceaf58d
002af55c: inc    rdx
002af55f: mov    rcx,QWORD PTR [rbp-0x39]
002af563: mov    rax,rcx
002af566: cmp    rdx,0x1000
002af56d: jb     0x1e5dceaf588
002af56f: add    rdx,0x27
002af573: mov    rcx,QWORD PTR [rcx-0x8]
002af577: sub    rax,rcx
002af57a: sub    rax,0x8
002af57e: cmp    rax,0x1f
002af582: ja     0x1e5dceb0c16
002af588: call   0x1e5dd09c290
002af58d: lea    rax,[rbp-0x19]
002af591: mov    QWORD PTR [rbp+0x67],rax
002af595: lea    rax,[rip+0x3c91d4]        # 0x1e5dd278770
002af59c: mov    QWORD PTR [rbp-0x19],rax
002af5a0: lea    rax,[rbp-0x19]
002af5a4: mov    QWORD PTR [rbp+0x1f],rax
002af5a8: xorps  xmm0,xmm0
002af5ab: movups XMMWORD PTR [rbp-0x39],xmm0
002af5af: xorps  xmm1,xmm1
002af5b2: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af5b7: mov    ecx,0x20
002af5bc: call   0x1e5dcc108e0
002af5c1: mov    QWORD PTR [rbp-0x39],rax
002af5c5: movdqa xmm0,XMMWORD PTR [rip+0x3d43e3]        # 0x1e5dd2839b0
002af5cd: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af5d2: movups xmm0,XMMWORD PTR [rip+0x3b031f]        # 0x1e5dd25f8f8
002af5d9: movups XMMWORD PTR [rax],xmm0
002af5dc: movzx  ecx,WORD PTR [rip+0x3b0325]        # 0x1e5dd25f908
002af5e3: mov    WORD PTR [rax+0x10],cx
002af5e7: mov    BYTE PTR [rax+0x12],0x0
002af5eb: lea    r8,[rbp-0x39]
002af5ef: lea    rdx,[rbp-0x59]
002af5f3: lea    rcx,[rip+0x8bec06]        # 0x1e5dd76e200
002af5fa: call   0x1e5dcc10600
002af5ff: mov    rdx,QWORD PTR [rax]
002af602: add    rdx,0x30
002af606: mov    BYTE PTR [rsp+0x30],0x0
002af60b: mov    QWORD PTR [rsp+0x28],rdi
002af610: lea    rax,[rbp-0x19]
002af614: mov    QWORD PTR [rsp+0x20],rax
002af619: xor    r9d,r9d
002af61c: xor    r8d,r8d
002af61f: lea    rcx,[rip+0x3b09b2]        # 0x1e5dd25ffd8
002af626: call   0x1e5dce0a810
002af62b: nop
002af62c: mov    rdx,QWORD PTR [rbp-0x21]
002af630: cmp    rdx,0xf
002af634: jbe    0x1e5dceaf667
002af636: inc    rdx
002af639: mov    rcx,QWORD PTR [rbp-0x39]
002af63d: mov    rax,rcx
002af640: cmp    rdx,0x1000
002af647: jb     0x1e5dceaf662
002af649: add    rdx,0x27
002af64d: mov    rcx,QWORD PTR [rcx-0x8]
002af651: sub    rax,rcx
002af654: sub    rax,0x8
002af658: cmp    rax,0x1f
002af65c: ja     0x1e5dceb0c2b
002af662: call   0x1e5dd09c290
002af667: lea    rax,[rbp-0x19]
002af66b: mov    QWORD PTR [rbp+0x67],rax
002af66f: lea    rax,[rip+0x3c8f9a]        # 0x1e5dd278610
002af676: mov    QWORD PTR [rbp-0x19],rax
002af67a: lea    rax,[rbp-0x19]
002af67e: mov    QWORD PTR [rbp+0x1f],rax
002af682: xorps  xmm0,xmm0
002af685: movups XMMWORD PTR [rbp-0x39],xmm0
002af689: movdqa xmm1,XMMWORD PTR [rip+0x3d42df]        # 0x1e5dd283970
002af691: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af696: movsd  xmm0,QWORD PTR [rip+0x3b029a]        # 0x1e5dd25f938
002af69e: movsd  QWORD PTR [rbp-0x39],xmm0
002af6a3: mov    eax,DWORD PTR [rip+0x3b0297]        # 0x1e5dd25f940
002af6a9: mov    DWORD PTR [rbp-0x31],eax
002af6ac: movzx  eax,WORD PTR [rip+0x3b0291]        # 0x1e5dd25f944
002af6b3: mov    WORD PTR [rbp-0x2d],ax
002af6b7: mov    BYTE PTR [rbp-0x2b],0x0
002af6bb: lea    r8,[rbp-0x39]
002af6bf: lea    rdx,[rbp-0x59]
002af6c3: lea    rcx,[rip+0x8beb36]        # 0x1e5dd76e200
002af6ca: call   0x1e5dcc10600
002af6cf: mov    rdx,QWORD PTR [rax]
002af6d2: add    rdx,0x30
002af6d6: mov    BYTE PTR [rsp+0x30],0x0
002af6db: mov    QWORD PTR [rsp+0x28],rdi
002af6e0: lea    rax,[rbp-0x19]
002af6e4: mov    QWORD PTR [rsp+0x20],rax
002af6e9: xor    r9d,r9d
002af6ec: mov    r8b,0x1
002af6ef: lea    rcx,[rip+0x3cca32]        # 0x1e5dd27c128
002af6f6: call   0x1e5dce0a810
002af6fb: nop
002af6fc: mov    rdx,QWORD PTR [rbp-0x21]
002af700: cmp    rdx,0xf
002af704: jbe    0x1e5dceaf737
002af706: inc    rdx
002af709: mov    rcx,QWORD PTR [rbp-0x39]
002af70d: mov    rax,rcx
002af710: cmp    rdx,0x1000
002af717: jb     0x1e5dceaf732
002af719: add    rdx,0x27
002af71d: mov    rcx,QWORD PTR [rcx-0x8]
002af721: sub    rax,rcx
002af724: sub    rax,0x8
002af728: cmp    rax,0x1f
002af72c: ja     0x1e5dceb0c40
002af732: call   0x1e5dd09c290
002af737: movdqa xmm8,XMMWORD PTR [rip+0x3d4150]        # 0x1e5dd283890
002af740: movdqu XMMWORD PTR [rbp-0x29],xmm8
002af746: mov    BYTE PTR [rbp-0x39],0x0
002af74a: mov    rcx,QWORD PTR [rip+0x53b177]        # 0x1e5dd3ea8c8
002af751: mov    rax,QWORD PTR [rcx+0x4048]
002af758: movss  xmm0,DWORD PTR [rax+0x28]
002af75d: subss  xmm0,DWORD PTR [rcx+0x38f8]
002af765: movss  xmm6,DWORD PTR [rip+0x3d3dc3]        # 0x1e5dd283530
002af76d: subss  xmm0,xmm6
002af771: movss  xmm7,DWORD PTR [rip+0x3d3fef]        # 0x1e5dd283768
002af779: movaps xmm1,xmm7
002af77c: call   0x1e5dcdd6870
002af781: xorps  xmm4,xmm4
002af784: movups XMMWORD PTR [rbp-0x39],xmm4
002af788: movdqa xmm0,XMMWORD PTR [rip+0x3d41d0]        # 0x1e5dd283960
002af790: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af795: movsd  xmm0,QWORD PTR [rip+0x3bff23]        # 0x1e5dd26f6c0
002af79d: movsd  QWORD PTR [rbp-0x39],xmm0
002af7a2: mov    eax,DWORD PTR [rip+0x3bff20]        # 0x1e5dd26f6c8
002af7a8: mov    DWORD PTR [rbp-0x31],eax
002af7ab: movzx  eax,BYTE PTR [rip+0x3bff1a]        # 0x1e5dd26f6cc
002af7b2: mov    BYTE PTR [rbp-0x2d],al
002af7b5: mov    BYTE PTR [rbp-0x2c],0x0
002af7b9: lea    r8,[rbp-0x39]
002af7bd: lea    rdx,[rbp-0x59]
002af7c1: call   0x1e5dcc200c0
002af7c6: mov    rdx,QWORD PTR [rax]
002af7c9: add    rdx,0x30
002af7cd: mov    r8d,0xb0306e0
002af7d3: lea    rcx,[rip+0x3cc93e]        # 0x1e5dd27c118
002af7da: call   0x1e5dce18620
002af7df: nop
002af7e0: mov    rdx,QWORD PTR [rbp-0x21]
002af7e4: cmp    rdx,0xf
002af7e8: jbe    0x1e5dceaf81b
002af7ea: inc    rdx
002af7ed: mov    rcx,QWORD PTR [rbp-0x39]
002af7f1: mov    rax,rcx
002af7f4: cmp    rdx,0x1000
002af7fb: jb     0x1e5dceaf816
002af7fd: add    rdx,0x27
002af801: mov    rcx,QWORD PTR [rcx-0x8]
002af805: sub    rax,rcx
002af808: sub    rax,0x8
002af80c: cmp    rax,0x1f
002af810: ja     0x1e5dceb0c55
002af816: call   0x1e5dd09c290
002af81b: lea    rax,[rbp-0x19]
002af81f: mov    QWORD PTR [rbp+0x67],rax
002af823: lea    rax,[rip+0x3c9836]        # 0x1e5dd279060
002af82a: mov    QWORD PTR [rbp-0x19],rax
002af82e: lea    rax,[rbp-0x19]
002af832: mov    QWORD PTR [rbp+0x1f],rax
002af836: xorps  xmm0,xmm0
002af839: movups XMMWORD PTR [rbp-0x39],xmm0
002af83d: movdqa xmm1,XMMWORD PTR [rip+0x3d413b]        # 0x1e5dd283980
002af845: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af84a: movsd  xmm0,QWORD PTR [rip+0x3b00d6]        # 0x1e5dd25f928
002af852: movsd  QWORD PTR [rbp-0x39],xmm0
002af857: mov    eax,DWORD PTR [rip+0x3b00d3]        # 0x1e5dd25f930
002af85d: mov    DWORD PTR [rbp-0x31],eax
002af860: movzx  eax,WORD PTR [rip+0x3b00cd]        # 0x1e5dd25f934
002af867: mov    WORD PTR [rbp-0x2d],ax
002af86b: movzx  eax,BYTE PTR [rip+0x3b00c4]        # 0x1e5dd25f936
002af872: mov    BYTE PTR [rbp-0x2b],al
002af875: mov    BYTE PTR [rbp-0x2a],0x0
002af879: lea    r8,[rbp-0x39]
002af87d: lea    rdx,[rbp-0x59]
002af881: lea    rcx,[rip+0x8be978]        # 0x1e5dd76e200
002af888: call   0x1e5dcc10600
002af88d: mov    rdx,QWORD PTR [rax]
002af890: add    rdx,0x30
002af894: mov    BYTE PTR [rsp+0x30],0x0
002af899: mov    QWORD PTR [rsp+0x28],rdi
002af89e: lea    rax,[rbp-0x19]
002af8a2: mov    QWORD PTR [rsp+0x20],rax
002af8a7: xor    r9d,r9d
002af8aa: mov    r8b,0x1
002af8ad: lea    rcx,[rip+0x3b047c]        # 0x1e5dd25fd30
002af8b4: call   0x1e5dce0a810
002af8b9: nop
002af8ba: mov    rdx,QWORD PTR [rbp-0x21]
002af8be: cmp    rdx,0xf
002af8c2: jbe    0x1e5dceaf8f5
002af8c4: inc    rdx
002af8c7: mov    rcx,QWORD PTR [rbp-0x39]
002af8cb: mov    rax,rcx
002af8ce: cmp    rdx,0x1000
002af8d5: jb     0x1e5dceaf8f0
002af8d7: add    rdx,0x27
002af8db: mov    rcx,QWORD PTR [rcx-0x8]
002af8df: sub    rax,rcx
002af8e2: sub    rax,0x8
002af8e6: cmp    rax,0x1f
002af8ea: ja     0x1e5dceb0c6a
002af8f0: call   0x1e5dd09c290
002af8f5: movdqu XMMWORD PTR [rbp-0x29],xmm8
002af8fb: mov    BYTE PTR [rbp-0x39],0x0
002af8ff: mov    rcx,QWORD PTR [rip+0x53afc2]        # 0x1e5dd3ea8c8
002af906: mov    rax,QWORD PTR [rcx+0x4048]
002af90d: movss  xmm0,DWORD PTR [rax+0x28]
002af912: subss  xmm0,DWORD PTR [rcx+0x38f8]
002af91a: subss  xmm0,xmm6
002af91e: movaps xmm1,xmm7
002af921: call   0x1e5dcdd6870
002af926: xorps  xmm4,xmm4
002af929: movups XMMWORD PTR [rbp-0x39],xmm4
002af92d: movdqa xmm0,XMMWORD PTR [rip+0x3d403b]        # 0x1e5dd283970
002af935: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af93a: movsd  xmm0,QWORD PTR [rip+0x3bfd8e]        # 0x1e5dd26f6d0
002af942: movsd  QWORD PTR [rbp-0x39],xmm0
002af947: mov    eax,DWORD PTR [rip+0x3bfd8b]        # 0x1e5dd26f6d8
002af94d: mov    DWORD PTR [rbp-0x31],eax
002af950: movzx  eax,WORD PTR [rip+0x3bfd85]        # 0x1e5dd26f6dc
002af957: mov    WORD PTR [rbp-0x2d],ax
002af95b: mov    BYTE PTR [rbp-0x2b],0x0
002af95f: lea    r8,[rbp-0x39]
002af963: lea    rdx,[rbp-0x59]
002af967: call   0x1e5dcc200c0
002af96c: mov    rdx,QWORD PTR [rax]
002af96f: add    rdx,0x30
002af973: mov    r8d,0xb0306e0
002af979: lea    rcx,[rip+0x3cc740]        # 0x1e5dd27c0c0
002af980: call   0x1e5dce18620
002af985: nop
002af986: mov    rdx,QWORD PTR [rbp-0x21]
002af98a: cmp    rdx,0xf
002af98e: jbe    0x1e5dceaf9c1
002af990: inc    rdx
002af993: mov    rcx,QWORD PTR [rbp-0x39]
002af997: mov    rax,rcx
002af99a: cmp    rdx,0x1000
002af9a1: jb     0x1e5dceaf9bc
002af9a3: add    rdx,0x27
002af9a7: mov    rcx,QWORD PTR [rcx-0x8]
002af9ab: sub    rax,rcx
002af9ae: sub    rax,0x8
002af9b2: cmp    rax,0x1f
002af9b6: ja     0x1e5dceb0c7f
002af9bc: call   0x1e5dd09c290
002af9c1: lea    rax,[rbp-0x19]
002af9c5: mov    QWORD PTR [rbp+0x67],rax
002af9c9: mov    QWORD PTR [rbp+0x1f],rdi
002af9cd: xorps  xmm0,xmm0
002af9d0: movups XMMWORD PTR [rbp-0x39],xmm0
002af9d4: xorps  xmm1,xmm1
002af9d7: movdqu XMMWORD PTR [rbp-0x29],xmm1
002af9dc: mov    ecx,0x20
002af9e1: call   0x1e5dcc108e0
002af9e6: mov    QWORD PTR [rbp-0x39],rax
002af9ea: movdqa xmm0,XMMWORD PTR [rip+0x3d3fde]        # 0x1e5dd2839d0
002af9f2: movdqu XMMWORD PTR [rbp-0x29],xmm0
002af9f7: movups xmm0,XMMWORD PTR [rip+0x3aff62]        # 0x1e5dd25f960
002af9fe: movups XMMWORD PTR [rax],xmm0
002afa01: mov    ecx,DWORD PTR [rip+0x3aff69]        # 0x1e5dd25f970
002afa07: mov    DWORD PTR [rax+0x10],ecx
002afa0a: mov    BYTE PTR [rax+0x14],0x0
002afa0e: lea    r8,[rbp-0x39]
002afa12: lea    rdx,[rbp-0x59]
002afa16: lea    rcx,[rip+0x8be7e3]        # 0x1e5dd76e200
002afa1d: call   0x1e5dcc10600
002afa22: mov    rdx,QWORD PTR [rax]
002afa25: add    rdx,0x30
002afa29: mov    BYTE PTR [rsp+0x30],0x0
002afa2e: mov    QWORD PTR [rsp+0x28],rdi
002afa33: lea    rax,[rbp-0x19]
002afa37: mov    QWORD PTR [rsp+0x20],rax
002afa3c: xor    r9d,r9d
002afa3f: xor    r8d,r8d
002afa42: lea    rcx,[rip+0x3cc667]        # 0x1e5dd27c0b0
002afa49: call   0x1e5dce0a810
002afa4e: nop
002afa4f: mov    rdx,QWORD PTR [rbp-0x21]
002afa53: cmp    rdx,0xf
002afa57: jbe    0x1e5dceafa8a
002afa59: inc    rdx
002afa5c: mov    rcx,QWORD PTR [rbp-0x39]
002afa60: mov    rax,rcx
002afa63: cmp    rdx,0x1000
002afa6a: jb     0x1e5dceafa85
002afa6c: add    rdx,0x27
002afa70: mov    rcx,QWORD PTR [rcx-0x8]
002afa74: sub    rax,rcx
002afa77: sub    rax,0x8
002afa7b: cmp    rax,0x1f
002afa7f: ja     0x1e5dceb0c94
002afa85: call   0x1e5dd09c290
002afa8a: movdqu XMMWORD PTR [rbp-0x29],xmm8
002afa90: mov    BYTE PTR [rbp-0x39],0x0
002afa94: mov    rcx,QWORD PTR [rip+0x53ae2d]        # 0x1e5dd3ea8c8
002afa9b: mov    rax,QWORD PTR [rcx+0x4048]
002afaa2: movss  xmm0,DWORD PTR [rax+0x28]
002afaa7: subss  xmm0,DWORD PTR [rcx+0x38f8]
002afaaf: subss  xmm0,xmm6
002afab3: movaps xmm1,xmm7
002afab6: call   0x1e5dcdd6870
002afabb: xorps  xmm4,xmm4
002afabe: movups XMMWORD PTR [rbp-0x39],xmm4
002afac2: xorps  xmm0,xmm0
002afac5: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afaca: mov    ecx,0x20
002afacf: call   0x1e5dcc108e0
002afad4: mov    QWORD PTR [rbp-0x39],rax
002afad8: movdqa xmm0,XMMWORD PTR [rip+0x3d3ee0]        # 0x1e5dd2839c0
002afae0: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afae5: movups xmm0,XMMWORD PTR [rip+0x3bfc4c]        # 0x1e5dd26f738
002afaec: movups XMMWORD PTR [rax],xmm0
002afaef: movzx  ecx,WORD PTR [rip+0x3bfc52]        # 0x1e5dd26f748
002afaf6: mov    WORD PTR [rax+0x10],cx
002afafa: movzx  ecx,BYTE PTR [rip+0x3bfc49]        # 0x1e5dd26f74a
002afb01: mov    BYTE PTR [rax+0x12],cl
002afb04: mov    BYTE PTR [rax+0x13],0x0
002afb08: lea    r8,[rbp-0x39]
002afb0c: lea    rdx,[rbp-0x59]
002afb10: call   0x1e5dcc200c0
002afb15: mov    rdx,QWORD PTR [rax]
002afb18: add    rdx,0x30
002afb1c: mov    r8d,0xb0306e0
002afb22: lea    rcx,[rip+0x3cc5c7]        # 0x1e5dd27c0f0
002afb29: call   0x1e5dce18620
002afb2e: nop
002afb2f: mov    rdx,QWORD PTR [rbp-0x21]
002afb33: cmp    rdx,0xf
002afb37: jbe    0x1e5dceafb6a
002afb39: inc    rdx
002afb3c: mov    rcx,QWORD PTR [rbp-0x39]
002afb40: mov    rax,rcx
002afb43: cmp    rdx,0x1000
002afb4a: jb     0x1e5dceafb65
002afb4c: add    rdx,0x27
002afb50: mov    rcx,QWORD PTR [rcx-0x8]
002afb54: sub    rax,rcx
002afb57: sub    rax,0x8
002afb5b: cmp    rax,0x1f
002afb5f: ja     0x1e5dceb0bec
002afb65: call   0x1e5dd09c290
002afb6a: lea    rax,[rbp-0x19]
002afb6e: mov    QWORD PTR [rbp+0x67],rax
002afb72: lea    rax,[rip+0x3c8ef7]        # 0x1e5dd278a70
002afb79: mov    QWORD PTR [rbp-0x19],rax
002afb7d: lea    rax,[rbp-0x19]
002afb81: mov    QWORD PTR [rbp+0x1f],rax
002afb85: xorps  xmm0,xmm0
002afb88: movups XMMWORD PTR [rbp-0x39],xmm0
002afb8c: xorps  xmm1,xmm1
002afb8f: movdqu XMMWORD PTR [rbp-0x29],xmm1
002afb94: mov    ecx,0x20
002afb99: call   0x1e5dcc108e0
002afb9e: mov    QWORD PTR [rbp-0x39],rax
002afba2: movdqa xmm0,XMMWORD PTR [rip+0x3d3de6]        # 0x1e5dd283990
002afbaa: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afbaf: movups xmm0,XMMWORD PTR [rip+0x3afd92]        # 0x1e5dd25f948
002afbb6: movups XMMWORD PTR [rax],xmm0
002afbb9: mov    BYTE PTR [rax+0x10],0x0
002afbbd: lea    r8,[rbp-0x39]
002afbc1: lea    rdx,[rbp-0x59]
002afbc5: lea    rcx,[rip+0x8be634]        # 0x1e5dd76e200
002afbcc: call   0x1e5dcc10600
002afbd1: mov    rdx,QWORD PTR [rax]
002afbd4: add    rdx,0x30
002afbd8: mov    BYTE PTR [rsp+0x30],0x0
002afbdd: mov    QWORD PTR [rsp+0x28],rdi
002afbe2: lea    rax,[rbp-0x19]
002afbe6: mov    QWORD PTR [rsp+0x20],rax
002afbeb: xor    r9d,r9d
002afbee: mov    r8b,0x1
002afbf1: lea    rcx,[rip+0x3cb35c]        # 0x1e5dd27af54
002afbf8: call   0x1e5dce0a810
002afbfd: nop
002afbfe: mov    r8,QWORD PTR [rbp-0x21]
002afc02: cmp    r8,0xf
002afc06: jbe    0x1e5dceafc15
002afc08: mov    rdx,QWORD PTR [rbp-0x39]
002afc0c: lea    rcx,[rbp-0x39]
002afc10: call   0x1e5dcc11830
002afc15: movdqu XMMWORD PTR [rbp-0x29],xmm8
002afc1b: mov    BYTE PTR [rbp-0x39],0x0
002afc1f: mov    rcx,QWORD PTR [rip+0x53aca2]        # 0x1e5dd3ea8c8
002afc26: mov    rax,QWORD PTR [rcx+0x4048]
002afc2d: movss  xmm0,DWORD PTR [rax+0x28]
002afc32: subss  xmm0,DWORD PTR [rcx+0x38f8]
002afc3a: subss  xmm0,xmm6
002afc3e: movaps xmm1,xmm7
002afc41: call   0x1e5dcdd6870
002afc46: xorps  xmm4,xmm4
002afc49: movups XMMWORD PTR [rbp-0x39],xmm4
002afc4d: xorps  xmm0,xmm0
002afc50: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afc55: mov    ecx,0x20
002afc5a: call   0x1e5dcc108e0
002afc5f: mov    QWORD PTR [rbp-0x39],rax
002afc63: movdqa xmm0,XMMWORD PTR [rip+0x3d3d25]        # 0x1e5dd283990
002afc6b: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afc70: movups xmm0,XMMWORD PTR [rip+0x3bfb01]        # 0x1e5dd26f778
002afc77: movups XMMWORD PTR [rax],xmm0
002afc7a: mov    BYTE PTR [rax+0x10],0x0
002afc7e: lea    r8,[rbp-0x39]
002afc82: lea    rdx,[rbp-0x59]
002afc86: call   0x1e5dcc200c0
002afc8b: mov    rdx,QWORD PTR [rax]
002afc8e: add    rdx,0x30
002afc92: mov    r8d,0xb0006e2
002afc98: lea    rcx,[rip+0x3cc439]        # 0x1e5dd27c0d8
002afc9f: call   0x1e5dce18620
002afca4: nop
002afca5: mov    r8,QWORD PTR [rbp-0x21]
002afca9: cmp    r8,0xf
002afcad: jbe    0x1e5dceafcbc
002afcaf: mov    rdx,QWORD PTR [rbp-0x39]
002afcb3: lea    rcx,[rbp-0x39]
002afcb7: call   0x1e5dcc11830
002afcbc: lea    rax,[rbp-0x19]
002afcc0: mov    QWORD PTR [rbp+0x67],rax
002afcc4: lea    rax,[rip+0x3c897d]        # 0x1e5dd278648
002afccb: mov    QWORD PTR [rbp-0x19],rax
002afccf: lea    rax,[rbp-0x19]
002afcd3: mov    QWORD PTR [rbp+0x1f],rax
002afcd7: xorps  xmm0,xmm0
002afcda: movups XMMWORD PTR [rbp-0x39],xmm0
002afcde: xorps  xmm1,xmm1
002afce1: movdqu XMMWORD PTR [rbp-0x29],xmm1
002afce6: mov    ecx,0x20
002afceb: call   0x1e5dcc108e0
002afcf0: mov    QWORD PTR [rbp-0x39],rax
002afcf4: movdqa xmm0,XMMWORD PTR [rip+0x3d3c94]        # 0x1e5dd283990
002afcfc: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afd01: movups xmm0,XMMWORD PTR [rip+0x3afc88]        # 0x1e5dd25f990
002afd08: movups XMMWORD PTR [rax],xmm0
002afd0b: mov    BYTE PTR [rax+0x10],0x0
002afd0f: lea    r8,[rbp-0x39]
002afd13: lea    rdx,[rbp-0x59]
002afd17: lea    rcx,[rip+0x8be4e2]        # 0x1e5dd76e200
002afd1e: call   0x1e5dcc10600
002afd23: mov    rdx,QWORD PTR [rax]
002afd26: add    rdx,0x30
002afd2a: mov    BYTE PTR [rsp+0x30],0x0
002afd2f: mov    QWORD PTR [rsp+0x28],rdi
002afd34: lea    rax,[rbp-0x19]
002afd38: mov    QWORD PTR [rsp+0x20],rax
002afd3d: xor    r9d,r9d
002afd40: mov    r8b,0x1
002afd43: lea    rcx,[rip+0x3b0262]        # 0x1e5dd25ffac
002afd4a: call   0x1e5dce0a810
002afd4f: nop
002afd50: mov    r8,QWORD PTR [rbp-0x21]
002afd54: cmp    r8,0xf
002afd58: jbe    0x1e5dceafd67
002afd5a: mov    rdx,QWORD PTR [rbp-0x39]
002afd5e: lea    rcx,[rbp-0x39]
002afd62: call   0x1e5dcc11830
002afd67: movdqu XMMWORD PTR [rbp-0x29],xmm8
002afd6d: mov    BYTE PTR [rbp-0x39],0x0
002afd71: mov    rcx,QWORD PTR [rip+0x53ab50]        # 0x1e5dd3ea8c8
002afd78: mov    rax,QWORD PTR [rcx+0x4048]
002afd7f: movss  xmm0,DWORD PTR [rax+0x28]
002afd84: subss  xmm0,DWORD PTR [rcx+0x38f8]
002afd8c: subss  xmm0,xmm6
002afd90: movaps xmm1,xmm7
002afd93: call   0x1e5dcdd6870
002afd98: xorps  xmm4,xmm4
002afd9b: movups XMMWORD PTR [rbp-0x39],xmm4
002afd9f: movdqa xmm0,XMMWORD PTR [rip+0x3d3bd9]        # 0x1e5dd283980
002afda7: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afdac: movsd  xmm0,QWORD PTR [rip+0x3bf95c]        # 0x1e5dd26f710
002afdb4: movsd  QWORD PTR [rbp-0x39],xmm0
002afdb9: mov    eax,DWORD PTR [rip+0x3bf959]        # 0x1e5dd26f718
002afdbf: mov    DWORD PTR [rbp-0x31],eax
002afdc2: movzx  eax,WORD PTR [rip+0x3bf953]        # 0x1e5dd26f71c
002afdc9: mov    WORD PTR [rbp-0x2d],ax
002afdcd: movzx  eax,BYTE PTR [rip+0x3bf94a]        # 0x1e5dd26f71e
002afdd4: mov    BYTE PTR [rbp-0x2b],al
002afdd7: mov    BYTE PTR [rbp-0x2a],0x0
002afddb: lea    r8,[rbp-0x39]
002afddf: lea    rdx,[rbp-0x59]
002afde3: call   0x1e5dcc200c0
002afde8: mov    rdx,QWORD PTR [rax]
002afdeb: add    rdx,0x30
002afdef: mov    r8d,0xb0006e2
002afdf5: lea    rcx,[rip+0x3cc3c4]        # 0x1e5dd27c1c0
002afdfc: call   0x1e5dce18620
002afe01: nop
002afe02: mov    r8,QWORD PTR [rbp-0x21]
002afe06: cmp    r8,0xf
002afe0a: jbe    0x1e5dceafe19
002afe0c: mov    rdx,QWORD PTR [rbp-0x39]
002afe10: lea    rcx,[rbp-0x39]
002afe14: call   0x1e5dcc11830
002afe19: lea    rax,[rbp-0x19]
002afe1d: mov    QWORD PTR [rbp+0x67],rax
002afe21: lea    rax,[rip+0x3c88c8]        # 0x1e5dd2786f0
002afe28: mov    QWORD PTR [rbp-0x19],rax
002afe2c: lea    rax,[rbp-0x19]
002afe30: mov    QWORD PTR [rbp+0x1f],rax
002afe34: xorps  xmm0,xmm0
002afe37: movups XMMWORD PTR [rbp-0x39],xmm0
002afe3b: xorps  xmm1,xmm1
002afe3e: movdqu XMMWORD PTR [rbp-0x29],xmm1
002afe43: mov    ecx,0x20
002afe48: call   0x1e5dcc108e0
002afe4d: mov    QWORD PTR [rbp-0x39],rax
002afe51: movdqa xmm0,XMMWORD PTR [rip+0x3d3b47]        # 0x1e5dd2839a0
002afe59: movdqu XMMWORD PTR [rbp-0x29],xmm0
002afe5e: movups xmm0,XMMWORD PTR [rip+0x3afb13]        # 0x1e5dd25f978
002afe65: movups XMMWORD PTR [rax],xmm0
002afe68: movzx  ecx,BYTE PTR [rip+0x3afb19]        # 0x1e5dd25f988
002afe6f: mov    BYTE PTR [rax+0x10],cl
002afe72: mov    BYTE PTR [rax+0x11],0x0
002afe76: lea    r8,[rbp-0x39]
002afe7a: lea    rdx,[rbp-0x59]
002afe7e: lea    rcx,[rip+0x8be37b]        # 0x1e5dd76e200
002afe85: call   0x1e5dcc10600
002afe8a: mov    rdx,QWORD PTR [rax]
002afe8d: add    rdx,0x30
002afe91: mov    BYTE PTR [rsp+0x30],0x0
002afe96: mov    QWORD PTR [rsp+0x28],rdi
002afe9b: lea    rax,[rbp-0x19]
002afe9f: mov    QWORD PTR [rsp+0x20],rax
002afea4: xor    r9d,r9d
002afea7: mov    r8b,0x1
002afeaa: lea    rcx,[rip+0x3b00cb]        # 0x1e5dd25ff7c
002afeb1: call   0x1e5dce0a810
002afeb6: nop
002afeb7: mov    r8,QWORD PTR [rbp-0x21]
002afebb: cmp    r8,0xf
002afebf: jbe    0x1e5dceafece
002afec1: mov    rdx,QWORD PTR [rbp-0x39]
002afec5: lea    rcx,[rbp-0x39]
002afec9: call   0x1e5dcc11830
002afece: movdqu XMMWORD PTR [rbp-0x29],xmm8
002afed4: mov    BYTE PTR [rbp-0x39],0x0
002afed8: mov    rcx,QWORD PTR [rip+0x53a9e9]        # 0x1e5dd3ea8c8
002afedf: mov    rax,QWORD PTR [rcx+0x4048]
002afee6: movss  xmm0,DWORD PTR [rax+0x28]
002afeeb: subss  xmm0,DWORD PTR [rcx+0x38f8]
002afef3: subss  xmm0,xmm6
002afef7: movaps xmm1,xmm7
002afefa: call   0x1e5dcdd6870
002afeff: xorps  xmm4,xmm4
002aff02: movups XMMWORD PTR [rbp-0x39],xmm4
002aff06: xorps  xmm0,xmm0
002aff09: movdqu XMMWORD PTR [rbp-0x29],xmm0
002aff0e: mov    ecx,0x20
002aff13: call   0x1e5dcc108e0
002aff18: mov    QWORD PTR [rbp-0x39],rax
002aff1c: movdqa xmm0,XMMWORD PTR [rip+0x3d3a6c]        # 0x1e5dd283990
002aff24: movdqu XMMWORD PTR [rbp-0x29],xmm0
002aff29: movups xmm0,XMMWORD PTR [rip+0x3bf820]        # 0x1e5dd26f750
002aff30: movups XMMWORD PTR [rax],xmm0
002aff33: mov    BYTE PTR [rax+0x10],0x0
002aff37: lea    r8,[rbp-0x39]
002aff3b: lea    rdx,[rbp-0x59]
002aff3f: call   0x1e5dcc200c0
002aff44: mov    rdx,QWORD PTR [rax]
002aff47: add    rdx,0x30
002aff4b: mov    r8d,0xb0306e0
002aff51: lea    rcx,[rip+0x3cc250]        # 0x1e5dd27c1a8
002aff58: call   0x1e5dce18620
002aff5d: nop
002aff5e: mov    r8,QWORD PTR [rbp-0x21]
002aff62: cmp    r8,0xf
002aff66: jbe    0x1e5dceaff75
002aff68: mov    rdx,QWORD PTR [rbp-0x39]
002aff6c: lea    rcx,[rbp-0x39]
002aff70: call   0x1e5dcc11830
002aff75: lea    rax,[rbp-0x19]
002aff79: mov    QWORD PTR [rbp+0x67],rax
002aff7d: lea    rax,[rip+0x3c7dfc]        # 0x1e5dd277d80
002aff84: mov    QWORD PTR [rbp-0x19],rax
002aff88: lea    rax,[rbp-0x19]
002aff8c: mov    QWORD PTR [rbp+0x1f],rax
002aff90: xorps  xmm0,xmm0
002aff93: movups XMMWORD PTR [rbp-0x39],xmm0
002aff97: movdqa xmm1,XMMWORD PTR [rip+0x3d39e1]        # 0x1e5dd283980
002aff9f: movdqu XMMWORD PTR [rbp-0x29],xmm1
002affa4: movsd  xmm0,QWORD PTR [rip+0x3af9fc]        # 0x1e5dd25f9a8
002affac: movsd  QWORD PTR [rbp-0x39],xmm0
002affb1: mov    eax,DWORD PTR [rip+0x3af9f9]        # 0x1e5dd25f9b0
002affb7: mov    DWORD PTR [rbp-0x31],eax
002affba: movzx  eax,WORD PTR [rip+0x3af9f3]        # 0x1e5dd25f9b4
002affc1: mov    WORD PTR [rbp-0x2d],ax
002affc5: movzx  eax,BYTE PTR [rip+0x3af9ea]        # 0x1e5dd25f9b6
002affcc: mov    BYTE PTR [rbp-0x2b],al
002affcf: mov    BYTE PTR [rbp-0x2a],0x0
002affd3: lea    r8,[rbp-0x39]
002affd7: lea    rdx,[rbp-0x59]
002affdb: lea    rcx,[rip+0x8be21e]        # 0x1e5dd76e200
002affe2: call   0x1e5dcc10600
002affe7: mov    rdx,QWORD PTR [rax]
002affea: add    rdx,0x30
002affee: mov    BYTE PTR [rsp+0x30],0x0
002afff3: mov    QWORD PTR [rsp+0x28],rdi
002afff8: lea    rax,[rbp-0x19]
002afffc: mov    QWORD PTR [rsp+0x20],rax
002b0001: xor    r9d,r9d
002b0004: mov    r8b,0x1
002b0007: lea    rcx,[rip+0x3cc1e2]        # 0x1e5dd27c1f0
002b000e: call   0x1e5dce0a810
002b0013: nop
002b0014: mov    r8,QWORD PTR [rbp-0x21]
002b0018: cmp    r8,0xf
002b001c: jbe    0x1e5dceb002b
002b001e: mov    rdx,QWORD PTR [rbp-0x39]
002b0022: lea    rcx,[rbp-0x39]
002b0026: call   0x1e5dcc11830
002b002b: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b0031: mov    BYTE PTR [rbp-0x39],0x0
002b0035: mov    rcx,QWORD PTR [rip+0x53a88c]        # 0x1e5dd3ea8c8
002b003c: mov    rax,QWORD PTR [rcx+0x4048]
002b0043: movss  xmm0,DWORD PTR [rax+0x28]
002b0048: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b0050: subss  xmm0,xmm6
002b0054: movaps xmm1,xmm7
002b0057: call   0x1e5dcdd6870
002b005c: xorps  xmm4,xmm4
002b005f: movups XMMWORD PTR [rbp-0x39],xmm4
002b0063: movdqa xmm0,XMMWORD PTR [rip+0x3d3905]        # 0x1e5dd283970
002b006b: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0070: movsd  xmm0,QWORD PTR [rip+0x3bf6f0]        # 0x1e5dd26f768
002b0078: movsd  QWORD PTR [rbp-0x39],xmm0
002b007d: mov    eax,DWORD PTR [rip+0x3bf6ed]        # 0x1e5dd26f770
002b0083: mov    DWORD PTR [rbp-0x31],eax
002b0086: movzx  eax,WORD PTR [rip+0x3bf6e7]        # 0x1e5dd26f774
002b008d: mov    WORD PTR [rbp-0x2d],ax
002b0091: mov    BYTE PTR [rbp-0x2b],0x0
002b0095: lea    r8,[rbp-0x39]
002b0099: lea    rdx,[rbp-0x59]
002b009d: call   0x1e5dcc200c0
002b00a2: mov    rdx,QWORD PTR [rax]
002b00a5: add    rdx,0x30
002b00a9: mov    r8d,0xb0306e0
002b00af: lea    rcx,[rip+0x3cc122]        # 0x1e5dd27c1d8
002b00b6: call   0x1e5dce18620
002b00bb: nop
002b00bc: mov    r8,QWORD PTR [rbp-0x21]
002b00c0: cmp    r8,0xf
002b00c4: jbe    0x1e5dceb00d3
002b00c6: mov    rdx,QWORD PTR [rbp-0x39]
002b00ca: lea    rcx,[rbp-0x39]
002b00ce: call   0x1e5dcc11830
002b00d3: lea    rax,[rbp-0x19]
002b00d7: mov    QWORD PTR [rbp+0x67],rax
002b00db: mov    QWORD PTR [rbp+0x1f],rdi
002b00df: xorps  xmm0,xmm0
002b00e2: movups XMMWORD PTR [rbp-0x39],xmm0
002b00e6: xorps  xmm1,xmm1
002b00e9: movdqu XMMWORD PTR [rbp-0x29],xmm1
002b00ee: mov    ecx,0x20
002b00f3: call   0x1e5dcc108e0
002b00f8: mov    QWORD PTR [rbp-0x39],rax
002b00fc: movdqa xmm0,XMMWORD PTR [rip+0x3d38bc]        # 0x1e5dd2839c0
002b0104: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0109: movups xmm0,XMMWORD PTR [rip+0x3bfe50]        # 0x1e5dd26ff60
002b0110: movups XMMWORD PTR [rax],xmm0
002b0113: movzx  ecx,WORD PTR [rip+0x3bfe56]        # 0x1e5dd26ff70
002b011a: mov    WORD PTR [rax+0x10],cx
002b011e: movzx  ecx,BYTE PTR [rip+0x3bfe4d]        # 0x1e5dd26ff72
002b0125: mov    BYTE PTR [rax+0x12],cl
002b0128: mov    BYTE PTR [rax+0x13],0x0
002b012c: lea    r8,[rbp-0x39]
002b0130: lea    rdx,[rbp-0x59]
002b0134: lea    rcx,[rip+0x8be0c5]        # 0x1e5dd76e200
002b013b: call   0x1e5dcc10600
002b0140: mov    rdx,QWORD PTR [rax]
002b0143: add    rdx,0x30
002b0147: mov    BYTE PTR [rsp+0x30],0x0
002b014c: mov    QWORD PTR [rsp+0x28],rdi
002b0151: lea    rax,[rbp-0x19]
002b0155: mov    QWORD PTR [rsp+0x20],rax
002b015a: xor    r9d,r9d
002b015d: xor    r8d,r8d
002b0160: lea    rcx,[rip+0x3afe61]        # 0x1e5dd25ffc8
002b0167: call   0x1e5dce0a810
002b016c: nop
002b016d: mov    r8,QWORD PTR [rbp-0x21]
002b0171: cmp    r8,0xf
002b0175: jbe    0x1e5dceb0184
002b0177: mov    rdx,QWORD PTR [rbp-0x39]
002b017b: lea    rcx,[rbp-0x39]
002b017f: call   0x1e5dcc11830
002b0184: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b018a: mov    BYTE PTR [rbp-0x39],0x0
002b018e: mov    rcx,QWORD PTR [rip+0x53a733]        # 0x1e5dd3ea8c8
002b0195: mov    rax,QWORD PTR [rcx+0x4048]
002b019c: movss  xmm0,DWORD PTR [rax+0x28]
002b01a1: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b01a9: subss  xmm0,xmm6
002b01ad: movaps xmm1,xmm7
002b01b0: call   0x1e5dcdd6870
002b01b5: xorps  xmm4,xmm4
002b01b8: movups XMMWORD PTR [rbp-0x39],xmm4
002b01bc: xorps  xmm0,xmm0
002b01bf: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b01c4: mov    ecx,0x20
002b01c9: call   0x1e5dcc108e0
002b01ce: mov    QWORD PTR [rbp-0x39],rax
002b01d2: movdqa xmm0,XMMWORD PTR [rip+0x3d3846]        # 0x1e5dd283a20
002b01da: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b01df: movups xmm0,XMMWORD PTR [rip+0x3bfae2]        # 0x1e5dd26fcc8
002b01e6: movups XMMWORD PTR [rax],xmm0
002b01e9: movsd  xmm0,QWORD PTR [rip+0x3bfae7]        # 0x1e5dd26fcd8
002b01f1: movsd  QWORD PTR [rax+0x10],xmm0
002b01f6: movzx  ecx,BYTE PTR [rip+0x3bfae3]        # 0x1e5dd26fce0
002b01fd: mov    BYTE PTR [rax+0x18],cl
002b0200: mov    BYTE PTR [rax+0x19],0x0
002b0204: lea    r8,[rbp-0x39]
002b0208: lea    rdx,[rbp-0x59]
002b020c: call   0x1e5dcc200c0
002b0211: mov    rdx,QWORD PTR [rax]
002b0214: add    rdx,0x30
002b0218: mov    r8d,0xb0306e0
002b021e: lea    rcx,[rip+0x3cbf2b]        # 0x1e5dd27c150
002b0225: call   0x1e5dce18620
002b022a: nop
002b022b: mov    r8,QWORD PTR [rbp-0x21]
002b022f: cmp    r8,0xf
002b0233: jbe    0x1e5dceb0242
002b0235: mov    rdx,QWORD PTR [rbp-0x39]
002b0239: lea    rcx,[rbp-0x39]
002b023d: call   0x1e5dcc11830
002b0242: lea    rax,[rbp-0x19]
002b0246: mov    QWORD PTR [rbp+0x67],rax
002b024a: mov    QWORD PTR [rbp+0x1f],rdi
002b024e: xorps  xmm0,xmm0
002b0251: movups XMMWORD PTR [rbp-0x39],xmm0
002b0255: xorps  xmm1,xmm1
002b0258: movdqu XMMWORD PTR [rbp-0x29],xmm1
002b025d: mov    ecx,0x20
002b0262: call   0x1e5dcc108e0
002b0267: mov    QWORD PTR [rbp-0x39],rax
002b026b: movdqa xmm0,XMMWORD PTR [rip+0x3d374d]        # 0x1e5dd2839c0
002b0273: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0278: movups xmm0,XMMWORD PTR [rip+0x3bfc81]        # 0x1e5dd26ff00
002b027f: movups XMMWORD PTR [rax],xmm0
002b0282: movzx  ecx,WORD PTR [rip+0x3bfc87]        # 0x1e5dd26ff10
002b0289: mov    WORD PTR [rax+0x10],cx
002b028d: movzx  ecx,BYTE PTR [rip+0x3bfc7e]        # 0x1e5dd26ff12
002b0294: mov    BYTE PTR [rax+0x12],cl
002b0297: mov    BYTE PTR [rax+0x13],0x0
002b029b: lea    r8,[rbp-0x39]
002b029f: lea    rdx,[rbp-0x59]
002b02a3: lea    rcx,[rip+0x8bdf56]        # 0x1e5dd76e200
002b02aa: call   0x1e5dcc10600
002b02af: mov    rdx,QWORD PTR [rax]
002b02b2: add    rdx,0x30
002b02b6: mov    BYTE PTR [rsp+0x30],0x0
002b02bb: mov    QWORD PTR [rsp+0x28],rdi
002b02c0: lea    rax,[rbp-0x19]
002b02c4: mov    QWORD PTR [rsp+0x20],rax
002b02c9: xor    r9d,r9d
002b02cc: xor    r8d,r8d
002b02cf: lea    rcx,[rip+0x3b6802]        # 0x1e5dd266ad8
002b02d6: call   0x1e5dce0a810
002b02db: nop
002b02dc: mov    r8,QWORD PTR [rbp-0x21]
002b02e0: cmp    r8,0xf
002b02e4: jbe    0x1e5dceb02f3
002b02e6: mov    rdx,QWORD PTR [rbp-0x39]
002b02ea: lea    rcx,[rbp-0x39]
002b02ee: call   0x1e5dcc11830
002b02f3: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b02f9: mov    BYTE PTR [rbp-0x39],0x0
002b02fd: mov    rcx,QWORD PTR [rip+0x53a5c4]        # 0x1e5dd3ea8c8
002b0304: mov    rax,QWORD PTR [rcx+0x4048]
002b030b: movss  xmm0,DWORD PTR [rax+0x28]
002b0310: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b0318: subss  xmm0,xmm6
002b031c: movaps xmm1,xmm7
002b031f: call   0x1e5dcdd6870
002b0324: xorps  xmm4,xmm4
002b0327: movups XMMWORD PTR [rbp-0x39],xmm4
002b032b: xorps  xmm0,xmm0
002b032e: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0333: mov    ecx,0x20
002b0338: call   0x1e5dcc108e0
002b033d: mov    QWORD PTR [rbp-0x39],rax
002b0341: movdqa xmm0,XMMWORD PTR [rip+0x3d36d7]        # 0x1e5dd283a20
002b0349: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b034e: movups xmm0,XMMWORD PTR [rip+0x3bf9b3]        # 0x1e5dd26fd08
002b0355: movups XMMWORD PTR [rax],xmm0
002b0358: movsd  xmm0,QWORD PTR [rip+0x3bf9b8]        # 0x1e5dd26fd18
002b0360: movsd  QWORD PTR [rax+0x10],xmm0
002b0365: movzx  ecx,BYTE PTR [rip+0x3bf9b4]        # 0x1e5dd26fd20
002b036c: mov    BYTE PTR [rax+0x18],cl
002b036f: mov    BYTE PTR [rax+0x19],0x0
002b0373: lea    r8,[rbp-0x39]
002b0377: lea    rdx,[rbp-0x59]
002b037b: call   0x1e5dcc200c0
002b0380: mov    rdx,QWORD PTR [rax]
002b0383: add    rdx,0x30
002b0387: mov    r8d,0xb0306e0
002b038d: lea    rcx,[rip+0x3cbd9c]        # 0x1e5dd27c130
002b0394: call   0x1e5dce18620
002b0399: nop
002b039a: mov    r8,QWORD PTR [rbp-0x21]
002b039e: cmp    r8,0xf
002b03a2: jbe    0x1e5dceb03b1
002b03a4: mov    rdx,QWORD PTR [rbp-0x39]
002b03a8: lea    rcx,[rbp-0x39]
002b03ac: call   0x1e5dcc11830
002b03b1: lea    rax,[rbp-0x19]
002b03b5: mov    QWORD PTR [rbp+0x67],rax
002b03b9: mov    QWORD PTR [rbp+0x1f],rdi
002b03bd: xorps  xmm0,xmm0
002b03c0: movups XMMWORD PTR [rbp-0x39],xmm0
002b03c4: xorps  xmm1,xmm1
002b03c7: movdqu XMMWORD PTR [rbp-0x29],xmm1
002b03cc: mov    ecx,0x20
002b03d1: call   0x1e5dcc108e0
002b03d6: mov    QWORD PTR [rbp-0x39],rax
002b03da: movdqa xmm0,XMMWORD PTR [rip+0x3d35fe]        # 0x1e5dd2839e0
002b03e2: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b03e7: movups xmm0,XMMWORD PTR [rip+0x3bfb2a]        # 0x1e5dd26ff18
002b03ee: movups XMMWORD PTR [rax],xmm0
002b03f1: mov    ecx,DWORD PTR [rip+0x3bfb31]        # 0x1e5dd26ff28
002b03f7: mov    DWORD PTR [rax+0x10],ecx
002b03fa: movzx  ecx,BYTE PTR [rip+0x3bfb2b]        # 0x1e5dd26ff2c
002b0401: mov    BYTE PTR [rax+0x14],cl
002b0404: mov    BYTE PTR [rax+0x15],0x0
002b0408: lea    r8,[rbp-0x39]
002b040c: lea    rdx,[rbp-0x59]
002b0410: lea    rcx,[rip+0x8bdde9]        # 0x1e5dd76e200
002b0417: call   0x1e5dcc10600
002b041c: mov    rdx,QWORD PTR [rax]
002b041f: add    rdx,0x30
002b0423: mov    BYTE PTR [rsp+0x30],0x0
002b0428: mov    QWORD PTR [rsp+0x28],rdi
002b042d: lea    rax,[rbp-0x19]
002b0431: mov    QWORD PTR [rsp+0x20],rax
002b0436: xor    r9d,r9d
002b0439: xor    r8d,r8d
002b043c: lea    rcx,[rip+0x3afb75]        # 0x1e5dd25ffb8
002b0443: call   0x1e5dce0a810
002b0448: nop
002b0449: mov    r8,QWORD PTR [rbp-0x21]
002b044d: cmp    r8,0xf
002b0451: jbe    0x1e5dceb0460
002b0453: mov    rdx,QWORD PTR [rbp-0x39]
002b0457: lea    rcx,[rbp-0x39]
002b045b: call   0x1e5dcc11830
002b0460: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b0466: mov    BYTE PTR [rbp-0x39],0x0
002b046a: mov    rcx,QWORD PTR [rip+0x53a457]        # 0x1e5dd3ea8c8
002b0471: mov    rax,QWORD PTR [rcx+0x4048]
002b0478: movss  xmm0,DWORD PTR [rax+0x28]
002b047d: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b0485: subss  xmm0,xmm6
002b0489: movaps xmm1,xmm7
002b048c: call   0x1e5dcdd6870
002b0491: xorps  xmm4,xmm4
002b0494: movups XMMWORD PTR [rbp-0x39],xmm4
002b0498: xorps  xmm0,xmm0
002b049b: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b04a0: mov    ecx,0x20
002b04a5: call   0x1e5dcc108e0
002b04aa: mov    rdx,rax
002b04ad: mov    QWORD PTR [rbp-0x39],rax
002b04b1: movdqa xmm0,XMMWORD PTR [rip+0x3d3587]        # 0x1e5dd283a40
002b04b9: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b04be: movups xmm0,XMMWORD PTR [rip+0x3bf863]        # 0x1e5dd26fd28
002b04c5: movups XMMWORD PTR [rax],xmm0
002b04c8: movsd  xmm0,QWORD PTR [rip+0x3bf868]        # 0x1e5dd26fd38
002b04d0: movsd  QWORD PTR [rax+0x10],xmm0
002b04d5: movzx  ecx,WORD PTR [rip+0x3bf864]        # 0x1e5dd26fd40
002b04dc: mov    WORD PTR [rax+0x18],cx
002b04e0: movzx  eax,BYTE PTR [rip+0x3bf85b]        # 0x1e5dd26fd42
002b04e7: mov    BYTE PTR [rdx+0x1a],al
002b04ea: mov    BYTE PTR [rdx+0x1b],0x0
002b04ee: lea    r8,[rbp-0x39]
002b04f2: lea    rdx,[rbp-0x59]
002b04f6: call   0x1e5dcc200c0
002b04fb: mov    rdx,QWORD PTR [rax]
002b04fe: add    rdx,0x30
002b0502: mov    r8d,0xb0306e0
002b0508: lea    rcx,[rip+0x3cbc79]        # 0x1e5dd27c188
002b050f: call   0x1e5dce18620
002b0514: nop
002b0515: mov    r8,QWORD PTR [rbp-0x21]
002b0519: cmp    r8,0xf
002b051d: jbe    0x1e5dceb052c
002b051f: mov    rdx,QWORD PTR [rbp-0x39]
002b0523: lea    rcx,[rbp-0x39]
002b0527: call   0x1e5dcc11830
002b052c: lea    rax,[rbp-0x19]
002b0530: mov    QWORD PTR [rbp+0x67],rax
002b0534: mov    QWORD PTR [rbp+0x1f],rdi
002b0538: xorps  xmm0,xmm0
002b053b: movups XMMWORD PTR [rbp-0x39],xmm0
002b053f: xorps  xmm1,xmm1
002b0542: movdqu XMMWORD PTR [rbp-0x29],xmm1
002b0547: mov    ecx,0x20
002b054c: call   0x1e5dcc108e0
002b0551: mov    QWORD PTR [rbp-0x39],rax
002b0555: movdqa xmm0,XMMWORD PTR [rip+0x3d3493]        # 0x1e5dd2839f0
002b055d: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0562: movups xmm0,XMMWORD PTR [rip+0x3bf2f7]        # 0x1e5dd26f860
002b0569: movups XMMWORD PTR [rax],xmm0
002b056c: mov    ecx,DWORD PTR [rip+0x3bf2fe]        # 0x1e5dd26f870
002b0572: mov    DWORD PTR [rax+0x10],ecx
002b0575: movzx  ecx,WORD PTR [rip+0x3bf2f8]        # 0x1e5dd26f874
002b057c: mov    WORD PTR [rax+0x14],cx
002b0580: mov    BYTE PTR [rax+0x16],0x0
002b0584: lea    r8,[rbp-0x39]
002b0588: lea    rdx,[rbp-0x59]
002b058c: lea    rcx,[rip+0x8bdc6d]        # 0x1e5dd76e200
002b0593: call   0x1e5dcc10600
002b0598: mov    rdx,QWORD PTR [rax]
002b059b: add    rdx,0x30
002b059f: mov    BYTE PTR [rsp+0x30],0x0
002b05a4: mov    QWORD PTR [rsp+0x28],rdi
002b05a9: lea    rax,[rbp-0x19]
002b05ad: mov    QWORD PTR [rsp+0x20],rax
002b05b2: xor    r9d,r9d
002b05b5: xor    r8d,r8d
002b05b8: lea    rcx,[rip+0x3bf971]        # 0x1e5dd26ff30
002b05bf: call   0x1e5dce0a810
002b05c4: nop
002b05c5: mov    r8,QWORD PTR [rbp-0x21]
002b05c9: cmp    r8,0xf
002b05cd: jbe    0x1e5dceb05dc
002b05cf: mov    rdx,QWORD PTR [rbp-0x39]
002b05d3: lea    rcx,[rbp-0x39]
002b05d7: call   0x1e5dcc11830
002b05dc: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b05e2: mov    BYTE PTR [rbp-0x39],0x0
002b05e6: mov    rcx,QWORD PTR [rip+0x53a2db]        # 0x1e5dd3ea8c8
002b05ed: mov    rax,QWORD PTR [rcx+0x4048]
002b05f4: movss  xmm0,DWORD PTR [rax+0x28]
002b05f9: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b0601: subss  xmm0,xmm6
002b0605: movaps xmm1,xmm7
002b0608: call   0x1e5dcdd6870
002b060d: xorps  xmm4,xmm4
002b0610: movups XMMWORD PTR [rbp-0x39],xmm4
002b0614: xorps  xmm0,xmm0
002b0617: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b061c: mov    ecx,0x20
002b0621: call   0x1e5dcc108e0
002b0626: mov    QWORD PTR [rbp-0x39],rax
002b062a: movdqa xmm0,XMMWORD PTR [rip+0x3d341e]        # 0x1e5dd283a50
002b0632: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0637: movups xmm0,XMMWORD PTR [rip+0x3bf70a]        # 0x1e5dd26fd48
002b063e: movups XMMWORD PTR [rax],xmm0
002b0641: movsd  xmm0,QWORD PTR [rip+0x3bf70f]        # 0x1e5dd26fd58
002b0649: movsd  QWORD PTR [rax+0x10],xmm0
002b064e: mov    ecx,DWORD PTR [rip+0x3bf70c]        # 0x1e5dd26fd60
002b0654: mov    DWORD PTR [rax+0x18],ecx
002b0657: mov    BYTE PTR [rax+0x1c],0x0
002b065b: lea    r8,[rbp-0x39]
002b065f: lea    rdx,[rbp-0x59]
002b0663: call   0x1e5dcc200c0
002b0668: mov    rdx,QWORD PTR [rax]
002b066b: add    rdx,0x30
002b066f: mov    r8d,0xb0306e0
002b0675: lea    rcx,[rip+0x3cbaf4]        # 0x1e5dd27c170
002b067c: call   0x1e5dce18620
002b0681: nop
002b0682: mov    r8,QWORD PTR [rbp-0x21]
002b0686: cmp    r8,0xf
002b068a: jbe    0x1e5dceb0699
002b068c: mov    rdx,QWORD PTR [rbp-0x39]
002b0690: lea    rcx,[rbp-0x39]
002b0694: call   0x1e5dcc11830
002b0699: lea    rax,[rbp-0x19]
002b069d: mov    QWORD PTR [rbp+0x67],rax
002b06a1: mov    QWORD PTR [rbp+0x1f],rdi
002b06a5: xorps  xmm0,xmm0
002b06a8: movups XMMWORD PTR [rbp-0x39],xmm0
002b06ac: xorps  xmm1,xmm1
002b06af: movdqu XMMWORD PTR [rbp-0x29],xmm1
002b06b4: mov    ecx,0x20
002b06b9: call   0x1e5dcc108e0
002b06be: mov    rdx,rax
002b06c1: mov    QWORD PTR [rbp-0x39],rax
002b06c5: movdqa xmm0,XMMWORD PTR [rip+0x3d3333]        # 0x1e5dd283a00
002b06cd: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b06d2: movups xmm0,XMMWORD PTR [rip+0x3bf19f]        # 0x1e5dd26f878
002b06d9: movups XMMWORD PTR [rax],xmm0
002b06dc: mov    ecx,DWORD PTR [rip+0x3bf1a6]        # 0x1e5dd26f888
002b06e2: mov    DWORD PTR [rax+0x10],ecx
002b06e5: movzx  ecx,WORD PTR [rip+0x3bf1a0]        # 0x1e5dd26f88c
002b06ec: mov    WORD PTR [rax+0x14],cx
002b06f0: movzx  eax,BYTE PTR [rip+0x3bf197]        # 0x1e5dd26f88e
002b06f7: mov    BYTE PTR [rdx+0x16],al
002b06fa: mov    BYTE PTR [rdx+0x17],0x0
002b06fe: lea    r8,[rbp-0x39]
002b0702: lea    rdx,[rbp-0x59]
002b0706: lea    rcx,[rip+0x8bdaf3]        # 0x1e5dd76e200
002b070d: call   0x1e5dcc10600
002b0712: mov    rdx,QWORD PTR [rax]
002b0715: add    rdx,0x30
002b0719: mov    BYTE PTR [rsp+0x30],0x0
002b071e: mov    QWORD PTR [rsp+0x28],rdi
002b0723: lea    rax,[rbp-0x19]
002b0727: mov    QWORD PTR [rsp+0x20],rax
002b072c: xor    r9d,r9d
002b072f: xor    r8d,r8d
002b0732: mov    rcx,rbx
002b0735: call   0x1e5dce0a810
002b073a: nop
002b073b: mov    r8,QWORD PTR [rbp-0x21]
002b073f: cmp    r8,0xf
002b0743: jbe    0x1e5dceb0752
002b0745: mov    rdx,QWORD PTR [rbp-0x39]
002b0749: lea    rcx,[rbp-0x39]
002b074d: call   0x1e5dcc11830
002b0752: movdqu XMMWORD PTR [rbp-0x29],xmm8
002b0758: mov    BYTE PTR [rbp-0x39],0x0
002b075c: mov    rdx,QWORD PTR [rip+0x53a165]        # 0x1e5dd3ea8c8
002b0763: mov    rax,QWORD PTR [rdx+0x4048]
002b076a: movss  xmm0,DWORD PTR [rax+0x28]
002b076f: subss  xmm0,DWORD PTR [rdx+0x38f8]
002b0777: subss  xmm0,xmm6
002b077b: movaps xmm1,xmm7
002b077e: call   0x1e5dcdd6870
002b0783: xorps  xmm4,xmm4
002b0786: movups XMMWORD PTR [rbp-0x39],xmm4
002b078a: xorps  xmm0,xmm0
002b078d: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b0792: mov    ecx,0x20
002b0797: call   0x1e5dcc108e0
002b079c: mov    rbx,rax
002b079f: mov    QWORD PTR [rbp-0x39],rax
002b07a3: movdqa xmm0,XMMWORD PTR [rip+0x3d32b5]        # 0x1e5dd283a60
002b07ab: movdqu XMMWORD PTR [rbp-0x29],xmm0
002b07b0: mov    r8d,0x1d
002b07b6: lea    rdx,[rip+0x3bf5ab]        # 0x1e5dd26fd68
002b07bd: mov    rcx,rax
002b07c0: call   0x1e5dcc0cb70
002b07c5: mov    BYTE PTR [rbx+0x1d],0x0
002b07c9: lea    rdx,[rbp-0x39]
002b07cd: call   0x1e5dcc1e9a0
002b07d2: mov    rdx,rax
002b07d5: mov    r8d,0xb0306e0
002b07db: lea    rcx,[rip+0x3cba86]        # 0x1e5dd27c268
002b07e2: call   0x1e5dce18620
002b07e7: nop
002b07e8: lea    rcx,[rbp-0x39]
002b07ec: call   0x1e5dcc10ce0
002b07f1: lea    rax,[rbp-0x19]
002b07f5: mov    QWORD PTR [rbp+0x67],rax
002b07f9: mov    QWORD PTR [rbp+0x1f],rdi
002b07fd: lea    rdx,[rip+0x3befbc]        # 0x1e5dd26f7c0
002b0804: lea    rcx,[rbp-0x39]
002b0808: call   0x1e5dcc0ca20
002b080d: nop
002b080e: lea    rdx,[rbp-0x39]
002b0812: lea    rcx,[rip+0x8bd9e7]        # 0x1e5dd76e200
002b0819: call   0x1e5dcc0f340
002b081e: nop
002b081f: mov    BYTE PTR [rsp+0x30],0x0
002b0824: mov    QWORD PTR [rsp+0x28],rdi
002b0829: lea    rcx,[rbp-0x19]
002b082d: mov    QWORD PTR [rsp+0x20],rcx
002b0832: xor    r9d,r9d
002b0835: mov    r8b,0x1
002b0838: mov    rdx,rax
002b083b: lea    rcx,[rip+0x3cba16]        # 0x1e5dd27c258
002b0842: call   0x1e5dce0a810
002b0847: nop
002b0848: lea    rcx,[rbp-0x39]
002b084c: call   0x1e5dcc10ce0
002b0851: mov    rcx,QWORD PTR [rip+0x53a070]        # 0x1e5dd3ea8c8
002b0858: mov    rax,QWORD PTR [rcx+0x4048]
002b085f: movss  xmm0,DWORD PTR [rax+0x28]
002b0864: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b086c: subss  xmm0,xmm6
002b0870: movaps xmm1,xmm7
002b0873: call   0x1e5dcdd6870
002b0878: lea    rdx,[rip+0x3bef59]        # 0x1e5dd26f7d8
002b087f: lea    rcx,[rbp-0x39]
002b0883: call   0x1e5dcc0ca20
002b0888: nop
002b0889: lea    rdx,[rbp-0x39]
002b088d: call   0x1e5dcc1e9a0
002b0892: mov    rdx,rax
002b0895: mov    r8d,0xb0306e0
002b089b: lea    rcx,[rip+0x3cb9f6]        # 0x1e5dd27c298
002b08a2: call   0x1e5dce18620
002b08a7: nop
002b08a8: lea    rcx,[rbp-0x39]
002b08ac: call   0x1e5dcc10ce0
002b08b1: lea    rax,[rbp-0x19]
002b08b5: mov    QWORD PTR [rbp+0x67],rax
002b08b9: lea    rax,[rip+0x3c8108]        # 0x1e5dd2789c8
002b08c0: mov    QWORD PTR [rbp-0x19],rax
002b08c4: lea    rax,[rbp-0x19]
002b08c8: mov    QWORD PTR [rbp+0x1f],rax
002b08cc: lea    rdx,[rip+0x3af0e5]        # 0x1e5dd25f9b8
002b08d3: lea    rcx,[rbp-0x39]
002b08d7: call   0x1e5dcc0ca20
002b08dc: nop
002b08dd: lea    rdx,[rbp-0x39]
002b08e1: lea    rcx,[rip+0x8bd918]        # 0x1e5dd76e200
002b08e8: call   0x1e5dcc0f340
002b08ed: nop
002b08ee: mov    BYTE PTR [rsp+0x30],0x0
002b08f3: mov    QWORD PTR [rsp+0x28],rdi
002b08f8: lea    rcx,[rbp-0x19]
002b08fc: mov    QWORD PTR [rsp+0x20],rcx
002b0901: xor    r9d,r9d
002b0904: mov    r8b,0x1
002b0907: mov    rdx,rax
002b090a: lea    rcx,[rip+0x3cb977]        # 0x1e5dd27c288
002b0911: call   0x1e5dce0a810
002b0916: nop
002b0917: lea    rcx,[rbp-0x39]
002b091b: call   0x1e5dcc10ce0
002b0920: mov    rcx,QWORD PTR [rip+0x539fa1]        # 0x1e5dd3ea8c8
002b0927: mov    rax,QWORD PTR [rcx+0x4048]
002b092e: movss  xmm0,DWORD PTR [rax+0x28]
002b0933: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b093b: subss  xmm0,xmm6
002b093f: movaps xmm1,xmm7
002b0942: call   0x1e5dcdd6870
002b0947: lea    rdx,[rip+0x3bed5a]        # 0x1e5dd26f6a8
002b094e: lea    rcx,[rbp-0x39]
002b0952: call   0x1e5dcc0ca20
002b0957: nop
002b0958: lea    rdx,[rbp-0x39]
002b095c: call   0x1e5dcc1e9a0
002b0961: mov    rdx,rax
002b0964: mov    r8d,0xb0306e0
002b096a: lea    rcx,[rip+0x3cb89f]        # 0x1e5dd27c210
002b0971: call   0x1e5dce18620
002b0976: nop
002b0977: lea    rcx,[rbp-0x39]
002b097b: call   0x1e5dcc10ce0
002b0980: lea    rax,[rbp-0x19]
002b0984: mov    QWORD PTR [rbp+0x67],rax
002b0988: mov    QWORD PTR [rbp+0x1f],rdi
002b098c: lea    rdx,[rip+0x3beebd]        # 0x1e5dd26f850
002b0993: lea    rcx,[rbp-0x39]
002b0997: call   0x1e5dcc0ca20
002b099c: nop
002b099d: lea    rdx,[rbp-0x39]
002b09a1: lea    rcx,[rip+0x8bd858]        # 0x1e5dd76e200
002b09a8: call   0x1e5dcc0f340
002b09ad: nop
002b09ae: mov    BYTE PTR [rsp+0x30],0x0
002b09b3: mov    QWORD PTR [rsp+0x28],rdi
002b09b8: lea    rcx,[rbp-0x19]
002b09bc: mov    QWORD PTR [rsp+0x20],rcx
002b09c1: xor    r9d,r9d
002b09c4: xor    r8d,r8d
002b09c7: mov    rdx,rax
002b09ca: lea    rcx,[rip+0x3cb82f]        # 0x1e5dd27c200
002b09d1: call   0x1e5dce0a810
002b09d6: nop
002b09d7: lea    rcx,[rbp-0x39]
002b09db: call   0x1e5dcc10ce0
002b09e0: mov    rcx,QWORD PTR [rip+0x539ee1]        # 0x1e5dd3ea8c8
002b09e7: mov    rax,QWORD PTR [rcx+0x4048]
002b09ee: movss  xmm0,DWORD PTR [rax+0x28]
002b09f3: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b09fb: subss  xmm0,xmm6
002b09ff: movaps xmm1,xmm7
002b0a02: call   0x1e5dcdd6870
002b0a07: lea    rdx,[rip+0x3bed12]        # 0x1e5dd26f720
002b0a0e: lea    rcx,[rbp-0x39]
002b0a12: call   0x1e5dcc0ca20
002b0a17: nop
002b0a18: lea    rdx,[rbp-0x39]
002b0a1c: call   0x1e5dcc1e9a0
002b0a21: mov    rdx,rax
002b0a24: mov    r8d,0xb0306e0
002b0a2a: lea    rcx,[rip+0x3cb80f]        # 0x1e5dd27c240
002b0a31: call   0x1e5dce18620
002b0a36: nop
002b0a37: lea    rcx,[rbp-0x39]
002b0a3b: call   0x1e5dcc10ce0
002b0a40: lea    rax,[rbp-0x19]
002b0a44: mov    QWORD PTR [rbp+0x67],rax
002b0a48: lea    rax,[rip+0x3c8251]        # 0x1e5dd278ca0
002b0a4f: mov    QWORD PTR [rbp-0x19],rax
002b0a53: lea    rax,[rbp-0x19]
002b0a57: mov    QWORD PTR [rbp+0x1f],rax
002b0a5b: lea    rdx,[rip+0x3aef6e]        # 0x1e5dd25f9d0
002b0a62: lea    rcx,[rbp-0x39]
002b0a66: call   0x1e5dcc0ca20
002b0a6b: nop
002b0a6c: lea    rdx,[rbp-0x39]
002b0a70: lea    rcx,[rip+0x8bd789]        # 0x1e5dd76e200
002b0a77: call   0x1e5dcc0f340
002b0a7c: nop
002b0a7d: mov    BYTE PTR [rsp+0x30],0x0
002b0a82: mov    QWORD PTR [rsp+0x28],rdi
002b0a87: lea    rcx,[rbp-0x19]
002b0a8b: mov    QWORD PTR [rsp+0x20],rcx
002b0a90: xor    r9d,r9d
002b0a93: mov    r8b,0x1
002b0a96: mov    rdx,rax
002b0a99: lea    rcx,[rip+0x3cb788]        # 0x1e5dd27c228
002b0aa0: call   0x1e5dce0a810
002b0aa5: nop
002b0aa6: lea    rcx,[rbp-0x39]
002b0aaa: call   0x1e5dcc10ce0
002b0aaf: mov    rcx,QWORD PTR [rip+0x539e12]        # 0x1e5dd3ea8c8
002b0ab6: mov    rax,QWORD PTR [rcx+0x4048]
002b0abd: movss  xmm0,DWORD PTR [rax+0x28]
002b0ac2: subss  xmm0,DWORD PTR [rcx+0x38f8]
002b0aca: subss  xmm0,xmm6
002b0ace: movaps xmm1,xmm7
002b0ad1: call   0x1e5dcdd6870
002b0ad6: lea    rdx,[rip+0x3bebab]        # 0x1e5dd26f688
002b0add: lea    rcx,[rbp-0x39]
002b0ae1: call   0x1e5dcc0ca20
002b0ae6: nop
002b0ae7: lea    rdx,[rbp-0x39]
002b0aeb: call   0x1e5dcc1e9a0
002b0af0: mov    rdx,rax
002b0af3: mov    r8d,0xb0306e0
002b0af9: lea    rcx,[rip+0x3cb800]        # 0x1e5dd27c300
002b0b00: call   0x1e5dce18620
002b0b05: nop
002b0b06: lea    rcx,[rbp-0x39]
002b0b0a: call   0x1e5dcc10ce0
002b0b0f: lea    rax,[rbp-0x19]
002b0b13: mov    QWORD PTR [rbp+0x67],rax
002b0b17: lea    rax,[rip+0x3c837a]        # 0x1e5dd278e98
002b0b1e: mov    QWORD PTR [rbp-0x19],rax
002b0b22: lea    rax,[rbp-0x19]
002b0b26: mov    QWORD PTR [rbp+0x1f],rax
002b0b2a: lea    rdx,[rip+0x3bedf7]        # 0x1e5dd26f928
002b0b31: lea    rcx,[rbp-0x39]
002b0b35: call   0x1e5dcc0ca20
002b0b3a: nop
002b0b3b: lea    rdx,[rbp-0x39]
002b0b3f: lea    rcx,[rip+0x8bd6ba]        # 0x1e5dd76e200
002b0b46: call   0x1e5dcc0f340
002b0b4b: nop
002b0b4c: mov    BYTE PTR [rsp+0x30],0x0
002b0b51: mov    QWORD PTR [rsp+0x28],rdi
002b0b56: lea    rcx,[rbp-0x19]
002b0b5a: mov    QWORD PTR [rsp+0x20],rcx
002b0b5f: xor    r9d,r9d
002b0b62: xor    r8d,r8d
002b0b65: mov    rdx,rax
002b0b68: lea    rcx,[rip+0x3cb779]        # 0x1e5dd27c2e8
002b0b6f: call   0x1e5dce0a810
002b0b74: nop
002b0b75: lea    rcx,[rbp-0x39]
002b0b79: call   0x1e5dcc10ce0
002b0b7e: lea    rax,[rbp-0x39]
002b0b82: mov    QWORD PTR [rbp+0x67],rax
002b0b86: lea    rdx,[rip+0x3cb583]        # 0x1e5dd27c110
002b0b8d: lea    rcx,[rbp-0x39]
002b0b91: call   0x1e5dcc0ca20
002b0b96: mov    rbx,rax
002b0b99: lea    rdx,[rip+0x3af0b8]        # 0x1e5dd25fc58
002b0ba0: lea    rcx,[rbp-0x59]
002b0ba4: call   0x1e5dcc0ca20
002b0ba9: nop
002b0baa: mov    rdx,rbx
002b0bad: mov    rcx,rax
002b0bb0: call   0x1e5dce84800
002b0bb5: mov    ecx,0x2
002b0bba: call   0x1e5dcdc7b50
002b0bbf: call   0x1e5dcdcdc50
002b0bc4: lea    r11,[rsp+0xf0]
002b0bcc: mov    rbx,QWORD PTR [r11+0x20]
002b0bd0: mov    rdi,QWORD PTR [r11+0x28]
002b0bd4: movaps xmm6,XMMWORD PTR [r11-0x10]
002b0bd9: movaps xmm7,XMMWORD PTR [r11-0x20]
002b0bde: movaps xmm8,XMMWORD PTR [r11-0x30]
002b0be3: mov    rsp,r11
002b0be6: pop    rbp
002b0be7: jmp    0x1e5dcdcdc50
002b0bec: mov    QWORD PTR [rsp+0x20],rdi
002b0bf1: xor    r9d,r9d
002b0bf4: xor    r8d,r8d
002b0bf7: xor    edx,edx
002b0bf9: xor    ecx,ecx
002b0bfb: call   0x1e5dd0c2024
002b0c00: int3
002b0c01: mov    QWORD PTR [rsp+0x20],rdi
002b0c06: xor    r9d,r9d
002b0c09: xor    r8d,r8d
002b0c0c: xor    edx,edx
002b0c0e: xor    ecx,ecx
002b0c10: call   0x1e5dd0c2024
002b0c15: int3
002b0c16: mov    QWORD PTR [rsp+0x20],rdi
002b0c1b: xor    r9d,r9d
002b0c1e: xor    r8d,r8d
002b0c21: xor    edx,edx
002b0c23: xor    ecx,ecx
002b0c25: call   0x1e5dd0c2024
002b0c2a: int3
002b0c2b: mov    QWORD PTR [rsp+0x20],rdi
002b0c30: xor    r9d,r9d
002b0c33: xor    r8d,r8d
002b0c36: xor    edx,edx
002b0c38: xor    ecx,ecx
002b0c3a: call   0x1e5dd0c2024
002b0c3f: int3
002b0c40: mov    QWORD PTR [rsp+0x20],rdi
002b0c45: xor    r9d,r9d
002b0c48: xor    r8d,r8d
002b0c4b: xor    edx,edx
002b0c4d: xor    ecx,ecx
002b0c4f: call   0x1e5dd0c2024
002b0c54: int3
002b0c55: mov    QWORD PTR [rsp+0x20],rdi
002b0c5a: xor    r9d,r9d
002b0c5d: xor    r8d,r8d
002b0c60: xor    edx,edx
002b0c62: xor    ecx,ecx
002b0c64: call   0x1e5dd0c2024
002b0c69: int3
002b0c6a: mov    QWORD PTR [rsp+0x20],rdi
002b0c6f: xor    r9d,r9d
002b0c72: xor    r8d,r8d
002b0c75: xor    edx,edx
002b0c77: xor    ecx,ecx
002b0c79: call   0x1e5dd0c2024
002b0c7e: int3
002b0c7f: mov    QWORD PTR [rsp+0x20],rdi
002b0c84: xor    r9d,r9d
002b0c87: xor    r8d,r8d
002b0c8a: xor    edx,edx
002b0c8c: xor    ecx,ecx
002b0c8e: call   0x1e5dd0c2024
002b0c93: int3
002b0c94: mov    QWORD PTR [rsp+0x20],rdi
002b0c99: xor    r9d,r9d
002b0c9c: xor    r8d,r8d
002b0c9f: xor    edx,edx
