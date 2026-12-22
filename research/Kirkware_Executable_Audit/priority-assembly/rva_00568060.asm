; FUN_1e5dd168060 RVA 0x568060 Ghidra declared body 3443 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
00568060: sub    rsp,0x68
00568064: movdqa XMMWORD PTR [rsp+0x20],xmm6
0056806a: movdqa XMMWORD PTR [rsp+0x30],xmm7
00568070: cmp    DWORD PTR [rip+0x27e23d],0x0        # 0x1e5dd3e62b4
00568077: jne    0x1e5dd168816
0056807d: punpckldq xmm1,xmm0
00568081: pxor   xmm5,xmm5
00568085: movd   eax,xmm1
00568089: movd   ecx,xmm0
0056808d: mov    r9d,ecx
00568090: btr    eax,0x1f
00568094: btr    ecx,0x1f
00568098: cmp    eax,0x7f800000
0056809d: jae    0x1e5dd1684c0
005680a3: cmp    eax,0x3f800000
005680a8: jle    0x1e5dd168570
005680ae: cmp    ecx,0x7f800000
005680b4: jae    0x1e5dd1683e0
005680ba: cvtps2pd xmm0,xmm1
005680bd: cmp    r9d,0x3f880000
005680c4: jl     0x1e5dd168210
005680ca: pshufd xmm2,xmm0,0xee
005680cf: pand   xmm2,XMMWORD PTR [rip+0x11cf89]        # 0x1e5dd285060
005680d7: movq   rcx,xmm2
005680dc: shr    rcx,0x2c
005680e0: adc    ecx,0x0
005680e3: mov    eax,ecx
005680e5: or     ecx,0x3fe00
005680eb: shl    rcx,0x2c
005680ef: movq   xmm1,rcx
005680f4: por    xmm2,XMMWORD PTR [rip+0x11cf44]        # 0x1e5dd285040
005680fc: pshufd xmm3,xmm2,0xee
00568101: psrlq  xmm3,0x34
00568106: psubq  xmm3,XMMWORD PTR [rip+0x11cf42]        # 0x1e5dd285050
0056810e: cvtdq2pd xmm3,xmm3
00568112: lea    rcx,[rip+0x97c27]        # 0x1e5dd1ffd40
00568119: subsd  xmm1,xmm2
0056811d: mulsd  xmm1,QWORD PTR [rcx+rax*8]
00568122: movapd xmm2,xmm1
00568126: movsd  xmm4,QWORD PTR [rip+0x11ce76]        # 0x1e5dd284fa4
0056812e: mulsd  xmm4,xmm1
00568132: mulsd  xmm1,xmm2
00568136: addsd  xmm4,QWORD PTR [rip+0x11cf02]        # 0x1e5dd285040
0056813e: mulsd  xmm1,xmm4
00568142: addsd  xmm1,xmm2
00568146: mulsd  xmm3,QWORD PTR [rip+0x11ce5e]        # 0x1e5dd284fac
0056814e: lea    rcx,[rip+0x11cf1b]        # 0x1e5dd285070
00568155: addsd  xmm3,QWORD PTR [rcx+rax*8]
0056815a: subsd  xmm3,xmm1
0056815e: mulsd  xmm0,xmm3
00568162: ucomisd xmm0,QWORD PTR [rip+0x11ce4a]        # 0x1e5dd284fb4
0056816a: ja     0x1e5dd1687c0
00568170: ucomisd xmm0,QWORD PTR [rip+0x11ce44]        # 0x1e5dd284fbc
00568178: jbe    0x1e5dd168790
0056817e: movapd xmm3,xmm0
00568182: mulpd  xmm3,XMMWORD PTR [rip+0x11cea6]        # 0x1e5dd285030
0056818a: cvtpd2dq xmm4,xmm3
0056818e: cvtdq2pd xmm2,xmm4
00568192: mulsd  xmm2,QWORD PTR [rip+0x11ce2a]        # 0x1e5dd284fc4
0056819a: movd   ecx,xmm4
0056819e: subsd  xmm0,xmm2
005681a2: movapd xmm1,xmm0
005681a6: movsd  xmm3,QWORD PTR [rip+0x11ce1e]        # 0x1e5dd284fcc
005681ae: mulsd  xmm3,xmm0
005681b2: mulsd  xmm0,xmm1
005681b6: addsd  xmm3,QWORD PTR [rip+0x11ce82]        # 0x1e5dd285040
005681be: mulsd  xmm0,xmm3
005681c2: addsd  xmm0,xmm1
005681c6: mov    rax,0x3f
005681cd: and    eax,ecx
005681cf: lea    rcx,[rip+0x11f89a]        # 0x1e5dd287a70
005681d6: mulsd  xmm0,QWORD PTR [rcx+rax*8]
005681db: addsd  xmm0,QWORD PTR [rcx+rax*8]
005681e0: psrad  xmm4,0x6
005681e5: psllq  xmm4,0x34
005681ea: paddq  xmm4,xmm0
005681ee: cvtsd2ss xmm0,xmm4
005681f2: orps   xmm0,xmm5
005681f5: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005681fb: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568201: add    rsp,0x68
00568205: ret
00568206: data16 nop WORD PTR [rax+rax*1+0x0]
00568210: cmp    r9d,0x0
00568214: jg     0x1e5dd16827a
00568216: cmp    ecx,0x0
00568219: je     0x1e5dd168310
0056821f: and    eax,0x7f800000
00568224: cmp    eax,0x4b000000
00568229: jg     0x1e5dd16827a
0056822b: cmp    DWORD PTR [rip+0x1909a6],0x2        # 0x1e5dd2f8bd8
00568232: jae    0x1e5dd16825b
00568234: stmxcsr DWORD PTR [rsp+0x40]
00568239: mov    edx,DWORD PTR [rsp+0x40]
0056823d: or     edx,0x1f80
00568243: mov    DWORD PTR [rsp+0x50],edx
00568247: ldmxcsr DWORD PTR [rsp+0x50]
0056824c: cvtss2si edx,xmm1
00568250: cvtsi2ss xmm2,edx
00568254: ldmxcsr DWORD PTR [rsp+0x40]
00568259: jmp    0x1e5dd168261
0056825b: roundss xmm2,xmm1,0x8
00568261: ucomiss xmm2,xmm1
00568264: jne    0x1e5dd1687f0
0056826a: cvtss2si edx,xmm1
0056826e: rcr    edx,1
00568270: jae    0x1e5dd16827a
00568272: movss  xmm5,DWORD PTR [rip+0x11cd72]        # 0x1e5dd284fec
0056827a: pshufd xmm3,xmm0,0xee
0056827f: subsd  xmm3,QWORD PTR [rip+0x11cd55]        # 0x1e5dd284fdc
00568287: movq   rdx,xmm3
0056828c: btr    rdx,0x3f
00568291: cmp    rdx,QWORD PTR [rip+0x11cd3c]        # 0x1e5dd284fd4
00568298: jae    0x1e5dd1680ca
0056829e: movapd xmm7,XMMWORD PTR [rip+0x11cd5a]        # 0x1e5dd285000
005682a6: movapd xmm1,xmm3
005682aa: movapd xmm6,xmm3
005682ae: addsd  xmm1,QWORD PTR [rip+0x11cd2e]        # 0x1e5dd284fe4
005682b6: divsd  xmm6,xmm1
005682ba: movapd xmm2,xmm6
005682be: mulsd  xmm6,xmm3
005682c2: addsd  xmm2,xmm2
005682c6: movapd xmm1,xmm2
005682ca: mulsd  xmm1,xmm2
005682ce: pshufd xmm4,xmm1,0x44
005682d3: mulpd  xmm4,xmm7
005682d7: mulsd  xmm2,xmm1
005682db: addpd  xmm4,XMMWORD PTR [rip+0x11cd2d]        # 0x1e5dd285010
005682e3: mulsd  xmm1,xmm1
005682e7: mulsd  xmm1,xmm2
005682eb: unpcklpd xmm2,xmm1
005682ef: mulpd  xmm2,xmm4
005682f3: pshufd xmm1,xmm2,0xee
005682f8: addsd  xmm2,xmm1
005682fc: subsd  xmm2,xmm6
00568300: addsd  xmm3,xmm2
00568304: jmp    0x1e5dd16815e
00568309: nop    DWORD PTR [rax+0x0]
00568310: mov    r8d,eax
00568313: movd   edx,xmm1
00568317: mov    eax,0x0
0056831c: mov    r10d,0x0
00568322: mov    ecx,0x7f800000
00568327: cmp    edx,0x0
0056832a: cmovl  edx,ecx
0056832d: cmovl  r10d,ecx
00568331: cmovg  edx,eax
00568334: mov    ecx,0x80000000
00568339: and    r8d,0x7f800000
00568340: cmp    r8d,0x4b000000
00568347: cmovg  ecx,eax
0056834a: jg     0x1e5dd1683a5
0056834c: cmp    DWORD PTR [rip+0x190885],0x2        # 0x1e5dd2f8bd8
00568353: jae    0x1e5dd168381
00568355: stmxcsr DWORD PTR [rsp+0x40]
0056835a: mov    r8d,DWORD PTR [rsp+0x40]
0056835f: or     r8d,0x1f80
00568366: mov    DWORD PTR [rsp+0x50],r8d
0056836b: ldmxcsr DWORD PTR [rsp+0x50]
00568370: cvtss2si r8d,xmm1
00568375: cvtsi2ss xmm2,r8d
0056837a: ldmxcsr DWORD PTR [rsp+0x40]
0056837f: jmp    0x1e5dd168387
00568381: roundss xmm2,xmm1,0x8
00568387: ucomiss xmm2,xmm1
0056838a: cmovne ecx,eax
0056838d: jne    0x1e5dd1683a5
0056838f: cvtss2si r8d,xmm1
00568394: rcr    r8d,1
00568397: cmovae ecx,eax
0056839a: jae    0x1e5dd1683a5
0056839c: mov    ecx,r9d
0056839f: and    ecx,0x80000000
005683a5: or     ecx,edx
005683a7: movd   xmm0,ecx
005683ab: cmp    r10d,0x0
005683af: je     0x1e5dd1683c1
005683b1: mov    r9d,DWORD PTR [rip+0x11cbcc]        # 0x1e5dd284f84
005683b8: movdqa xmm2,xmm0
005683bc: call   0x1e5dd16aba0
005683c1: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005683c7: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005683cd: add    rsp,0x68
005683d1: ret
005683d2: data16 data16 data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
005683e0: cmp    eax,0x0
005683e3: je     0x1e5dd168650
005683e9: movd   ecx,xmm0
005683ed: movd   edx,xmm1
005683f1: cmp    ecx,0x7f800000
005683f7: je     0x1e5dd168410
005683f9: cmp    ecx,0xff800000
005683ff: je     0x1e5dd168420
00568401: jmp    0x1e5dd1686d0
00568406: data16 nop WORD PTR [rax+rax*1+0x0]
00568410: cmp    edx,0x0
00568413: jl     0x1e5dd168690
00568419: jmp    0x1e5dd1686b0
0056841e: xchg   ax,ax
00568420: mov    r8d,eax
00568423: mov    eax,0x0
00568428: mov    ecx,0x7f800000
0056842d: cmp    edx,0x0
00568430: cmovl  edx,eax
00568433: cmovg  edx,ecx
00568436: mov    ecx,0x80000000
0056843b: and    r8d,0x7f800000
00568442: cmp    r8d,0x4b000000
00568449: cmovg  ecx,eax
0056844c: jg     0x1e5dd16849c
0056844e: cmp    DWORD PTR [rip+0x190783],0x2        # 0x1e5dd2f8bd8
00568455: jae    0x1e5dd168483
00568457: stmxcsr DWORD PTR [rsp+0x40]
0056845c: mov    r8d,DWORD PTR [rsp+0x40]
00568461: or     r8d,0x1f80
00568468: mov    DWORD PTR [rsp+0x50],r8d
0056846d: ldmxcsr DWORD PTR [rsp+0x50]
00568472: cvtss2si r8d,xmm1
00568477: cvtsi2ss xmm2,r8d
0056847c: ldmxcsr DWORD PTR [rsp+0x40]
00568481: jmp    0x1e5dd168489
00568483: roundss xmm2,xmm1,0x8
00568489: ucomiss xmm2,xmm1
0056848c: cmovne ecx,eax
0056848f: jne    0x1e5dd16849c
00568491: cvtss2si r8d,xmm1
00568496: rcr    r8d,1
00568499: cmovae ecx,eax
0056849c: or     ecx,edx
0056849e: movd   xmm0,ecx
005684a2: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005684a8: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005684ae: add    rsp,0x68
005684b2: ret
005684b3: data16 data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
005684c0: ja     0x1e5dd168550
005684c6: cmp    ecx,0x7f800000
005684cc: ja     0x1e5dd1686d0
005684d2: cmp    ecx,0x3f800000
005684d8: je     0x1e5dd168670
005684de: movd   eax,xmm1
005684e2: bt     eax,0x1f
005684e6: jb     0x1e5dd168500
005684e8: cmp    ecx,0x3f800000
005684ee: jb     0x1e5dd168690
005684f4: jmp    0x1e5dd1686b0
005684f9: nop    DWORD PTR [rax+0x0]
00568500: mov    edx,0x1
00568505: mov    eax,0x0
0056850a: mov    r8d,0x7f800000
00568510: cmp    ecx,0x0
00568513: je     0x1e5dd1686b0
00568519: cmovne edx,eax
0056851c: cmp    ecx,0x3f800000
00568522: cmovb  eax,r8d
00568526: movd   xmm0,eax
0056852a: cmp    edx,0x0
0056852d: je     0x1e5dd16853f
0056852f: movdqa xmm2,xmm0
00568533: mov    r9d,DWORD PTR [rip+0x11ca4a]        # 0x1e5dd284f84
0056853a: call   0x1e5dd16aba0
0056853f: movdqa xmm7,XMMWORD PTR [rsp+0x30]
00568545: movdqa xmm6,XMMWORD PTR [rsp+0x20]
0056854b: add    rsp,0x68
0056854f: ret
00568550: cmp    ecx,0x7f800000
00568556: ja     0x1e5dd168730
0056855c: cmp    r9d,0x3f800000
00568563: je     0x1e5dd168620
00568569: jmp    0x1e5dd168700
0056856e: xchg   ax,ax
00568570: cmp    eax,0x0
00568573: je     0x1e5dd1685e0
00568575: movd   edx,xmm1
00568579: cmp    edx,0x3f800000
0056857f: jne    0x1e5dd1680ae
00568585: movd   r9d,xmm0
0056858a: and    r9d,0x7fffffff
00568591: cmp    r9d,0x7f800000
00568598: ja     0x1e5dd1685ab
0056859a: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005685a0: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005685a6: add    rsp,0x68
005685aa: ret
005685ab: movd   edx,xmm0
005685af: or     edx,0x400000
005685b5: movd   xmm2,edx
005685b9: mov    r9d,DWORD PTR [rip+0x11c9c8]        # 0x1e5dd284f88
005685c0: call   0x1e5dd16aba0
005685c5: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005685cb: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005685d1: add    rsp,0x68
005685d5: ret
005685d6: data16 nop WORD PTR [rax+rax*1+0x0]
005685e0: cmp    ecx,0x7f800000
005685e6: jbe    0x1e5dd168650
005685e8: cmp    ecx,0x7fc00000
005685ee: jae    0x1e5dd168650
005685f0: mov    edx,ecx
005685f2: or     edx,0x400000
005685f8: movd   xmm2,edx
005685fc: mov    r9d,DWORD PTR [rip+0x11c985]        # 0x1e5dd284f88
00568603: call   0x1e5dd16aba0
00568608: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056860e: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568614: add    rsp,0x68
00568618: ret
00568619: nop    DWORD PTR [rax+0x0]
00568620: cmp    eax,0x7fc00000
00568625: jae    0x1e5dd168650
00568627: mov    edx,0x3f800000
0056862c: movd   xmm2,edx
00568630: mov    r9d,DWORD PTR [rip+0x11c955]        # 0x1e5dd284f8c
00568637: call   0x1e5dd16aba0
0056863c: movdqa xmm7,XMMWORD PTR [rsp+0x30]
00568642: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568648: add    rsp,0x68
0056864c: ret
0056864d: nop    DWORD PTR [rax]
00568650: mov    edx,0x3f800000
00568655: movd   xmm0,edx
00568659: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056865f: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568665: add    rsp,0x68
00568669: ret
0056866a: nop    WORD PTR [rax+rax*1+0x0]
00568670: mov    edx,0x3f800000
00568675: movd   xmm0,edx
00568679: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056867f: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568685: add    rsp,0x68
00568689: ret
0056868a: nop    WORD PTR [rax+rax*1+0x0]
00568690: pxor   xmm0,xmm0
00568694: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056869a: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005686a0: add    rsp,0x68
005686a4: ret
005686a5: data16 data16 nop WORD PTR [rax+rax*1+0x0]
005686b0: mov    edx,0x7f800000
005686b5: movd   xmm0,edx
005686b9: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005686bf: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005686c5: add    rsp,0x68
005686c9: ret
005686ca: nop    WORD PTR [rax+rax*1+0x0]
005686d0: movd   ecx,xmm0
005686d4: or     ecx,0x400000
005686da: movd   xmm2,ecx
005686de: mov    r9d,DWORD PTR [rip+0x11c8a3]        # 0x1e5dd284f88
005686e5: call   0x1e5dd16aba0
005686ea: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005686f0: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005686f6: add    rsp,0x68
005686fa: ret
005686fb: nop    DWORD PTR [rax+rax*1+0x0]
00568700: movd   eax,xmm1
00568704: or     eax,0x400000
00568709: movd   xmm2,eax
0056870d: mov    r9d,DWORD PTR [rip+0x11c878]        # 0x1e5dd284f8c
00568714: call   0x1e5dd16aba0
00568719: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056871f: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568725: add    rsp,0x68
00568729: ret
0056872a: nop    WORD PTR [rax+rax*1+0x0]
00568730: cmp    r9d,0xffc00000
00568737: je     0x1e5dd168764
00568739: movd   ecx,xmm0
0056873d: or     ecx,0x400000
00568743: movd   xmm2,ecx
00568747: mov    r9d,DWORD PTR [rip+0x11c842]        # 0x1e5dd284f90
0056874e: call   0x1e5dd16aba0
00568753: movdqa xmm7,XMMWORD PTR [rsp+0x30]
00568759: movdqa xmm6,XMMWORD PTR [rsp+0x20]
0056875f: add    rsp,0x68
00568763: ret
00568764: movd   eax,xmm1
00568768: or     eax,0x400000
0056876d: movd   xmm2,eax
00568771: mov    r9d,DWORD PTR [rip+0x11c818]        # 0x1e5dd284f90
00568778: call   0x1e5dd16aba0
0056877d: movdqa xmm7,XMMWORD PTR [rsp+0x30]
00568783: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568789: add    rsp,0x68
0056878d: ret
0056878e: xchg   ax,ax
00568790: pxor   xmm2,xmm2
00568794: orps   xmm2,xmm5
00568797: mov    r9d,DWORD PTR [rip+0x11c7fa]        # 0x1e5dd284f98
0056879e: call   0x1e5dd16aba0
005687a3: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005687a9: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005687af: add    rsp,0x68
005687b3: ret
005687b4: data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
005687c0: mov    edx,0x7f800000
005687c5: movd   xmm2,edx
005687c9: orps   xmm2,xmm5
005687cc: mov    r9d,DWORD PTR [rip+0x11c7cd]        # 0x1e5dd284fa0
005687d3: call   0x1e5dd16aba0
005687d8: movdqa xmm7,XMMWORD PTR [rsp+0x30]
005687de: movdqa xmm6,XMMWORD PTR [rsp+0x20]
005687e4: add    rsp,0x68
005687e8: ret
005687e9: nop    DWORD PTR [rax+0x0]
005687f0: mov    edx,0xffc00000
005687f5: movd   xmm2,edx
005687f9: mov    r9d,DWORD PTR [rip+0x11c794]        # 0x1e5dd284f94
00568800: call   0x1e5dd16aba0
00568805: movdqa xmm7,XMMWORD PTR [rsp+0x30]
0056880b: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568811: add    rsp,0x68
00568815: ret
00568816: vpunpckldq xmm1,xmm1,xmm0
0056881a: vpxor  xmm5,xmm5,xmm5
0056881e: vmovd  eax,xmm1
00568822: vmovd  ecx,xmm0
00568826: mov    r9d,ecx
00568829: and    eax,0x7fffffff
0056882e: and    ecx,0x7fffffff
00568834: cmp    eax,0x7f800000
00568839: jae    0x1e5dd168bc0
0056883f: cmp    eax,0x3f800000
00568844: jle    0x1e5dd168c60
0056884a: cmp    ecx,0x7f800000
00568850: jae    0x1e5dd168b20
00568856: vcvtps2pd xmm0,xmm1
0056885a: cmp    r9d,0x3f880000
00568861: jl     0x1e5dd1689b0
00568867: vpshufd xmm2,xmm0,0xee
0056886c: vpand  xmm2,xmm2,XMMWORD PTR [rip+0x11c7ec]        # 0x1e5dd285060
00568874: vmovq  rcx,xmm2
00568879: shr    rcx,0x2c
0056887d: adc    ecx,0x0
00568880: mov    eax,ecx
00568882: or     ecx,0x3fe00
00568888: shl    rcx,0x2c
0056888c: vmovq  xmm1,rcx
00568891: vpor   xmm2,xmm2,XMMWORD PTR [rip+0x11c7a7]        # 0x1e5dd285040
00568899: vpshufd xmm3,xmm2,0xee
0056889e: vpsrlq xmm3,xmm3,0x34
005688a3: vpsubq xmm3,xmm3,XMMWORD PTR [rip+0x11c7a5]        # 0x1e5dd285050
005688ab: vcvtdq2pd xmm3,xmm3
005688af: lea    rcx,[rip+0x9748a]        # 0x1e5dd1ffd40
005688b6: vsubsd xmm1,xmm1,xmm2
005688ba: vmulsd xmm1,xmm1,QWORD PTR [rcx+rax*8]
005688bf: vmovapd xmm2,xmm1
005688c3: vmovsd xmm4,QWORD PTR [rip+0x11c6d9]        # 0x1e5dd284fa4
005688cb: vfmadd213sd xmm4,xmm1,QWORD PTR [rip+0x11c76c]        # 0x1e5dd285040
005688d4: vfmadd213sd xmm4,xmm1,QWORD PTR [rip+0x11c6ff]        # 0x1e5dd284fdc
005688dd: vmulsd xmm1,xmm1,xmm4
005688e1: vmulsd xmm3,xmm3,QWORD PTR [rip+0x11c6c3]        # 0x1e5dd284fac
005688e9: lea    rcx,[rip+0x11c780]        # 0x1e5dd285070
005688f0: vaddsd xmm3,xmm3,QWORD PTR [rcx+rax*8]
005688f5: vsubsd xmm3,xmm3,xmm1
005688f9: vmulsd xmm0,xmm0,xmm3
005688fd: vucomisd xmm0,QWORD PTR [rip+0x11c6af]        # 0x1e5dd284fb4
00568905: ja     0x1e5dd168ec0
0056890b: vucomisd xmm0,QWORD PTR [rip+0x11c6a9]        # 0x1e5dd284fbc
00568913: jbe    0x1e5dd168e90
00568919: vmulpd xmm3,xmm0,XMMWORD PTR [rip+0x11c70f]        # 0x1e5dd285030
00568921: vcvtpd2dq xmm4,xmm3
00568925: vcvtdq2pd xmm2,xmm4
00568929: vmovd  ecx,xmm4
0056892d: vfnmadd231sd xmm0,xmm2,QWORD PTR [rip+0x11c68e]        # 0x1e5dd284fc4
00568936: vmovapd xmm1,xmm0
0056893a: vmovsd xmm3,QWORD PTR [rip+0x11c68a]        # 0x1e5dd284fcc
00568942: vfmadd213sd xmm3,xmm0,QWORD PTR [rip+0x11c6f5]        # 0x1e5dd285040
0056894b: vfmadd213sd xmm3,xmm0,QWORD PTR [rip+0x11c688]        # 0x1e5dd284fdc
00568954: vmulsd xmm0,xmm0,xmm3
00568958: mov    rax,0x3f
0056895f: and    eax,ecx
00568961: lea    rcx,[rip+0x11f108]        # 0x1e5dd287a70
00568968: vmovsd xmm3,QWORD PTR [rcx+rax*8]
0056896d: vfmadd213sd xmm0,xmm3,xmm3
00568972: data16 data16 data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568980: vpsrad xmm4,xmm4,0x6
00568985: vpsllq xmm4,xmm4,0x34
0056898a: vpaddq xmm4,xmm4,xmm0
0056898e: vcvtsd2ss xmm0,xmm0,xmm4
00568992: vorps  xmm0,xmm0,xmm5
00568996: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
0056899c: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
005689a2: add    rsp,0x68
005689a6: ret
005689a7: nop    WORD PTR [rax+rax*1+0x0]
005689b0: cmp    r9d,0x0
005689b4: jg     0x1e5dd1689eb
005689b6: cmp    ecx,0x0
005689b9: je     0x1e5dd168a80
005689bf: and    eax,0x7f800000
005689c4: cmp    eax,0x4b000000
005689c9: jg     0x1e5dd1689eb
005689cb: vroundss xmm2,xmm2,xmm1,0x8
005689d1: vucomiss xmm2,xmm1
005689d5: jne    0x1e5dd168ef0
005689db: vcvtss2si edx,xmm1
005689df: rcr    edx,1
005689e1: jae    0x1e5dd1689eb
005689e3: vmovss xmm5,DWORD PTR [rip+0x11c601]        # 0x1e5dd284fec
005689eb: vpshufd xmm3,xmm0,0xee
005689f0: vsubsd xmm3,xmm3,QWORD PTR [rip+0x11c5e4]        # 0x1e5dd284fdc
005689f8: vmovq  rdx,xmm3
005689fd: btr    rdx,0x3f
00568a02: cmp    rdx,QWORD PTR [rip+0x11c5cb]        # 0x1e5dd284fd4
00568a09: jae    0x1e5dd168867
00568a0f: vpshufd xmm5,xmm5,0x44
00568a14: vmovapd xmm1,xmm3
00568a18: vmovsd xmm5,xmm5,xmm3
00568a1c: vaddsd xmm1,xmm1,QWORD PTR [rip+0x11c5c0]        # 0x1e5dd284fe4
00568a24: vdivsd xmm5,xmm5,xmm1
00568a28: vmovapd xmm2,xmm5
00568a2c: vmulsd xmm5,xmm5,xmm3
00568a30: vaddsd xmm2,xmm2,xmm2
00568a34: vmovapd xmm1,xmm2
00568a38: vmulsd xmm1,xmm1,xmm2
00568a3c: vpshufd xmm4,xmm1,0x44
00568a41: vmulpd xmm4,xmm4,XMMWORD PTR [rip+0x11c5b7]        # 0x1e5dd285000
00568a49: vmulsd xmm2,xmm2,xmm1
00568a4d: vaddpd xmm4,xmm4,XMMWORD PTR [rip+0x11c5bb]        # 0x1e5dd285010
00568a55: vmulsd xmm1,xmm1,xmm1
00568a59: vmulsd xmm1,xmm1,xmm2
00568a5d: vunpcklpd xmm2,xmm2,xmm1
00568a61: vmulpd xmm2,xmm2,xmm4
00568a65: vpshufd xmm1,xmm2,0xee
00568a6a: vaddsd xmm2,xmm1,xmm2
00568a6e: vsubsd xmm2,xmm2,xmm5
00568a72: vpshufd xmm5,xmm5,0xee
00568a77: vaddsd xmm3,xmm3,xmm2
00568a7b: jmp    0x1e5dd16815e
00568a80: mov    r8d,eax
00568a83: vmovd  edx,xmm1
00568a87: mov    eax,0x0
00568a8c: mov    r10d,0x0
00568a92: mov    ecx,0x7f800000
00568a97: cmp    edx,0x0
00568a9a: cmovl  edx,ecx
00568a9d: cmovl  r10d,ecx
00568aa1: cmovg  edx,eax
00568aa4: mov    ecx,0x80000000
00568aa9: and    r8d,0x7f800000
00568ab0: cmp    r8d,0x4b000000
00568ab7: cmovg  ecx,eax
00568aba: jg     0x1e5dd168ae0
00568abc: vroundss xmm2,xmm2,xmm1,0x8
00568ac2: vucomiss xmm2,xmm1
00568ac6: cmovne ecx,eax
00568ac9: jne    0x1e5dd168ae0
00568acb: vcvtss2si r8d,xmm1
00568acf: rcr    r8d,1
00568ad2: cmovae ecx,eax
00568ad5: jae    0x1e5dd168ae0
00568ad7: mov    ecx,r9d
00568ada: and    ecx,0x80000000
00568ae0: or     ecx,edx
00568ae2: vmovd  xmm0,ecx
00568ae6: cmp    r10d,0x0
00568aea: je     0x1e5dd1683c1
00568af0: mov    r9d,DWORD PTR [rip+0x11c48d]        # 0x1e5dd284f84
00568af7: vmovdqa xmm2,xmm0
00568afb: call   0x1e5dd16aba0
00568b00: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568b06: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568b0c: add    rsp,0x68
00568b10: ret
00568b11: data16 data16 data16 data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568b20: cmp    eax,0x0
00568b23: je     0x1e5dd168d30
00568b29: vmovd  ecx,xmm0
00568b2d: vmovd  edx,xmm1
00568b31: cmp    ecx,0x7f800000
00568b37: je     0x1e5dd168b50
00568b39: cmp    ecx,0xff800000
00568b3f: je     0x1e5dd168b60
00568b41: jmp    0x1e5dd168dd0
00568b46: data16 nop WORD PTR [rax+rax*1+0x0]
00568b50: cmp    edx,0x0
00568b53: jl     0x1e5dd168d70
00568b59: jmp    0x1e5dd168d90
00568b5e: xchg   ax,ax
00568b60: mov    r8d,eax
00568b63: mov    eax,0x0
00568b68: mov    ecx,0x7f800000
00568b6d: cmp    edx,0x0
00568b70: cmovl  edx,eax
00568b73: cmovg  edx,ecx
00568b76: mov    ecx,0x80000000
00568b7b: and    r8d,0x7f800000
00568b82: cmp    r8d,0x4b000000
00568b89: cmovg  ecx,eax
00568b8c: jg     0x1e5dd168ba7
00568b8e: vroundss xmm2,xmm2,xmm1,0x8
00568b94: vucomiss xmm2,xmm1
00568b98: cmovne ecx,eax
00568b9b: jne    0x1e5dd168ba7
00568b9d: vcvtss2si r8d,xmm1
00568ba1: rcr    r8d,1
00568ba4: cmovae ecx,eax
00568ba7: or     ecx,edx
00568ba9: vmovd  xmm0,ecx
00568bad: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568bb3: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568bb9: add    rsp,0x68
00568bbd: ret
00568bbe: xchg   ax,ax
00568bc0: ja     0x1e5dd168c30
00568bc2: cmp    ecx,0x7f800000
00568bc8: ja     0x1e5dd168dd0
00568bce: cmp    ecx,0x3f800000
00568bd4: je     0x1e5dd168d50
00568bda: vmovd  eax,xmm1
00568bde: bt     eax,0x1f
00568be2: jb     0x1e5dd168c00
00568be4: cmp    ecx,0x3f800000
00568bea: jb     0x1e5dd168d70
00568bf0: jmp    0x1e5dd168d90
00568bf5: data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568c00: mov    eax,0x0
00568c05: mov    r8d,0x7f800000
00568c0b: cmp    ecx,0x3f800000
00568c11: cmovb  eax,r8d
00568c15: vmovd  xmm0,eax
00568c19: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568c1f: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568c25: add    rsp,0x68
00568c29: ret
00568c2a: nop    WORD PTR [rax+rax*1+0x0]
00568c30: cmp    ecx,0x7f800000
00568c36: ja     0x1e5dd168e30
00568c3c: cmp    r9d,0x3f800000
00568c43: je     0x1e5dd168d00
00568c49: vmovdqa xmm0,xmm1
00568c4d: jmp    0x1e5dd168e00
00568c52: data16 data16 data16 data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568c60: cmp    eax,0x0
00568c63: je     0x1e5dd168cc0
00568c65: vmovd  edx,xmm1
00568c69: cmp    edx,0x3f800000
00568c6f: jne    0x1e5dd16884a
00568c75: cmp    ecx,0x7f800000
00568c7b: ja     0x1e5dd168c8e
00568c7d: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568c83: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568c89: add    rsp,0x68
00568c8d: ret
00568c8e: vmovd  edx,xmm0
00568c92: or     edx,0x400000
00568c98: vmovd  xmm2,edx
00568c9c: mov    r9d,DWORD PTR [rip+0x11c2e5]        # 0x1e5dd284f88
00568ca3: call   0x1e5dd16aba0
00568ca8: movdqa xmm7,XMMWORD PTR [rsp+0x30]
00568cae: movdqa xmm6,XMMWORD PTR [rsp+0x20]
00568cb4: add    rsp,0x68
00568cb8: ret
00568cb9: nop    DWORD PTR [rax+0x0]
00568cc0: cmp    ecx,0x7f800000
00568cc6: jbe    0x1e5dd168d30
00568cc8: cmp    ecx,0x7fc00000
00568cce: jae    0x1e5dd168d30
00568cd0: mov    edx,ecx
00568cd2: or     edx,0x400000
00568cd8: vmovd  xmm2,edx
00568cdc: mov    r9d,DWORD PTR [rip+0x11c2a5]        # 0x1e5dd284f88
00568ce3: call   0x1e5dd16aba0
00568ce8: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568cee: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568cf4: add    rsp,0x68
00568cf8: ret
00568cf9: nop    DWORD PTR [rax+0x0]
00568d00: cmp    eax,0x7fc00000
00568d05: jae    0x1e5dd168d30
00568d07: mov    edx,0x3f800000
00568d0c: vmovd  xmm2,edx
00568d10: mov    r9d,DWORD PTR [rip+0x11c275]        # 0x1e5dd284f8c
00568d17: call   0x1e5dd16aba0
00568d1c: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568d22: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568d28: add    rsp,0x68
00568d2c: ret
00568d2d: nop    DWORD PTR [rax]
00568d30: mov    edx,0x3f800000
00568d35: vmovd  xmm0,edx
00568d39: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568d3f: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568d45: add    rsp,0x68
00568d49: ret
00568d4a: nop    WORD PTR [rax+rax*1+0x0]
00568d50: mov    edx,0x3f800000
00568d55: vmovd  xmm0,edx
00568d59: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568d5f: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568d65: add    rsp,0x68
00568d69: ret
00568d6a: nop    WORD PTR [rax+rax*1+0x0]
00568d70: vpxor  xmm0,xmm0,xmm0
00568d74: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568d7a: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568d80: add    rsp,0x68
00568d84: ret
00568d85: data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568d90: mov    edx,0x7f800000
00568d95: vmovd  xmm0,edx
00568d99: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568d9f: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568da5: add    rsp,0x68
00568da9: ret
00568daa: nop    WORD PTR [rax+rax*1+0x0]
00568db0: vaddss xmm0,xmm0,xmm0
00568db4: vmovdqa xmm7,XMMWORD PTR [rsp+0x30]
00568dba: vmovdqa xmm6,XMMWORD PTR [rsp+0x20]
00568dc0: add    rsp,0x68
00568dc4: ret
00568dc5: data16 data16 nop WORD PTR [rax+rax*1+0x0]
00568dd0: vmovd  ecx,xmm0
