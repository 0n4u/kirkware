; FUN_1e5dcc30e10 RVA 0x30e10 Ghidra declared body 16833 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
00030e10: mov    QWORD PTR [rsp+0x8],rcx
00030e15: push   rbx
00030e16: push   rsi
00030e17: push   rdi
00030e18: push   r12
00030e1a: push   r13
00030e1c: push   r14
00030e1e: push   r15
00030e20: mov    eax,0x4420
00030e25: call   0x1e5dd09cc80
00030e2a: sub    rsp,rax
00030e2d: movaps XMMWORD PTR [rsp+0x4410],xmm6
00030e35: movaps XMMWORD PTR [rsp+0x4400],xmm7
00030e3d: movaps XMMWORD PTR [rsp+0x43f0],xmm8
00030e46: movaps XMMWORD PTR [rsp+0x43e0],xmm9
00030e4f: movaps XMMWORD PTR [rsp+0x43d0],xmm10
00030e58: movaps XMMWORD PTR [rsp+0x43c0],xmm11
00030e61: movaps XMMWORD PTR [rsp+0x43b0],xmm12
00030e6a: movaps XMMWORD PTR [rsp+0x43a0],xmm13
00030e73: movaps XMMWORD PTR [rsp+0x4390],xmm14
00030e7c: movaps XMMWORD PTR [rsp+0x4380],xmm15
00030e85: mov    r13,rcx
00030e88: xor    edi,edi
00030e8a: mov    r14d,edi
00030e8d: mov    DWORD PTR [rsp+0x4468],edi
00030e94: mov    DWORD PTR [rsp+0x4478],edi
00030e9b: call   0x1e5dcc29310
00030ea0: test   al,al
00030ea2: jne    0x1e5dcc34f30
00030ea8: mov    rcx,QWORD PTR [rip+0x7b9a11]        # 0x1e5dd3ea8c0
00030eaf: mov    rax,QWORD PTR [rcx]
00030eb2: mov    r8,QWORD PTR [rax+0x30]
00030eb6: xor    edx,edx
00030eb8: call   r8
00030ebb: mov    QWORD PTR [r13+0x10],rax
00030ebf: test   rax,rax
00030ec2: je     0x1e5dcc34f30
00030ec8: mov    rcx,QWORD PTR [rip+0x7b99f1]        # 0x1e5dd3ea8c0
00030ecf: mov    rax,QWORD PTR [rcx]
00030ed2: mov    r8,QWORD PTR [rax+0x30]
00030ed6: mov    dl,0x2
00030ed8: call   r8
00030edb: mov    QWORD PTR [r13+0x18],rax
00030edf: test   rax,rax
00030ee2: je     0x1e5dcc34f30
00030ee8: mov    rcx,QWORD PTR [rip+0x7b99b9]        # 0x1e5dd3ea8a8
00030eef: mov    rax,QWORD PTR [rcx]
00030ef2: mov    rdx,QWORD PTR [rax+0x60]
00030ef6: call   rdx
00030ef8: mov    rcx,QWORD PTR [rip+0x7b99a1]        # 0x1e5dd3ea8a0
00030eff: mov    rdx,QWORD PTR [rcx]
00030f02: mov    r8,QWORD PTR [rdx+0x18]
00030f06: mov    edx,eax
00030f08: call   r8
00030f0b: mov    r12,rax
00030f0e: mov    QWORD PTR [rsp+0x70],rax
00030f13: test   rax,rax
00030f16: jne    0x1e5dcc30f24
00030f18: mov    QWORD PTR [rip+0x7b91d9],rdi        # 0x1e5dd3ea0f8
00030f1f: jmp    0x1e5dcc34f30
00030f24: cmp    BYTE PTR [rip+0x7b8082],0x0        # 0x1e5dd3e8fad
00030f2b: jne    0x1e5dcc30f3d
00030f2d: mov    QWORD PTR [rip+0x7b91c4],rdi        # 0x1e5dd3ea0f8
00030f34: lea    rcx,[r13+0x20]
00030f38: call   0x1e5dcc22960
00030f3d: xorps  xmm0,xmm0
00030f40: movups XMMWORD PTR [rsp+0x298],xmm0
00030f48: movdqa xmm1,XMMWORD PTR [rip+0x652a30]        # 0x1e5dd283980
00030f50: movdqu XMMWORD PTR [rsp+0x2a8],xmm1
00030f59: movsd  xmm0,QWORD PTR [rip+0x62ea9f]        # 0x1e5dd25fa00
00030f61: movsd  QWORD PTR [rsp+0x298],xmm0
00030f6a: mov    eax,DWORD PTR [rip+0x62ea98]        # 0x1e5dd25fa08
00030f70: mov    DWORD PTR [rsp+0x2a0],eax
00030f77: movzx  eax,WORD PTR [rip+0x62ea8e]        # 0x1e5dd25fa0c
00030f7e: mov    WORD PTR [rsp+0x2a4],ax
00030f86: movzx  eax,BYTE PTR [rip+0x62ea81]        # 0x1e5dd25fa0e
00030f8d: mov    BYTE PTR [rsp+0x2a6],al
00030f94: mov    BYTE PTR [rsp+0x2a7],0x0
00030f9c: lea    r8,[rsp+0x298]
00030fa4: lea    rdx,[rsp+0xc30]
00030fac: lea    rcx,[rip+0xb3d24d]        # 0x1e5dd76e200
00030fb3: call   0x1e5dcc10600
00030fb8: mov    rax,QWORD PTR [rax]
00030fbb: movzx  ebx,BYTE PTR [rax+0x30]
00030fbf: lea    rcx,[rsp+0x298]
00030fc7: call   0x1e5dcc10ce0
00030fcc: test   bl,bl
00030fce: je     0x1e5dcc31571
00030fd4: lea    rdx,[rsp+0x7d8]
00030fdc: call   0x1e5dcc2e110
00030fe1: nop
00030fe2: mov    r15,QWORD PTR [rsp+0x7d8]
00030fea: mov    rax,QWORD PTR [rsp+0x7e0]
00030ff2: mov    QWORD PTR [rsp+0x78],rax
00030ff7: movdqa xmm6,XMMWORD PTR [rip+0x652a01]        # 0x1e5dd283a00
00030fff: mov    QWORD PTR [rsp+0x4478],r15
00031007: cmp    r15,rax
0003100a: je     0x1e5dcc3155a
00031010: movsxd rbx,DWORD PTR [r15]
00031013: mov    rcx,QWORD PTR [rip+0x7b9886]        # 0x1e5dd3ea8a0
0003101a: mov    rax,QWORD PTR [rcx]
0003101d: mov    r8,QWORD PTR [rax+0x18]
00031021: mov    edx,ebx
00031023: call   r8
00031026: mov    rsi,rax
00031029: test   rax,rax
0003102c: je     0x1e5dcc3154c
00031032: cmp    rbx,0x4000
00031039: jae    0x1e5dcc34f7f
0003103f: lea    rdi,[rbx+rbx*2]
00031043: shl    rdi,0x6
00031047: add    rdi,0x2b060
0003104e: add    rdi,r13
00031051: mov    DWORD PTR [rdi+0xa0],0x0
0003105b: lea    rcx,[rdi+0xa8]
00031062: call   0x1e5dcc36940
00031067: xor    r12b,r12b
0003106a: lea    rcx,[rsp+0x538]
00031072: call   0x1e5dcc57020
00031077: nop
00031078: mov    r14,QWORD PTR [rsp+0x538]
00031080: mov    r13,QWORD PTR [rsp+0x540]
00031088: nop    DWORD PTR [rax+rax*1+0x0]
00031090: cmp    r14,r13
00031093: je     0x1e5dcc311cb
00031099: mov    rdx,r14
0003109c: lea    rcx,[rsp+0xbe0]
000310a4: call   0x1e5dcc0f400
000310a9: mov    rbx,QWORD PTR [r14+0x20]
000310ad: mov    QWORD PTR [rsp+0xc00],rbx
000310b5: xorps  xmm0,xmm0
000310b8: movups XMMWORD PTR [rsp+0x720],xmm0
000310c0: xor    r15d,r15d
000310c3: mov    QWORD PTR [rsp+0x730],r15
000310cb: mov    QWORD PTR [rsp+0x738],r15
000310d3: mov    r8d,0x12
000310d9: lea    rdx,[rip+0x62ec80]        # 0x1e5dd25fd60
000310e0: lea    rcx,[rsp+0x720]
000310e8: call   0x1e5dcc0ca90
000310ed: lea    r8,[rsp+0x720]
000310f5: mov    rdx,rbx
000310f8: mov    rcx,QWORD PTR [rip+0xb3a061]        # 0x1e5dd76b160
000310ff: call   0x1e5dcd4cb00
00031104: test   al,al
00031106: je     0x1e5dcc311b5
0003110c: mov    r15,QWORD PTR [rip+0x7b947d]        # 0x1e5dd3ea590
00031113: mov    rcx,rsi
00031116: call   0x1e5dcc07330
0003111b: movd   xmm1,eax
0003111f: cvtdq2pd xmm1,xmm1
00031123: mov    rcx,rbx
00031126: call   r15
00031129: xorps  xmm0,xmm0
0003112c: movups XMMWORD PTR [rsp+0x550],xmm0
00031134: xor    eax,eax
00031136: mov    QWORD PTR [rsp+0x560],rax
0003113e: mov    QWORD PTR [rsp+0x568],rax
00031146: mov    r8d,0x12
0003114c: lea    rdx,[rip+0x62ec0d]        # 0x1e5dd25fd60
00031153: lea    rcx,[rsp+0x550]
0003115b: call   0x1e5dcc0ca90
00031160: mov    DWORD PTR [rsp+0x20],0x1
00031168: mov    r9d,0x1
0003116e: lea    r8,[rsp+0x550]
00031176: mov    rdx,rbx
00031179: mov    rcx,QWORD PTR [rip+0xb39fe0]        # 0x1e5dd76b160
00031180: call   0x1e5dcd4d410
00031185: mov    edx,0xffffffff
0003118a: mov    rcx,rbx
0003118d: call   0x1e5dcc55c00
00031192: test   al,al
00031194: je     0x1e5dcc311a7
00031196: mov    edx,0xffffffff
0003119b: mov    rcx,rbx
0003119e: call   0x1e5dcc52dc0
000311a3: movzx  r12d,al
000311a7: mov    edx,0x1
000311ac: mov    rcx,rbx
000311af: call   0x1e5dcc55e80
000311b4: nop
000311b5: lea    rcx,[rsp+0xbe0]
000311bd: call   0x1e5dcc10ce0
000311c2: add    r14,0x28
000311c6: jmp    0x1e5dcc31090
000311cb: test   r12b,r12b
000311ce: jne    0x1e5dcc31523
000311d4: mov    rax,QWORD PTR [rsi]
000311d7: mov    rdx,QWORD PTR [rax+0x18]
000311db: mov    rcx,rsi
000311de: call   rdx
000311e0: mov    r14,rax
000311e3: test   rax,rax
000311e6: je     0x1e5dcc31523
000311ec: mov    rax,QWORD PTR [rsi]
000311ef: mov    rdx,QWORD PTR [rax+0x560]
000311f6: mov    rcx,rsi
000311f9: call   rdx
000311fb: mov    BYTE PTR [rdi+0x89],al
00031201: mov    rax,QWORD PTR [rsi]
00031204: mov    rdx,QWORD PTR [rax+0x20]
00031208: mov    rcx,rsi
0003120b: call   rdx
0003120d: mov    rcx,QWORD PTR [rax]
00031210: mov    rdx,QWORD PTR [rcx+0x40]
00031214: mov    rcx,rax
00031217: call   rdx
00031219: mov    BYTE PTR [rdi+0x8a],al
0003121f: mov    rcx,rsi
00031222: call   0x1e5dcf2de20
00031227: mov    r8,0xffffffffffffffff
0003122e: xchg   ax,ax
00031230: inc    r8
00031233: cmp    BYTE PTR [rax+r8*1],0x0
00031238: jne    0x1e5dcc31230
0003123a: mov    rdx,rax
0003123d: mov    rcx,rdi
00031240: call   0x1e5dcc2a700
00031245: mov    rax,QWORD PTR [rsi]
00031248: mov    rdx,QWORD PTR [rax+0x48]
0003124c: mov    rcx,rsi
0003124f: call   rdx
00031251: movsd  xmm0,QWORD PTR [rax]
00031255: movsd  QWORD PTR [rdi+0x24],xmm0
0003125a: mov    eax,DWORD PTR [rax+0x8]
0003125d: mov    DWORD PTR [rdi+0x2c],eax
00031260: mov    rax,QWORD PTR [rsi]
00031263: mov    rdx,QWORD PTR [rax+0x50]
00031267: mov    rcx,rsi
0003126a: call   rdx
0003126c: movsd  xmm0,QWORD PTR [rax]
00031270: movsd  QWORD PTR [rdi+0x48],xmm0
00031275: mov    eax,DWORD PTR [rax+0x8]
00031278: mov    DWORD PTR [rdi+0x50],eax
0003127b: xorps  xmm0,xmm0
0003127e: movups XMMWORD PTR [rsp+0x570],xmm0
00031286: xorps  xmm1,xmm1
00031289: movdqu XMMWORD PTR [rsp+0x580],xmm1
00031292: mov    ecx,0x20
00031297: call   0x1e5dcc108e0
0003129c: mov    rdx,rax
0003129f: mov    QWORD PTR [rsp+0x570],rax
000312a7: movdqu XMMWORD PTR [rsp+0x580],xmm6
000312b0: movups xmm0,XMMWORD PTR [rip+0x62e731]        # 0x1e5dd25f9e8
000312b7: movups XMMWORD PTR [rax],xmm0
000312ba: mov    ecx,DWORD PTR [rip+0x62e738]        # 0x1e5dd25f9f8
000312c0: mov    DWORD PTR [rax+0x10],ecx
000312c3: movzx  ecx,WORD PTR [rip+0x62e732]        # 0x1e5dd25f9fc
000312ca: mov    WORD PTR [rax+0x14],cx
000312ce: movzx  eax,BYTE PTR [rip+0x62e729]        # 0x1e5dd25f9fe
000312d5: mov    BYTE PTR [rdx+0x16],al
000312d8: mov    BYTE PTR [rdx+0x17],0x0
000312dc: lea    r8,[rsp+0x570]
000312e4: lea    rdx,[rsp+0xc40]
000312ec: lea    rcx,[rip+0xb3cf0d]        # 0x1e5dd76e200
000312f3: call   0x1e5dcc10600
000312f8: mov    rax,QWORD PTR [rax]
000312fb: movzx  ebx,BYTE PTR [rax+0x30]
000312ff: lea    rcx,[rsp+0x570]
00031307: call   0x1e5dcc10ce0
0003130c: test   bl,bl
0003130e: je     0x1e5dcc3133c
00031310: mov    DWORD PTR [rdi+0x30],0xc1400000
00031317: mov    DWORD PTR [rdi+0x34],0xc1400000
0003131e: mov    DWORD PTR [rdi+0x38],0x0
00031325: mov    DWORD PTR [rdi+0x3c],0x41400000
0003132c: mov    DWORD PTR [rdi+0x40],0x41400000
00031333: mov    DWORD PTR [rdi+0x44],0x41400000
0003133a: jmp    0x1e5dcc31372
0003133c: mov    rax,QWORD PTR [r14]
0003133f: mov    rdx,QWORD PTR [rax+0x20]
00031343: mov    rcx,r14
00031346: call   rdx
00031348: movsd  xmm0,QWORD PTR [rax]
0003134c: movsd  QWORD PTR [rdi+0x3c],xmm0
00031351: mov    eax,DWORD PTR [rax+0x8]
00031354: mov    DWORD PTR [rdi+0x44],eax
00031357: mov    rax,QWORD PTR [r14]
0003135a: mov    rdx,QWORD PTR [rax+0x18]
0003135e: mov    rcx,r14
00031361: call   rdx
00031363: movsd  xmm0,QWORD PTR [rax]
00031367: movsd  QWORD PTR [rdi+0x30],xmm0
0003136c: mov    eax,DWORD PTR [rax+0x8]
0003136f: mov    DWORD PTR [rdi+0x38],eax
00031372: lea    rdx,[rip+0x6124b7]        # 0x1e5dd243830
00031379: mov    rcx,rsi
0003137c: call   0x1e5dcc06cb0
00031381: movups xmm0,XMMWORD PTR [rax+rsi*1-0x4c]
00031386: movups XMMWORD PTR [rdi+0x54],xmm0
0003138a: movups xmm1,XMMWORD PTR [rax+rsi*1-0x3c]
0003138f: movups XMMWORD PTR [rdi+0x64],xmm1
00031393: movups xmm0,XMMWORD PTR [rax+rsi*1-0x2c]
00031398: movups XMMWORD PTR [rdi+0x74],xmm0
0003139c: mov    r12,QWORD PTR [rsp+0x70]
000313a1: mov    rax,QWORD PTR [r12]
000313a5: mov    rdx,QWORD PTR [rax+0x48]
000313a9: mov    rcx,r12
000313ac: call   rdx
000313ae: mov    rbx,rax
000313b1: mov    rcx,QWORD PTR [rsi]
000313b4: mov    rdx,QWORD PTR [rcx+0x48]
000313b8: mov    rcx,rsi
000313bb: call   rdx
000313bd: movss  xmm1,DWORD PTR [rbx+0x8]
000313c2: subss  xmm1,DWORD PTR [rax+0x8]
000313c7: movss  xmm0,DWORD PTR [rbx+0x4]
000313cc: subss  xmm0,DWORD PTR [rax+0x4]
000313d1: movss  xmm2,DWORD PTR [rbx]
000313d5: subss  xmm2,DWORD PTR [rax]
000313d9: mulss  xmm2,xmm2
000313dd: mulss  xmm0,xmm0
000313e1: addss  xmm2,xmm0
000313e5: mulss  xmm1,xmm1
000313e9: addss  xmm2,xmm1
000313ed: xorps  xmm0,xmm0
000313f0: ucomiss xmm0,xmm2
000313f3: ja     0x1e5dcc313fe
000313f5: xorps  xmm0,xmm0
000313f8: sqrtss xmm0,xmm2
000313fc: jmp    0x1e5dcc31406
000313fe: movaps xmm0,xmm2
00031401: call   0x1e5dd1695e0
00031406: movss  DWORD PTR [rdi+0x84],xmm0
0003140e: mov    rcx,rsi
00031411: call   0x1e5dcc07330
00031416: mov    DWORD PTR [rdi+0x9c],eax
0003141c: xorps  xmm0,xmm0
0003141f: movups XMMWORD PTR [rsp+0x590],xmm0
00031427: xorps  xmm1,xmm1
0003142a: movdqu XMMWORD PTR [rsp+0x5a0],xmm1
00031433: mov    ecx,0x20
00031438: call   0x1e5dcc108e0
0003143d: mov    rdx,rax
00031440: mov    QWORD PTR [rsp+0x590],rax
00031448: movdqu XMMWORD PTR [rsp+0x5a0],xmm6
00031451: movups xmm0,XMMWORD PTR [rip+0x62e590]        # 0x1e5dd25f9e8
00031458: movups XMMWORD PTR [rax],xmm0
0003145b: mov    ecx,DWORD PTR [rip+0x62e597]        # 0x1e5dd25f9f8
00031461: mov    DWORD PTR [rax+0x10],ecx
00031464: movzx  ecx,WORD PTR [rip+0x62e591]        # 0x1e5dd25f9fc
0003146b: mov    WORD PTR [rax+0x14],cx
0003146f: movzx  eax,BYTE PTR [rip+0x62e588]        # 0x1e5dd25f9fe
00031476: mov    BYTE PTR [rdx+0x16],al
00031479: mov    BYTE PTR [rdx+0x17],0x0
0003147d: lea    r8,[rsp+0x590]
00031485: lea    rdx,[rsp+0xc50]
0003148d: lea    rcx,[rip+0xb3cd6c]        # 0x1e5dd76e200
00031494: call   0x1e5dcc10600
00031499: mov    rax,QWORD PTR [rax]
0003149c: lea    r10,[rdi+0x98]
000314a3: lea    r9,[rdi+0x94]
000314aa: lea    r8,[rdi+0x90]
000314b1: lea    rdx,[rdi+0x8c]
000314b8: mov    BYTE PTR [rsp+0x38],0x1
000314bd: movzx  eax,BYTE PTR [rax+0x30]
000314c1: mov    BYTE PTR [rsp+0x30],al
000314c5: mov    BYTE PTR [rsp+0x28],0x1
000314ca: mov    QWORD PTR [rsp+0x20],r10
000314cf: mov    rcx,rsi
000314d2: call   0x1e5dcc07eb0
000314d7: movzx  ebx,al
000314da: lea    rcx,[rsp+0x590]
000314e2: call   0x1e5dcc10ce0
000314e7: test   bl,bl
000314e9: je     0x1e5dcc3150d
000314eb: mov    BYTE PTR [rdi+0x8b],0x1
000314f2: cmp    QWORD PTR [rip+0xb39c66],0x0        # 0x1e5dd76b160
000314fa: je     0x1e5dcc31514
000314fc: lea    r8,[rdi+0xa8]
00031503: mov    rdx,rdi
00031506: call   0x1e5dcc3d520
0003150b: jmp    0x1e5dcc31514
0003150d: mov    BYTE PTR [rdi+0x8b],0x0
00031514: lea    rcx,[rsp+0x538]
0003151c: call   0x1e5dcc0eac0
00031521: jmp    0x1e5dcc3153c
00031523: mov    BYTE PTR [rdi+0x8b],0x0
0003152a: lea    rcx,[rsp+0x538]
00031532: call   0x1e5dcc0eac0
00031537: mov    r12,QWORD PTR [rsp+0x70]
0003153c: mov    r13,QWORD PTR [rsp+0x4460]
00031544: mov    r15,QWORD PTR [rsp+0x4478]
0003154c: add    r15,0x4
00031550: mov    rax,QWORD PTR [rsp+0x78]
00031555: jmp    0x1e5dcc30fff
0003155a: lea    rcx,[rsp+0x7d8]
00031562: call   0x1e5dcc2e490
00031567: mov    r14d,DWORD PTR [rsp+0x4468]
0003156f: xor    edi,edi
00031571: xorps  xmm0,xmm0
00031574: movups XMMWORD PTR [rsp+0xae0],xmm0
0003157c: xorps  xmm7,xmm7
0003157f: mov    QWORD PTR [rsp+0xaf0],0x0
0003158b: mov    DWORD PTR [rsp+0xb0c],0x0
00031596: mov    BYTE PTR [rsp+0xb08],0x0
0003159e: mov    WORD PTR [rsp+0xb24],0x1
000315a8: mov    BYTE PTR [rsp+0xac4],0x0
000315b0: mov    BYTE PTR [rsp+0xb10],0x0
000315b8: mov    BYTE PTR [rsp+0xb26],0x0
000315c0: mov    DWORD PTR [rsp+0xabc],edi
000315c7: mov    rcx,QWORD PTR [rip+0x7b9242]        # 0x1e5dd3ea810
000315ce: mov    rax,QWORD PTR [rcx]
000315d1: mov    r8,QWORD PTR [rax+0x1d8]
000315d8: lea    rdx,[rsp+0xaa0]
000315e0: call   r8
000315e3: test   al,al
000315e5: je     0x1e5dcc31638
000315e7: movss  xmm0,DWORD PTR [rsp+0xae0]
000315f0: movss  DWORD PTR [rip+0x7a344c],xmm0        # 0x1e5dd3d4a44
000315f8: movss  xmm1,DWORD PTR [rsp+0xae4]
00031601: movss  DWORD PTR [rip+0x7a343f],xmm1        # 0x1e5dd3d4a48
00031609: movss  xmm0,DWORD PTR [rsp+0xae8]
00031612: movss  DWORD PTR [rip+0x7a3432],xmm0        # 0x1e5dd3d4a4c
0003161a: movsd  xmm1,QWORD PTR [rsp+0xaec]
00031623: movsd  QWORD PTR [rip+0x7a3425],xmm1        # 0x1e5dd3d4a50
0003162b: mov    eax,DWORD PTR [rsp+0xaf4]
00031632: mov    DWORD PTR [rip+0x7a3420],eax        # 0x1e5dd3d4a58
00031638: xorps  xmm0,xmm0
0003163b: movups XMMWORD PTR [rsp+0x5b0],xmm0
00031643: mov    QWORD PTR [rsp+0x5c0],rdi
0003164b: mov    QWORD PTR [rsp+0x5c8],rdi
00031653: mov    r8d,0x1a
00031659: lea    rdx,[rip+0x62e740]        # 0x1e5dd25fda0
00031660: lea    rcx,[rsp+0x5b0]
00031668: call   0x1e5dcc0ca90
0003166d: mov    dl,0x1
0003166f: lea    rcx,[rsp+0x5b0]
00031677: call   0x1e5dcc065e0
0003167c: movzx  esi,al
0003167f: test   al,al
00031681: je     0x1e5dcc31b58
00031687: cmp    BYTE PTR [rip+0xb3a622],0x0        # 0x1e5dd76bcb0
0003168e: jne    0x1e5dcc31b58
00031694: lea    rcx,[rsp+0xf70]
0003169c: call   0x1e5dcc09710
000316a1: lea    rcx,[rsp+0xfc0]
000316a9: call   0x1e5dcc096f0
000316ae: lea    r15,[rip+0x6122bb]        # 0x1e5dd243970
000316b5: mov    QWORD PTR [rsp+0x870],r15
000316bd: mov    DWORD PTR [rsp+0x888],edi
000316c4: lea    rcx,[rip+0x7a3379]        # 0x1e5dd3d4a44
000316cb: call   0x1e5dcc05db0
000316d0: test   al,al
000316d2: jne    0x1e5dcc31b5f
000316d8: mov    QWORD PTR [rsp+0x60],0x0
000316e1: mov    DWORD PTR [rsp+0x68],0x0
000316e9: lea    rdx,[rsp+0x60]
000316ee: lea    rcx,[rip+0x7a335b]        # 0x1e5dd3d4a50
000316f5: call   0x1e5dcc05f00
000316fa: mov    QWORD PTR [rsp+0x878],r12
00031702: movss  xmm2,DWORD PTR [rip+0x652022]        # 0x1e5dd28372c
0003170a: lea    rdx,[rsp+0xb70]
00031712: lea    rcx,[rsp+0x60]
00031717: call   0x1e5dcc05d40
0003171c: mov    r8,rax
0003171f: lea    rdx,[rsp+0xb7c]
00031727: lea    rcx,[rip+0x7a3316]        # 0x1e5dd3d4a44
0003172e: call   0x1e5dcc05d70
00031733: movsd  xmm2,QWORD PTR [rax]
00031737: movsd  QWORD PTR [rsp+0xb0],xmm2
00031740: mov    eax,DWORD PTR [rax+0x8]
00031743: mov    DWORD PTR [rsp+0xb8],eax
0003174a: movsd  xmm0,QWORD PTR [rip+0x7a32f2]        # 0x1e5dd3d4a44
00031752: movsd  QWORD PTR [rsp+0x60],xmm0
00031758: mov    eax,DWORD PTR [rip+0x7a32ee]        # 0x1e5dd3d4a4c
0003175e: mov    DWORD PTR [rsp+0x68],eax
00031762: lea    r8,[rsp+0xb0]
0003176a: lea    rdx,[rsp+0x60]
0003176f: lea    rcx,[rsp+0xf70]
00031777: call   0x1e5dcc076d0
0003177c: lea    rcx,[rsp+0xfc0]
00031784: mov    QWORD PTR [rsp+0x20],rcx
00031789: lea    r9,[rsp+0x870]
00031791: mov    r8d,0x200400b
00031797: lea    rdx,[rsp+0xf70]
0003179f: call   0x1e5dcc07770
000317a4: mov    rbx,QWORD PTR [rsp+0x1018]
000317ac: test   rbx,rbx
000317af: je     0x1e5dcc31b45
000317b5: cmp    rbx,r12
000317b8: je     0x1e5dcc31b45
000317be: mov    rcx,rbx
000317c1: call   0x1e5dcc130e0
000317c6: mov    rcx,rbx
000317c9: test   al,al
000317cb: je     0x1e5dcc3193a
000317d1: call   0x1e5dcc07330
000317d6: movsxd rbx,eax
000317d9: xor    edx,edx
000317db: mov    r8d,0x144
000317e1: lea    rcx,[rsp+0x1220]
000317e9: call   0x1e5dd16b110
000317ee: cmp    ebx,0xff
000317f4: ja     0x1e5dcc31924
000317fa: lea    r8,[rsp+0x1220]
00031802: mov    edx,ebx
00031804: call   0x1e5dcc06c40
00031809: test   al,al
0003180b: je     0x1e5dcc31924
00031811: mov    eax,DWORD PTR [rsp+0x12c8]
00031818: movabs r12,0x110000100000000
00031822: add    rax,r12
00031825: mov    QWORD PTR [rsp+0x4468],rax
0003182d: lea    rcx,[rsp+0x4468]
00031835: call   0x1e5dcea6b40
0003183a: mov    rdi,rax
0003183d: mov    rdx,rbx
00031840: lea    rcx,[r13+0x1b060]
00031847: call   0x1e5dcc368f0
0003184c: mov    rbx,rax
0003184f: lea    rdx,[rax+0xd8]
00031856: lea    rcx,[rsp+0x4468]
0003185e: call   0x1e5dcea6a00
00031863: lea    rdx,[rbx+0xd9]
0003186a: lea    rcx,[rsp+0x4468]
00031872: call   0x1e5dcea6b00
00031877: lea    rdx,[rsp+0x1220]
0003187f: lea    rcx,[rsp+0xcb0]
00031887: call   0x1e5dcc0ca20
0003188c: nop
0003188d: lea    r8,[rip+0x62e53c]        # 0x1e5dd25fdd0
00031894: mov    rdx,rax
00031897: lea    rcx,[rsp+0xc90]
0003189f: call   0x1e5dcc35a60
000318a4: nop
000318a5: mov    r8,rdi
000318a8: mov    rdx,rax
000318ab: lea    rcx,[rsp+0xc70]
000318b3: call   0x1e5dcc35a60
000318b8: nop
000318b9: lea    r8,[rip+0x62e018]        # 0x1e5dd25f8d8
000318c0: mov    rdx,rax
000318c3: lea    rcx,[rsp+0xa00]
000318cb: call   0x1e5dcc35a60
000318d0: nop
000318d1: lea    rcx,[rsp+0xc70]
000318d9: call   0x1e5dcc10ce0
000318de: nop
000318df: lea    rcx,[rsp+0xc90]
000318e7: call   0x1e5dcc10ce0
000318ec: nop
000318ed: lea    rcx,[rsp+0xcb0]
000318f5: call   0x1e5dcc10ce0
000318fa: lea    rcx,[rsp+0xa00]
00031902: call   0x1e5dcc0f3c0
00031907: mov    rcx,rax
0003190a: xor    edx,edx
0003190c: call   0x1e5dce826e0
00031911: nop
00031912: lea    rcx,[rsp+0xa00]
0003191a: call   0x1e5dcc10ce0
0003191f: jmp    0x1e5dcc31b69
00031924: mov    edx,0x2
00031929: lea    rcx,[rip+0x62e490]        # 0x1e5dd25fdc0
00031930: call   0x1e5dce826e0
00031935: jmp    0x1e5dcc31b5f
0003193a: call   0x1e5dcf2de20
0003193f: mov    rdi,rax
00031942: mov    QWORD PTR [rsp+0x4478],rax
0003194a: test   rax,rax
0003194d: je     0x1e5dcc31b32
00031953: mov    rdx,rax
00031956: lea    rcx,[rsp+0x318]
0003195e: call   0x1e5dcc0ca20
00031963: lea    r8,[rsp+0x318]
0003196b: lea    rdx,[rsp+0x4468]
00031973: lea    rcx,[rip+0xb384f6]        # 0x1e5dd769e70
0003197a: call   0x1e5dcc36210
0003197f: lea    rcx,[rsp+0x318]
00031987: call   0x1e5dcc10ce0
0003198c: mov    rax,QWORD PTR [rip+0xb384dd]        # 0x1e5dd769e70
00031993: cmp    QWORD PTR [rsp+0x4468],rax
0003199b: je     0x1e5dcc31b32
000319a1: lea    r9,[rsp+0x4478]
000319a9: mov    r8,QWORD PTR [rip+0xb3a080]        # 0x1e5dd76ba30
000319b0: mov    rdx,QWORD PTR [rip+0xb3a071]        # 0x1e5dd76ba28
000319b7: lea    rcx,[rsp+0x4468]
000319bf: call   0x1e5dcc35ec0
000319c4: mov    r8,QWORD PTR [rsp+0x4468]
000319cc: cmp    r8,QWORD PTR [rip+0xb3a05d]        # 0x1e5dd76ba30
000319d3: je     0x1e5dcc31a74
000319d9: lea    rdx,[rsp+0x4468]
000319e1: call   0x1e5dcc36a50
000319e6: mov    rdx,rdi
000319e9: lea    rcx,[rsp+0xa20]
000319f1: call   0x1e5dcc0ca20
000319f6: nop
000319f7: lea    rdx,[rsp+0xa20]
000319ff: call   0x1e5dcc362b0
00031a04: mov    BYTE PTR [rax],0x0
00031a07: lea    rcx,[rsp+0xa20]
00031a0f: call   0x1e5dcc10ce0
00031a14: mov    rdx,rdi
00031a17: lea    rcx,[rsp+0xcd0]
00031a1f: call   0x1e5dcc0ca20
00031a24: nop
00031a25: lea    r8,[rip+0x62e3d4]        # 0x1e5dd25fe00
00031a2c: mov    rdx,rax
00031a2f: lea    rcx,[rsp+0xa40]
00031a37: call   0x1e5dcc35a60
00031a3c: nop
00031a3d: lea    rcx,[rsp+0xcd0]
00031a45: call   0x1e5dcc10ce0
00031a4a: lea    rcx,[rsp+0xa40]
00031a52: call   0x1e5dcc0f3c0
00031a57: mov    rcx,rax
00031a5a: xor    edx,edx
00031a5c: call   0x1e5dce826e0
00031a61: nop
00031a62: lea    rcx,[rsp+0xa40]
00031a6a: call   0x1e5dcc10ce0
00031a6f: jmp    0x1e5dcc31b5f
00031a74: mov    rdx,rdi
00031a77: lea    rcx,[rsp+0xa60]
00031a7f: call   0x1e5dcc0ca20
00031a84: nop
00031a85: lea    rdx,[rsp+0xa60]
00031a8d: lea    rcx,[rip+0xb39f94]        # 0x1e5dd76ba28
00031a94: call   0x1e5dcc384d0
00031a99: nop
00031a9a: lea    rcx,[rsp+0xa60]
00031aa2: call   0x1e5dcc10ce0
00031aa7: mov    rdx,rdi
00031aaa: lea    rcx,[rsp+0xa80]
00031ab2: call   0x1e5dcc0ca20
00031ab7: nop
00031ab8: lea    rdx,[rsp+0xa80]
00031ac0: call   0x1e5dcc362b0
00031ac5: mov    BYTE PTR [rax],0x1
00031ac8: lea    rcx,[rsp+0xa80]
00031ad0: call   0x1e5dcc10ce0
00031ad5: mov    rdx,rdi
00031ad8: lea    rcx,[rsp+0xcf0]
00031ae0: call   0x1e5dcc0ca20
00031ae5: nop
00031ae6: lea    r8,[rip+0x62e2f3]        # 0x1e5dd25fde0
00031aed: mov    rdx,rax
00031af0: lea    rcx,[rsp+0x940]
00031af8: call   0x1e5dcc35a60
00031afd: nop
00031afe: lea    rcx,[rsp+0xcf0]
00031b06: call   0x1e5dcc10ce0
00031b0b: lea    rcx,[rsp+0x940]
00031b13: call   0x1e5dcc0f3c0
00031b18: mov    rcx,rax
00031b1b: xor    edx,edx
00031b1d: call   0x1e5dce826e0
00031b22: nop
00031b23: lea    rcx,[rsp+0x940]
00031b2b: call   0x1e5dcc10ce0
00031b30: jmp    0x1e5dcc31b5f
00031b32: mov    edx,0x2
00031b37: lea    rcx,[rip+0x62e302]        # 0x1e5dd25fe40
00031b3e: call   0x1e5dce826e0
00031b43: jmp    0x1e5dcc31b5f
00031b45: mov    edx,0x2
00031b4a: lea    rcx,[rip+0x62e22f]        # 0x1e5dd25fd80
00031b51: call   0x1e5dce826e0
00031b56: jmp    0x1e5dcc31b5f
00031b58: lea    r15,[rip+0x611e11]        # 0x1e5dd243970
00031b5f: movabs r12,0x110000100000000
00031b69: mov    BYTE PTR [rip+0xb3a140],sil        # 0x1e5dd76bcb0
00031b70: cmp    QWORD PTR [rip+0x7b8d28],0x0        # 0x1e5dd3ea8a0
00031b78: je     0x1e5dcc34dab
00031b7e: mov    rcx,QWORD PTR [rip+0x7b8d23]        # 0x1e5dd3ea8a8
00031b85: mov    rax,QWORD PTR [rcx]
00031b88: mov    rdx,QWORD PTR [rax+0xd0]
00031b8f: call   rdx
00031b91: test   al,al
00031b93: je     0x1e5dcc34dab
00031b99: lea    rcx,[rsp+0xba0]
00031ba1: call   0x1e5dcc0efc0
00031ba6: nop
00031ba7: mov    QWORD PTR [rip+0x7b8546],0x0        # 0x1e5dd3ea0f8
00031bb2: lea    rdx,[rip+0x62dd57]        # 0x1e5dd25f910
00031bb9: lea    rcx,[rsp+0x980]
00031bc1: call   0x1e5dcc0ca20
00031bc6: nop
00031bc7: or     r14d,0x1
00031bcb: mov    DWORD PTR [rsp+0x4468],r14d
00031bd3: mov    DWORD PTR [rsp+0x4478],r14d
00031bdb: lea    rdx,[rsp+0x980]
00031be3: lea    rcx,[rip+0xb3c616]        # 0x1e5dd76e200
00031bea: call   0x1e5dcc0f340
00031bef: cmp    BYTE PTR [rax],0x0
00031bf2: je     0x1e5dcc31c3a
00031bf4: lea    rdx,[rip+0x62dd95]        # 0x1e5dd25f990
00031bfb: lea    rcx,[rsp+0x960]
00031c03: call   0x1e5dcc0ca20
00031c08: nop
00031c09: or     r14d,0x2
00031c0d: mov    DWORD PTR [rsp+0x4468],r14d
00031c15: mov    DWORD PTR [rsp+0x4478],r14d
00031c1d: lea    rdx,[rsp+0x960]
00031c25: lea    rcx,[rip+0xb3c5d4]        # 0x1e5dd76e200
00031c2c: call   0x1e5dcc0f340
00031c31: cmp    BYTE PTR [rax],0x0
00031c34: je     0x1e5dcc31c3a
00031c36: mov    bl,0x1
00031c38: jmp    0x1e5dcc31c3c
00031c3a: xor    bl,bl
00031c3c: test   r14b,0x2
00031c40: je     0x1e5dcc31c5c
00031c42: and    r14d,0xfffffffd
00031c46: mov    DWORD PTR [rsp+0x4468],r14d
00031c4e: lea    rcx,[rsp+0x960]
00031c56: call   0x1e5dcc10ce0
00031c5b: nop
00031c5c: test   r14b,0x1
00031c60: je     0x1e5dcc31c7b
00031c62: and    r14d,0xfffffffe
00031c66: mov    DWORD PTR [rsp+0x4468],r14d
00031c6e: lea    rcx,[rsp+0x980]
00031c76: call   0x1e5dcc10ce0
00031c7b: test   bl,bl
00031c7d: je     0x1e5dcc31cfc
00031c7f: xor    edi,edi
00031c81: nop    DWORD PTR [rax+0x0]
00031c85: data16 data16 nop WORD PTR [rax+rax*1+0x0]
00031c90: mov    rcx,QWORD PTR [rip+0x7b8c09]        # 0x1e5dd3ea8a0
00031c97: mov    rax,QWORD PTR [rcx]
00031c9a: mov    rdx,QWORD PTR [rax+0x30]
00031c9e: call   rdx
00031ca0: inc    eax
00031ca2: cmp    edi,eax
00031ca4: jg     0x1e5dcc31cfc
00031ca6: mov    rcx,QWORD PTR [rip+0x7b8bf3]        # 0x1e5dd3ea8a0
00031cad: mov    rax,QWORD PTR [rcx]
00031cb0: mov    r8,QWORD PTR [rax+0x18]
00031cb4: mov    edx,edi
00031cb6: call   r8
00031cb9: mov    rbx,rax
00031cbc: test   rax,rax
00031cbf: je     0x1e5dcc3212e
00031cc5: mov    rcx,QWORD PTR [rax]
00031cc8: mov    rdx,QWORD PTR [rcx+0x20]
00031ccc: mov    rcx,rax
00031ccf: call   rdx
00031cd1: test   rax,rax
00031cd4: je     0x1e5dcc3212e
00031cda: mov    rcx,rax
00031cdd: call   0x1e5dcc06ca0
00031ce2: test   rax,rax
00031ce5: je     0x1e5dcc3212e
00031ceb: cmp    DWORD PTR [rax+0x28],0x6f
00031cef: jne    0x1e5dcc3212e
00031cf5: mov    QWORD PTR [rip+0x7b83fc],rbx        # 0x1e5dd3ea0f8
00031cfc: xor    edx,edx
00031cfe: movabs rsi,0x6b4b37e18f1f11ae
00031d08: movdqa xmm6,XMMWORD PTR [rip+0x651b80]        # 0x1e5dd283890
00031d10: movdqa xmm14,XMMWORD PTR [rip+0x651cf7]        # 0x1e5dd283a10
00031d19: movdqa xmm15,XMMWORD PTR [rip+0x651bfe]        # 0x1e5dd283920
00031d22: movdqa xmm13,XMMWORD PTR [rip+0x651c65]        # 0x1e5dd283990
00031d2b: movdqa xmm12,XMMWORD PTR [rip+0x651b3c]        # 0x1e5dd283870
00031d34: movdqa xmm9,XMMWORD PTR [rip+0x651ce3]        # 0x1e5dd283a20
00031d3d: movss  xmm11,DWORD PTR [rip+0x65161a]        # 0x1e5dd283360
00031d46: xorps  xmm8,xmm8
00031d4a: movss  xmm10,DWORD PTR [rip+0x651551]        # 0x1e5dd2832a4
00031d53: mov    DWORD PTR [rsp+0x50],edx
00031d57: mov    rax,QWORD PTR [rip+0x7b8b5a]        # 0x1e5dd3ea8b8
00031d5e: cmp    edx,DWORD PTR [rax+0x1c]
00031d61: jg     0x1e5dcc34c99
00031d67: mov    rcx,QWORD PTR [rip+0x7b8b32]        # 0x1e5dd3ea8a0
00031d6e: mov    rax,QWORD PTR [rcx]
00031d71: mov    r8,QWORD PTR [rax+0x18]
00031d75: call   r8
00031d78: mov    r13,rax
00031d7b: test   rax,rax
00031d7e: je     0x1e5dcc34c84
00031d84: mov    rax,QWORD PTR [rax]
00031d87: mov    rdx,QWORD PTR [rax+0x420]
00031d8e: mov    rcx,r13
00031d91: call   rdx
00031d93: test   al,al
00031d95: je     0x1e5dcc34c84
00031d9b: mov    rdi,QWORD PTR [rsp+0x70]
00031da0: cmp    r13,rdi
00031da3: sete   r15b
00031da7: mov    rcx,r13
00031daa: call   0x1e5dcc07330
00031daf: mov    r14d,eax
00031db2: test   eax,eax
00031db4: js     0x1e5dcc34c84
00031dba: mov    rcx,QWORD PTR [rip+0x7b8ae7]        # 0x1e5dd3ea8a8
00031dc1: mov    rdx,QWORD PTR [rcx]
00031dc4: mov    r9,QWORD PTR [rdx+0x40]
00031dc8: lea    r8,[rsp+0x10d0]
00031dd0: mov    edx,eax
00031dd2: call   r9
00031dd5: test   al,al
00031dd7: je     0x1e5dcc34c84
00031ddd: cmp    r13,rdi
00031de0: je     0x1e5dcc3215f
00031de6: lea    rdx,[rip+0x62dc43]        # 0x1e5dd25fa30
00031ded: lea    rcx,[rsp+0x9c0]
00031df5: call   0x1e5dcc0ca20
00031dfa: nop
00031dfb: lea    rdx,[rsp+0x9c0]
00031e03: lea    rcx,[rip+0xb3c3f6]        # 0x1e5dd76e200
00031e0a: call   0x1e5dcc0f340
00031e0f: movzx  ebx,BYTE PTR [rax]
00031e12: lea    rcx,[rsp+0x9c0]
00031e1a: call   0x1e5dcc10ce0
00031e1f: test   bl,bl
00031e21: je     0x1e5dcc3215f
00031e27: mov    eax,DWORD PTR [rsp+0x1178]
00031e2e: add    rax,r12
00031e31: mov    QWORD PTR [rsp+0x4478],rax
00031e39: mov    rax,QWORD PTR [rip+0xb39e58]        # 0x1e5dd76bc98
00031e40: test   rax,rax
00031e43: jne    0x1e5dcc32046
00031e49: movabs rax,0x88acb6c972daaab3
00031e53: mov    QWORD PTR [rsp+0x340],rax
00031e5b: movabs rax,0x2808978e51ff6cc0
00031e65: mov    QWORD PTR [rsp+0x348],rax
00031e6d: movabs rax,0xecc9f904fa376f19
00031e77: mov    QWORD PTR [rsp+0x350],rax
00031e7f: movabs rax,0x38408c1518c3e6fa
00031e89: mov    QWORD PTR [rsp+0x358],rax
00031e91: movabs rax,0x97c02abeba21302b
00031e9b: mov    QWORD PTR [rsp+0x360],rax
00031ea3: movabs rax,0x4246c40eb585e14
00031ead: mov    QWORD PTR [rsp+0x368],rax
00031eb5: movabs rax,0x89f41fe0b9014f2d
00031ebf: mov    QWORD PTR [rsp+0x370],rax
00031ec7: mov    QWORD PTR [rsp+0x378],rsi
00031ecf: movabs rbx,0xb09896fa47fa9a87
00031ed9: mov    QWORD PTR [rsp+0x6c0],rbx
00031ee1: movabs rax,0x1a28d4cb71cc54e0
00031eeb: mov    QWORD PTR [rsp+0x6c8],rax
00031ef3: movabs rcx,0xccf0ca24c2034f29
00031efd: mov    QWORD PTR [rsp+0x6d0],rcx
00031f05: movabs rcx,0x760b33527e3a2ca
00031f0f: mov    QWORD PTR [rsp+0x6d8],rcx
00031f17: movabs rcx,0xd5f80a868e010f0b
00031f21: mov    QWORD PTR [rsp+0x6e0],rcx
00031f29: movabs rcx,0x37045977cb611a34
00031f33: mov    QWORD PTR [rsp+0x6e8],rcx
00031f3b: movabs rcx,0x89f41fe0b9014f1d
00031f45: mov    QWORD PTR [rsp+0x6f0],rcx
00031f4d: mov    QWORD PTR [rsp+0x6f8],rsi
00031f55: movdqa xmm0,XMMWORD PTR [rsp+0x340]
00031f5e: xorps  xmm0,XMMWORD PTR [rsp+0x6c0]
00031f66: movdqa XMMWORD PTR [rsp+0x340],xmm0
00031f6f: movdqa xmm1,XMMWORD PTR [rsp+0x350]
00031f78: xorps  xmm1,XMMWORD PTR [rsp+0x6d0]
00031f80: movdqa XMMWORD PTR [rsp+0x350],xmm1
00031f89: movdqa xmm0,XMMWORD PTR [rsp+0x360]
00031f92: xorps  xmm0,XMMWORD PTR [rsp+0x6e0]
00031f9a: movdqa XMMWORD PTR [rsp+0x360],xmm0
00031fa3: movdqa xmm1,XMMWORD PTR [rsp+0x370]
00031fac: xorps  xmm1,XMMWORD PTR [rsp+0x6f0]
00031fb4: movdqa XMMWORD PTR [rsp+0x370],xmm1
00031fbd: movabs rcx,0xd4b6e2942293f6e4
00031fc7: mov    QWORD PTR [rsp+0x210],rcx
00031fcf: movabs rcx,0x1a28d4cb71cc388c
00031fd9: mov    QWORD PTR [rsp+0x218],rcx
00031fe1: mov    QWORD PTR [rsp+0x610],rbx
00031fe9: mov    QWORD PTR [rsp+0x618],rax
00031ff1: movdqa xmm0,XMMWORD PTR [rsp+0x210]
00031ffa: xorps  xmm0,XMMWORD PTR [rsp+0x610]
00032002: movdqa XMMWORD PTR [rsp+0x210],xmm0
0003200b: lea    rdx,[rsp+0x340]
00032013: lea    rcx,[rsp+0x210]
0003201b: call   0x1e5dcf21e20
00032020: mov    QWORD PTR [rip+0xb39c71],rax        # 0x1e5dd76bc98
00032027: test   rax,rax
0003202a: jne    0x1e5dcc32046
0003202c: xor    r9d,r9d
0003202f: xor    r8d,r8d
00032032: xor    edx,edx
00032034: mov    ecx,0xc00000fd
00032039: call   QWORD PTR [rip+0x55d5d9]        # 0x1e5dd18f618
0003203f: mov    rax,QWORD PTR [rip+0xb39c52]        # 0x1e5dd76bc98
00032046: mov    rcx,r13
00032049: call   rax
0003204b: cmp    rax,rdi
0003204e: jne    0x1e5dcc3215f
00032054: lea    rdx,[rsp+0x10d0]
0003205c: lea    rcx,[rsp+0xd10]
00032064: call   0x1e5dcc0ca20
00032069: nop
0003206a: mov    r9d,0xe
00032070: xor    r8d,r8d
00032073: lea    rdx,[rsp+0x7f0]
0003207b: mov    rcx,rax
0003207e: call   0x1e5dcc36ae0
00032083: nop
00032084: lea    rcx,[rsp+0xd10]
0003208c: call   0x1e5dcc10ce0
00032091: lea    r8,[rsp+0x4478]
00032099: lea    rdx,[rsp+0xee0]
000320a1: lea    rcx,[rsp+0xba0]
000320a9: call   0x1e5dcc361f0
000320ae: mov    rdi,QWORD PTR [rsp+0x4478]
000320b6: mov    r9,rdi
000320b9: mov    r8,QWORD PTR [rip+0x7a3e60]        # 0x1e5dd3d5f20
000320c0: mov    rdx,QWORD PTR [rip+0x7a3e51]        # 0x1e5dd3d5f18
000320c7: lea    rcx,[rsp+0x440]
000320cf: call   0x1e5dcc35f70
000320d4: mov    rbx,QWORD PTR [rsp+0x440]
000320dc: lea    rdx,[rsp+0x7f0]
000320e4: cmp    rbx,r8
000320e7: jne    0x1e5dcc32135
000320e9: lea    rcx,[rsp+0x840]
000320f1: call   0x1e5dcc0f400
000320f6: mov    QWORD PTR [rsp+0x860],rdi
000320fe: mov    DWORD PTR [rsp+0x868],0x0
00032109: mov    BYTE PTR [rsp+0x86c],0x0
00032111: lea    rdx,[rsp+0x840]
00032119: call   0x1e5dcc36450
0003211e: nop
0003211f: lea    rcx,[rsp+0x840]
00032127: call   0x1e5dcc10ce0
0003212c: jmp    0x1e5dcc32152
0003212e: inc    edi
00032130: jmp    0x1e5dcc31c90
00032135: mov    rcx,rbx
00032138: call   0x1e5dcc120e0
0003213d: test   al,al
0003213f: jne    0x1e5dcc32152
00032141: lea    rdx,[rsp+0x7f0]
00032149: mov    rcx,rbx
0003214c: call   0x1e5dcc2a060
00032151: nop
00032152: lea    rcx,[rsp+0x7f0]
0003215a: call   0x1e5dcc10ce0
0003215f: movsxd rdx,DWORD PTR [rsp+0x50]
00032164: mov    rcx,QWORD PTR [rsp+0x4460]
0003216c: add    rcx,0x1b060
00032173: call   0x1e5dcc368f0
00032178: mov    rdi,rax
0003217b: mov    edx,DWORD PTR [rsp+0x1178]
00032182: add    rdx,r12
00032185: mov    QWORD PTR [rax+0xdc],rdx
0003218c: lea    rdx,[rax+0xd8]
00032193: lea    rcx,[rax+0xdc]
0003219a: call   0x1e5dcea6a00
0003219f: lea    rdx,[rdi+0xd9]
000321a6: lea    rcx,[rdi+0xdc]
000321ad: call   0x1e5dcea6b00
000321b2: lea    rdx,[rsp+0x10d0]
000321ba: mov    rcx,rdi
000321bd: call   0x1e5dcc2d530
000321c2: mov    eax,DWORD PTR [rdi+0xec]
000321c8: cmp    eax,0x78
000321cb: jge    0x1e5dcc321d4
000321cd: cmp    QWORD PTR [rdi+0x50],0x0
000321d2: jne    0x1e5dcc3220e
000321d4: mov    r12,QWORD PTR [rsp+0x4460]
000321dc: mov    r8,QWORD PTR [r12+0x10]
000321e1: lea    rdx,[rsp+0xd30]
000321e9: mov    rcx,r13
000321ec: call   0x1e5dcc2fa00
000321f1: mov    rdx,rax
000321f4: lea    rcx,[rdi+0x40]
000321f8: call   0x1e5dcc1eb30
000321fd: lea    rcx,[rsp+0xd30]
00032205: call   0x1e5dcc10ce0
0003220a: xor    eax,eax
0003220c: jmp    0x1e5dcc32216
0003220e: mov    r12,QWORD PTR [rsp+0x4460]
00032216: inc    eax
00032218: mov    DWORD PTR [rdi+0xec],eax
0003221e: mov    rcx,r13
00032221: call   0x1e5dcc07330
00032226: lea    r9,[rdi+0x40]
0003222a: mov    r8d,eax
0003222d: lea    rdx,[rip+0x62dbec]        # 0x1e5dd25fe20
00032234: mov    rcx,QWORD PTR [rip+0xb38f25]        # 0x1e5dd76b160
0003223b: call   0x1e5dcc300a0
00032240: mov    eax,DWORD PTR [rdi+0xe8]
00032246: cmp    eax,0x78
00032249: jge    0x1e5dcc32252
0003224b: cmp    QWORD PTR [rdi+0x30],0x0
00032250: jne    0x1e5dcc32282
00032252: mov    r8,QWORD PTR [r12+0x10]
00032257: lea    rdx,[rsp+0xd50]
0003225f: mov    rcx,r13
00032262: call   0x1e5dcc2b8f0
00032267: lea    rcx,[rdi+0x20]
0003226b: mov    rdx,rax
0003226e: call   0x1e5dcc1eb30
00032273: lea    rcx,[rsp+0xd50]
0003227b: call   0x1e5dcc10ce0
00032280: xor    eax,eax
00032282: inc    eax
00032284: mov    DWORD PTR [rdi+0xe8],eax
0003228a: mov    rcx,r13
0003228d: call   0x1e5dcc07330
00032292: lea    r9,[rdi+0x20]
00032296: mov    r8d,eax
00032299: lea    rdx,[rip+0x62dbc8]        # 0x1e5dd25fe68
000322a0: mov    rcx,QWORD PTR [rip+0xb38eb9]        # 0x1e5dd76b160
000322a7: call   0x1e5dcc300a0
000322ac: mov    rcx,r13
000322af: call   0x1e5dcc07400
000322b4: mov    r11d,eax
000322b7: mov    DWORD PTR [rsp+0x4470],eax
000322be: lea    r8,[rsp+0x4470]
000322c6: lea    rdx,[rsp+0x830]
000322ce: lea    rcx,[r12+0x20]
000322d3: call   0x1e5dcc1e8e0
000322d8: mov    rdx,QWORD PTR [r12+0x28]
000322dd: cmp    QWORD PTR [rax],rdx
000322e0: jne    0x1e5dcc32325
000322e2: mov    r8d,r11d
000322e5: lea    rdx,[rsp+0x1030]
000322ed: mov    rcx,r12
000322f0: call   0x1e5dcc35480
000322f5: mov    rsi,rax
000322f8: lea    rdx,[rsp+0x4470]
00032300: lea    rcx,[r12+0x20]
00032305: call   0x1e5dcc1e980
0003230a: mov    rdx,rsi
0003230d: mov    rcx,rax
00032310: call   0x1e5dcc193a0
00032315: nop
00032316: lea    rcx,[rsp+0x1030]
0003231e: call   0x1e5dcc19380
00032323: jmp    0x1e5dcc3237c
00032325: cmp    DWORD PTR [rdi+0xe4],0x1f4
0003232f: jl     0x1e5dcc3237c
00032331: mov    r8d,r11d
00032334: lea    rdx,[rsp+0x1080]
0003233c: mov    rcx,r12
0003233f: call   0x1e5dcc35480
00032344: mov    rsi,rax
00032347: lea    rdx,[rsp+0x4470]
0003234f: lea    rcx,[r12+0x20]
00032354: call   0x1e5dcc1e980
00032359: mov    rdx,rsi
0003235c: mov    rcx,rax
0003235f: call   0x1e5dcc193a0
00032364: nop
00032365: lea    rcx,[rsp+0x1080]
0003236d: call   0x1e5dcc19380
00032372: mov    DWORD PTR [rdi+0xe4],0x0
0003237c: inc    DWORD PTR [rdi+0xe4]
00032382: mov    edx,DWORD PTR [rsp+0x4470]
00032389: mov    rcx,r12
0003238c: call   0x1e5dcc190e0
00032391: mov    rbx,rax
00032394: mov    rdx,rax
00032397: lea    rcx,[rdi+0x80]
0003239e: call   0x1e5dcc2a060
000323a3: mov    ecx,DWORD PTR [rsp+0x4470]
000323aa: mov    DWORD PTR [rdi+0xc4],ecx
000323b0: mov    eax,DWORD PTR [rbx+0x20]
000323b3: mov    DWORD PTR [rdi+0xc0],eax
000323b9: mov    BYTE PTR [rdi+0xc8],0x0
000323c0: mov    ebx,DWORD PTR [rsp+0x4470]
000323c7: mov    rcx,r13
000323ca: call   0x1e5dcc07330
000323cf: mov    r9d,ebx
000323d2: mov    r8d,eax
000323d5: mov    rdx,QWORD PTR [rip+0xb38d84]        # 0x1e5dd76b160
000323dc: lea    rcx,[rsp+0x7a8]
000323e4: call   0x1e5dcc302f0
000323e9: nop
000323ea: cmp    BYTE PTR [rsp+0x7a8],0x0
000323f2: je     0x1e5dcc32442
000323f4: cmp    QWORD PTR [rsp+0x7c0],0x0
000323fd: je     0x1e5dcc32413
000323ff: lea    rdx,[rsp+0x7b0]
00032407: lea    rcx,[rdi+0x80]
0003240e: call   0x1e5dcc2a060
00032413: mov    eax,DWORD PTR [rsp+0x7ac]
0003241a: test   eax,eax
0003241c: js     0x1e5dcc32424
0003241e: mov    DWORD PTR [rdi+0xc4],eax
00032424: cmp    BYTE PTR [rsp+0x7d4],0x0
0003242c: je     0x1e5dcc32442
0003242e: mov    eax,DWORD PTR [rsp+0x7d0]
00032435: mov    DWORD PTR [rdi+0xc0],eax
0003243b: mov    BYTE PTR [rdi+0xc8],0x1
00032442: lea    rdx,[rdi+0x80]
00032449: mov    r8d,DWORD PTR [rdi+0xc4]
00032450: lea    rcx,[rsp+0xd70]
00032458: call   0x1e5dcc2fee0
0003245d: mov    rdx,rax
00032460: lea    rcx,[rdi+0x60]
00032464: call   0x1e5dcc1eb30
00032469: lea    rcx,[rsp+0xd70]
00032471: call   0x1e5dcc10ce0
00032476: lea    rdx,[rdi+0x60]
0003247a: lea    rcx,[rsp+0x810]
00032482: call   0x1e5dcc0f400
00032487: nop
00032488: mov    esi,DWORD PTR [rdi+0xc4]
0003248e: mov    DWORD PTR [rdi+0xd4],r14d
00032495: mov    BYTE PTR [rdi+0xdb],r15b
0003249c: mov    rcx,r13
0003249f: call   0x1e5dcc2f9f0
000324a4: movd   xmm0,eax
000324a8: cvtdq2ps xmm0,xmm0
000324ab: movss  DWORD PTR [rdi+0xcc],xmm0
000324b3: mov    rcx,r13
000324b6: call   0x1e5dcc073d0
000324bb: test   eax,eax
000324bd: jns    0x1e5dcc324c3
000324bf: xor    eax,eax
000324c1: jmp    0x1e5dcc324cb
000324c3: mov    rcx,r13
000324c6: call   0x1e5dcc073d0
000324cb: movd   xmm0,eax
000324cf: cvtdq2ps xmm0,xmm0
000324d2: movss  DWORD PTR [rdi+0xd0],xmm0
000324da: lea    rdx,[rdi+0x40]
000324de: lea    rcx,[rsp+0xd90]
000324e6: call   0x1e5dcc0f400
000324eb: mov    rcx,rax
000324ee: call   0x1e5dcc30840
000324f3: mov    BYTE PTR [rdi+0xda],al
000324f9: cmp    BYTE PTR [rdi+0xf8],0x0
00032500: je     0x1e5dcc3253b
00032502: mov    eax,DWORD PTR [rsp+0x1178]
00032509: cmp    DWORD PTR [rdi+0xf4],eax
0003250f: jne    0x1e5dcc3253b
00032511: mov    rax,QWORD PTR [rip+0x7b83a0]        # 0x1e5dd3ea8b8
00032518: movss  xmm2,DWORD PTR [rax]
0003251c: movaps xmm1,xmm2
0003251f: addss  xmm1,xmm11
00032524: movss  xmm0,DWORD PTR [rdi+0xf0]
0003252c: comiss xmm0,xmm1
0003252f: jbe    0x1e5dcc3255e
00032531: movss  DWORD PTR [rdi+0xf0],xmm2
00032539: jmp    0x1e5dcc3255e
0003253b: mov    rax,QWORD PTR [rip+0x7b8376]        # 0x1e5dd3ea8b8
00032542: mov    ecx,DWORD PTR [rax]
00032544: mov    DWORD PTR [rdi+0xf0],ecx
0003254a: mov    eax,DWORD PTR [rsp+0x1178]
00032551: mov    DWORD PTR [rdi+0xf4],eax
00032557: mov    BYTE PTR [rdi+0xf8],0x1
0003255e: mov    rdx,QWORD PTR [r12+0x32b070]
00032566: mov    r9d,esi
00032569: mov    r8,QWORD PTR [r12+0x32b078]
00032571: lea    rcx,[rsp+0xd0]
00032579: call   0x1e5dcc35f90
0003257e: mov    r8,QWORD PTR [rsp+0xd0]
00032586: lea    rdx,[rsp+0x810]
0003258e: cmp    r8,QWORD PTR [r12+0x32b078]
00032596: jne    0x1e5dcc325d9
00032598: mov    DWORD PTR [rsp+0x910],esi
0003259f: lea    rcx,[rsp+0x918]
000325a7: call   0x1e5dcc0f400
000325ac: mov    BYTE PTR [rsp+0x938],0x0
000325b4: lea    rdx,[rsp+0x910]
000325bc: lea    rcx,[r12+0x32b070]
000325c4: call   0x1e5dcc367a0
000325c9: nop
000325ca: lea    rcx,[rsp+0x918]
000325d2: call   0x1e5dcc10ce0
000325d7: jmp    0x1e5dcc325fa
000325d9: lea    rbx,[r8+0x8]
000325dd: mov    rcx,rbx
000325e0: call   0x1e5dcc120e0
000325e5: test   al,al
000325e7: jne    0x1e5dcc325fa
000325e9: lea    rdx,[rsp+0x810]
000325f1: mov    rcx,rbx
000325f4: call   0x1e5dcc2a060
000325f9: nop
000325fa: lea    rcx,[rsp+0x810]
00032602: call   0x1e5dcc10ce0
00032607: nop
00032608: lea    rcx,[rsp+0x7b0]
00032610: call   0x1e5dcc10ce0
00032615: cmp    r13,QWORD PTR [rsp+0x70]
0003261a: je     0x1e5dcc34c7a
00032620: lea    rdx,[rip+0x62d2e9]        # 0x1e5dd25f910
00032627: lea    rcx,[rsp+0x9a0]
0003262f: call   0x1e5dcc0ca20
00032634: nop
00032635: lea    rdx,[rsp+0x9a0]
0003263d: lea    rcx,[rip+0xb3bbbc]        # 0x1e5dd76e200
00032644: call   0x1e5dcc0f340
00032649: movzx  ebx,BYTE PTR [rax]
0003264c: lea    rcx,[rsp+0x9a0]
00032654: call   0x1e5dcc10ce0
00032659: test   bl,bl
0003265b: je     0x1e5dcc34c7a
00032661: movsxd rdx,DWORD PTR [rsp+0x50]
00032666: lea    rcx,[r12+0x60]
0003266b: call   0x1e5dcc36910
00032670: mov    rdi,rax
00032673: mov    QWORD PTR [rsp+0x48],rax
00032678: xor    r12d,r12d
0003267b: mov    DWORD PTR [rax+0xac],r12d
00032682: lea    rcx,[rax+0x198]
00032689: call   0x1e5dcc36940
0003268e: mov    BYTE PTR [rdi+0x88],r12b
00032695: mov    BYTE PTR [rdi+0x8d],r12b
0003269c: xor    r15b,r15b
0003269f: lea    rcx,[rsp+0x80]
000326a7: call   0x1e5dcc57020
000326ac: nop
000326ad: mov    rsi,QWORD PTR [rsp+0x80]
000326b5: mov    r14,QWORD PTR [rsp+0x88]
000326bd: nop    DWORD PTR [rax]
000326c0: cmp    rsi,r14
000326c3: je     0x1e5dcc327cf
000326c9: mov    rdx,rsi
000326cc: lea    rcx,[rsp+0xc08]
000326d4: call   0x1e5dcc0f400
000326d9: mov    rbx,QWORD PTR [rsi+0x20]
000326dd: mov    QWORD PTR [rsp+0xc28],rbx
000326e5: xorps  xmm0,xmm0
000326e8: movups XMMWORD PTR [rsp+0x5d0],xmm0
000326f0: mov    QWORD PTR [rsp+0x5e0],r12
000326f8: mov    QWORD PTR [rsp+0x5e8],r12
00032700: mov    r8d,0x12
00032706: lea    rdx,[rip+0x62d743]        # 0x1e5dd25fe50
0003270d: lea    rcx,[rsp+0x5d0]
00032715: call   0x1e5dcc0ca90
0003271a: lea    r8,[rsp+0x5d0]
00032722: mov    rdx,rbx
00032725: mov    rcx,QWORD PTR [rip+0xb38a34]        # 0x1e5dd76b160
0003272c: call   0x1e5dcd4cb00
00032731: test   al,al
00032733: je     0x1e5dcc327b9
00032739: mov    rdi,QWORD PTR [rip+0x7b7e50]        # 0x1e5dd3ea590
00032740: mov    rcx,r13
00032743: call   0x1e5dcc07330
00032748: movd   xmm1,eax
0003274c: cvtdq2pd xmm1,xmm1
00032750: mov    rcx,rbx
00032753: call   rdi
00032755: lea    rdx,[rip+0x62d6f4]        # 0x1e5dd25fe50
0003275c: lea    rcx,[rsp+0xdb0]
00032764: call   0x1e5dcc0ca20
00032769: mov    DWORD PTR [rsp+0x20],0x1
00032771: mov    r9d,0x1
00032777: mov    r8,rax
0003277a: mov    rdx,rbx
0003277d: mov    rcx,QWORD PTR [rip+0xb389dc]        # 0x1e5dd76b160
00032784: call   0x1e5dcd4d410
00032789: mov    edx,0xffffffff
0003278e: mov    rcx,rbx
00032791: call   0x1e5dcc55c00
00032796: test   al,al
00032798: je     0x1e5dcc327ab
0003279a: mov    edx,0xffffffff
0003279f: mov    rcx,rbx
000327a2: call   0x1e5dcc52dc0
000327a7: movzx  r15d,al
000327ab: mov    edx,0x1
000327b0: mov    rcx,rbx
000327b3: call   0x1e5dcc55e80
000327b8: nop
000327b9: lea    rcx,[rsp+0xc08]
000327c1: call   0x1e5dcc10ce0
000327c6: add    rsi,0x28
000327ca: jmp    0x1e5dcc326c0
000327cf: test   r15b,r15b
000327d2: je     0x1e5dcc327f9
000327d4: mov    rax,QWORD PTR [rsp+0x48]
000327d9: mov    BYTE PTR [rax+0x94],0x0
000327e0: mov    BYTE PTR [rax+0x92],0x0
000327e7: lea    rcx,[rsp+0x80]
000327ef: call   0x1e5dcc0eac0
000327f4: jmp    0x1e5dcc34c7a
000327f9: mov    rcx,r13
000327fc: call   0x1e5dcc070e0
00032801: mov    r12,rax
00032804: test   rax,rax
00032807: je     0x1e5dcc327d4
00032809: mov    eax,DWORD PTR [rsp+0x1178]
00032810: movabs rcx,0x110000100000000
0003281a: add    rax,rcx
0003281d: mov    rdi,QWORD PTR [rsp+0x48]
00032822: mov    QWORD PTR [rdi+0x18c],rax
00032829: movsxd rdx,DWORD PTR [rsp+0x50]
0003282e: mov    rcx,QWORD PTR [rsp+0x4460]
00032836: add    rcx,0x1b060
0003283d: call   0x1e5dcc368f0
00032842: mov    rsi,rax
00032845: mov    QWORD PTR [rsp+0x78],rax
0003284a: mov    rcx,r13
0003284d: call   0x1e5dcc07330
00032852: mov    DWORD PTR [rdi+0xa8],eax
00032858: mov    rcx,r13
0003285b: call   0x1e5dcc07630
00032860: mov    BYTE PTR [rdi+0x92],al
00032866: lea    rdx,[rip+0x62d1f3]        # 0x1e5dd25fa60
0003286d: lea    rcx,[rsp+0x9e0]
00032875: call   0x1e5dcc0ca20
0003287a: nop
0003287b: lea    rdx,[rsp+0x9e0]
00032883: lea    rcx,[rip+0xb3b976]        # 0x1e5dd76e200
0003288a: call   0x1e5dcc0f340
0003288f: movzx  ebx,BYTE PTR [rax]
00032892: lea    rcx,[rsp+0x9e0]
0003289a: call   0x1e5dcc10ce0
0003289f: mov    rcx,rdi
000328a2: test   bl,bl
000328a4: je     0x1e5dcc328b0
000328a6: mov    rdx,rsi
000328a9: call   0x1e5dcc2a060
000328ae: jmp    0x1e5dcc328b9
000328b0: lea    rdx,[rsi+0x20]
000328b4: call   0x1e5dcc2a060
000328b9: mov    rsi,QWORD PTR [rsp+0x80]
000328c1: mov    r14,QWORD PTR [rsp+0x88]
000328c9: mov    r15,QWORD PTR [rsp+0x48]
000328ce: xchg   ax,ax
000328d0: cmp    rsi,r14
000328d3: je     0x1e5dcc329ee
000328d9: mov    rdi,QWORD PTR [rsi+0x20]
000328dd: xorps  xmm0,xmm0
000328e0: movups XMMWORD PTR [rsp+0x5f0],xmm0
000328e8: xor    eax,eax
000328ea: mov    QWORD PTR [rsp+0x600],rax
000328f2: mov    QWORD PTR [rsp+0x608],rax
000328fa: mov    r8d,0xf
00032900: lea    rdx,[rip+0x62d021]        # 0x1e5dd25f928
00032907: lea    rcx,[rsp+0x5f0]
0003290f: call   0x1e5dcc0ca90
00032914: lea    r8,[rsp+0x5f0]
0003291c: mov    rdx,rdi
0003291f: mov    rcx,QWORD PTR [rip+0xb3883a]        # 0x1e5dd76b160
00032926: call   0x1e5dcd4cb00
0003292b: test   al,al
0003292d: je     0x1e5dcc329e5
00032933: mov    rbx,QWORD PTR [rip+0x7b7c56]        # 0x1e5dd3ea590
0003293a: mov    rcx,r13
0003293d: call   0x1e5dcc07330
00032942: movd   xmm1,eax
00032946: cvtdq2pd xmm1,xmm1
0003294a: mov    rcx,rdi
0003294d: call   rbx
0003294f: lea    rdx,[rip+0x62cfd2]        # 0x1e5dd25f928
00032956: lea    rcx,[rsp+0xdd0]
0003295e: call   0x1e5dcc0ca20
00032963: mov    DWORD PTR [rsp+0x20],0x1
0003296b: mov    r9d,0x1
00032971: mov    r8,rax
00032974: mov    rdx,rdi
00032977: mov    rcx,QWORD PTR [rip+0xb387e2]        # 0x1e5dd76b160
0003297e: call   0x1e5dcd4d410
00032983: mov    rax,QWORD PTR [rip+0x7b778e]        # 0x1e5dd3ea118
0003298a: mov    edx,0xffffffff
0003298f: mov    rcx,rdi
00032992: call   rax
00032994: test   eax,eax
00032996: je     0x1e5dcc329d8
00032998: mov    r8d,0xffffffff
0003299e: mov    rdx,rdi
000329a1: lea    rcx,[rsp+0x890]
000329a9: call   0x1e5dcc52d50
000329ae: nop
000329af: cmp    QWORD PTR [rsp+0x8a0],0x0
000329b8: je     0x1e5dcc329cb
000329ba: lea    rdx,[rsp+0x890]
000329c2: mov    rcx,r15
000329c5: call   0x1e5dcc2a060
000329ca: nop
000329cb: lea    rcx,[rsp+0x890]
000329d3: call   0x1e5dcc10ce0
000329d8: mov    edx,0x1
000329dd: mov    rcx,rdi
000329e0: call   0x1e5dcc55e80
000329e5: add    rsi,0x28
000329e9: jmp    0x1e5dcc328d0
000329ee: mov    rdx,QWORD PTR [rsp+0x78]
000329f3: add    rdx,0x40
000329f7: mov    r15,QWORD PTR [rsp+0x48]
000329fc: lea    rcx,[r15+0x20]
00032a00: cmp    rcx,rdx
00032a03: je     0x1e5dcc32a18
00032a05: mov    r8,QWORD PTR [rdx+0x10]
00032a09: cmp    QWORD PTR [rdx+0x18],0xf
00032a0e: jbe    0x1e5dcc32a13
00032a10: mov    rdx,QWORD PTR [rdx]
00032a13: call   0x1e5dcc2a700
00032a18: mov    rsi,QWORD PTR [rsp+0x80]
00032a20: mov    r14,QWORD PTR [rsp+0x88]
00032a28: nop    DWORD PTR [rax+rax*1+0x0]
00032a30: cmp    rsi,r14
00032a33: je     0x1e5dcc32b77
00032a39: mov    rdi,QWORD PTR [rsi+0x20]
00032a3d: xorps  xmm0,xmm0
00032a40: movups XMMWORD PTR [rsp+0x620],xmm0
00032a48: xor    ebx,ebx
00032a4a: mov    QWORD PTR [rsp+0x630],rbx
00032a52: mov    QWORD PTR [rsp+0x638],rbx
00032a5a: mov    r8d,0x14
00032a60: lea    rdx,[rip+0x62cef9]        # 0x1e5dd25f960
00032a67: lea    rcx,[rsp+0x620]
00032a6f: call   0x1e5dcc0ca90
00032a74: lea    r8,[rsp+0x620]
00032a7c: mov    rdx,rdi
00032a7f: mov    rcx,QWORD PTR [rip+0xb386da]        # 0x1e5dd76b160
00032a86: call   0x1e5dcd4cb00
00032a8b: test   al,al
00032a8d: je     0x1e5dcc32b6e
00032a93: mov    rbx,QWORD PTR [rip+0x7b7af6]        # 0x1e5dd3ea590
00032a9a: mov    rcx,r13
00032a9d: call   0x1e5dcc07330
00032aa2: movd   xmm1,eax
00032aa6: cvtdq2pd xmm1,xmm1
00032aaa: mov    rcx,rdi
00032aad: call   rbx
00032aaf: xorps  xmm0,xmm0
00032ab2: movups XMMWORD PTR [rsp+0x640],xmm0
00032aba: xor    eax,eax
00032abc: mov    QWORD PTR [rsp+0x650],rax
00032ac4: mov    QWORD PTR [rsp+0x658],rax
00032acc: mov    r8d,0x14
00032ad2: lea    rdx,[rip+0x62ce87]        # 0x1e5dd25f960
00032ad9: lea    rcx,[rsp+0x640]
00032ae1: call   0x1e5dcc0ca90
00032ae6: mov    DWORD PTR [rsp+0x20],0x1
00032aee: mov    r9d,0x1
00032af4: lea    r8,[rsp+0x640]
00032afc: mov    rdx,rdi
00032aff: mov    rcx,QWORD PTR [rip+0xb3865a]        # 0x1e5dd76b160
00032b06: call   0x1e5dcd4d410
00032b0b: mov    rax,QWORD PTR [rip+0x7b7606]        # 0x1e5dd3ea118
00032b12: mov    edx,0xffffffff
00032b17: mov    rcx,rdi
00032b1a: call   rax
00032b1c: test   eax,eax
00032b1e: je     0x1e5dcc32b61
00032b20: mov    r8d,0xffffffff
00032b26: mov    rdx,rdi
00032b29: lea    rcx,[rsp+0x8b0]
00032b31: call   0x1e5dcc52d50
00032b36: nop
00032b37: cmp    QWORD PTR [rsp+0x8c0],0x0
00032b40: je     0x1e5dcc32b54
00032b42: lea    rcx,[r15+0x20]
00032b46: lea    rdx,[rsp+0x8b0]
00032b4e: call   0x1e5dcc2a060
00032b53: nop
00032b54: lea    rcx,[rsp+0x8b0]
00032b5c: call   0x1e5dcc10ce0
00032b61: mov    edx,0x1
00032b66: mov    rcx,rdi
00032b69: call   0x1e5dcc55e80
00032b6e: add    rsi,0x28
00032b72: jmp    0x1e5dcc32a30
00032b77: mov    rbx,QWORD PTR [rsp+0x78]
00032b7c: mov    eax,DWORD PTR [rbx+0xc0]
00032b82: mov    rdi,QWORD PTR [rsp+0x48]
00032b87: mov    DWORD PTR [rdi+0x80],eax
00032b8d: lea    rdx,[rbx+0x80]
00032b94: lea    rcx,[rdi+0x40]
00032b98: cmp    rcx,rdx
00032b9b: je     0x1e5dcc32bb0
00032b9d: mov    r8,QWORD PTR [rdx+0x10]
00032ba1: cmp    QWORD PTR [rdx+0x18],0xf
00032ba6: jbe    0x1e5dcc32bab
00032ba8: mov    rdx,QWORD PTR [rdx]
00032bab: call   0x1e5dcc2a700
00032bb0: mov    eax,DWORD PTR [rbx+0xc4]
00032bb6: test   eax,eax
00032bb8: jns    0x1e5dcc32bd2
00032bba: lea    rdx,[rip+0x610c4f]        # 0x1e5dd243810
00032bc1: mov    rcx,r13
00032bc4: call   0x1e5dcc06cb0
00032bc9: test   rax,rax
00032bcc: je     0x1e5dcc32bd2
00032bce: mov    eax,DWORD PTR [rax+r13*1]
00032bd2: mov    DWORD PTR [rdi+0x84],eax
00032bd8: xorps  xmm0,xmm0
00032bdb: movups XMMWORD PTR [rsp+0x1b0],xmm0
00032be3: xorps  xmm1,xmm1
00032be6: movdqu XMMWORD PTR [rsp+0x1c0],xmm1
00032bef: mov    ecx,0x20
00032bf4: call   0x1e5dcc108e0
00032bf9: mov    QWORD PTR [rsp+0x1b0],rax
00032c01: movdqa xmm0,XMMWORD PTR [rip+0x650e27]        # 0x1e5dd283a30
00032c09: movdqu XMMWORD PTR [rsp+0x1c0],xmm0
00032c12: movups xmm0,XMMWORD PTR [rip+0x62ceaf]        # 0x1e5dd25fac8
00032c19: movups XMMWORD PTR [rax],xmm0
00032c1c: movsd  xmm0,QWORD PTR [rip+0x62ceb4]        # 0x1e5dd25fad8
00032c24: movsd  QWORD PTR [rax+0x10],xmm0
00032c29: movzx  ecx,WORD PTR [rip+0x62ceb0]        # 0x1e5dd25fae0
00032c30: mov    WORD PTR [rax+0x18],cx
00032c34: mov    BYTE PTR [rax+0x1a],0x0
00032c38: lea    r8,[rsp+0x1b0]
00032c40: lea    rdx,[rsp+0xc60]
00032c48: lea    rcx,[rip+0xb3b5b1]        # 0x1e5dd76e200
00032c4f: call   0x1e5dcc10600
00032c54: mov    rax,QWORD PTR [rax]
00032c57: movzx  ebx,BYTE PTR [rax+0x30]
00032c5b: mov    r8,QWORD PTR [rsp+0x1c8]
00032c63: cmp    r8,0xf
00032c67: jbe    0x1e5dcc32c7e
00032c69: mov    rdx,QWORD PTR [rsp+0x1b0]
00032c71: lea    rcx,[rsp+0x1b0]
00032c79: call   0x1e5dcc11830
00032c7e: movdqu XMMWORD PTR [rsp+0x1c0],xmm6
00032c87: mov    BYTE PTR [rsp+0x1b0],0x0
00032c8f: test   bl,bl
00032c91: je     0x1e5dcc32cbf
00032c93: mov    edx,DWORD PTR [rdi+0x84]
00032c99: lea    rcx,[rsp+0xdf0]
00032ca1: call   0x1e5dcc17160
00032ca6: lea    rcx,[rdi+0x40]
00032caa: mov    rdx,rax
00032cad: call   0x1e5dcc1eb30
00032cb2: lea    rcx,[rsp+0xdf0]
00032cba: call   0x1e5dcc10ce0
00032cbf: mov    r14,QWORD PTR [rsp+0x80]
00032cc7: mov    r15,QWORD PTR [rsp+0x88]
00032ccf: nop
00032cd0: cmp    r14,r15
00032cd3: je     0x1e5dcc33528
00032cd9: mov    rax,QWORD PTR [r14+0x20]
00032cdd: mov    QWORD PTR [rsp+0x40],rax
00032ce2: xorps  xmm0,xmm0
00032ce5: movups XMMWORD PTR [rsp+0x488],xmm0
00032ced: xor    esi,esi
00032cef: mov    QWORD PTR [rsp+0x498],rsi
00032cf7: mov    QWORD PTR [rsp+0x4a0],rsi
00032cff: mov    ecx,0x20
00032d04: call   0x1e5dcc108e0
00032d09: mov    QWORD PTR [rsp+0x488],rax
00032d11: mov    QWORD PTR [rsp+0x498],0x14
00032d1d: mov    QWORD PTR [rsp+0x4a0],0x1f
00032d29: movups xmm0,XMMWORD PTR [rip+0x62d168]        # 0x1e5dd25fe98
00032d30: movups XMMWORD PTR [rax],xmm0
00032d33: mov    ecx,DWORD PTR [rip+0x62d16f]        # 0x1e5dd25fea8
00032d39: mov    DWORD PTR [rax+0x10],ecx
00032d3c: mov    BYTE PTR [rax+0x14],sil
00032d40: lea    r8,[rsp+0x488]
00032d48: mov    rdx,QWORD PTR [rsp+0x40]
00032d4d: mov    rcx,QWORD PTR [rip+0xb3840c]        # 0x1e5dd76b160
00032d54: call   0x1e5dcd4cb00
00032d59: test   al,al
00032d5b: je     0x1e5dcc32ea9
00032d61: mov    rbx,QWORD PTR [rip+0x7b7828]        # 0x1e5dd3ea590
00032d68: mov    rax,QWORD PTR [r13+0x0]
00032d6c: mov    rdx,QWORD PTR [rax+0x20]
00032d70: mov    rcx,r13
00032d73: call   rdx
00032d75: mov    rcx,rax
00032d78: test   rax,rax
00032d7b: jne    0x1e5dcc32d84
00032d7d: mov    eax,0xffffffff
00032d82: jmp    0x1e5dcc32d8d
00032d84: mov    rax,QWORD PTR [rax]
00032d87: mov    rdx,QWORD PTR [rax+0x48]
00032d8b: call   rdx
00032d8d: movd   xmm1,eax
00032d91: cvtdq2pd xmm1,xmm1
00032d95: mov    rcx,QWORD PTR [rsp+0x40]
00032d9a: call   rbx
00032d9c: xorps  xmm0,xmm0
00032d9f: movups XMMWORD PTR [rsp+0x3e0],xmm0
00032da7: mov    QWORD PTR [rsp+0x3f0],rsi
00032daf: mov    QWORD PTR [rsp+0x3f8],rsi
00032db7: mov    ecx,0x20
00032dbc: call   0x1e5dcc108e0
00032dc1: mov    QWORD PTR [rsp+0x3e0],rax
00032dc9: mov    QWORD PTR [rsp+0x3f0],0x14
00032dd5: mov    QWORD PTR [rsp+0x3f8],0x1f
00032de1: movups xmm0,XMMWORD PTR [rip+0x62d0b0]        # 0x1e5dd25fe98
00032de8: movups XMMWORD PTR [rax],xmm0
00032deb: mov    ecx,DWORD PTR [rip+0x62d0b7]        # 0x1e5dd25fea8
00032df1: mov    DWORD PTR [rax+0x10],ecx
00032df4: mov    BYTE PTR [rax+0x14],sil
00032df8: mov    DWORD PTR [rsp+0x20],0x1
00032e00: mov    r9d,0x1
00032e06: lea    r8,[rsp+0x3e0]
00032e0e: mov    rdx,QWORD PTR [rsp+0x40]
00032e13: mov    rcx,QWORD PTR [rip+0xb38346]        # 0x1e5dd76b160
00032e1a: call   0x1e5dcd4d410
00032e1f: mov    rax,QWORD PTR [rip+0x7b72f2]        # 0x1e5dd3ea118
00032e26: mov    edx,0xffffffff
00032e2b: mov    rcx,QWORD PTR [rsp+0x40]
00032e30: call   rax
00032e32: test   eax,eax
00032e34: je     0x1e5dcc32e9a
00032e36: mov    r8d,0xffffffff
00032e3c: mov    rdx,QWORD PTR [rsp+0x40]
00032e41: lea    rcx,[rsp+0x518]
00032e49: call   0x1e5dcc52d50
00032e4e: nop
00032e4f: mov    r8,QWORD PTR [rsp+0x528]
00032e57: test   r8,r8
00032e5a: je     0x1e5dcc32e8d
00032e5c: lea    rcx,[rdi+0x40]
00032e60: lea    rax,[rsp+0x518]
00032e68: cmp    rcx,rax
00032e6b: je     0x1e5dcc32e8d
00032e6d: lea    rdx,[rsp+0x518]
00032e75: cmp    QWORD PTR [rsp+0x530],0xf
00032e7e: cmova  rdx,QWORD PTR [rsp+0x518]
00032e87: call   0x1e5dcc2a700
00032e8c: nop
00032e8d: lea    rcx,[rsp+0x518]
00032e95: call   0x1e5dcc10ce0
00032e9a: mov    edx,0x1
00032e9f: mov    rcx,QWORD PTR [rsp+0x40]
00032ea4: call   0x1e5dcc55e80
00032ea9: xorps  xmm0,xmm0
00032eac: movups XMMWORD PTR [rsp+0x4a8],xmm0
00032eb4: mov    QWORD PTR [rsp+0x4b8],rsi
00032ebc: mov    QWORD PTR [rsp+0x4c0],rsi
00032ec4: mov    ecx,0x20
00032ec9: call   0x1e5dcc108e0
00032ece: mov    QWORD PTR [rsp+0x4a8],rax
00032ed6: mov    QWORD PTR [rsp+0x4b8],0x15
00032ee2: mov    QWORD PTR [rsp+0x4c0],0x1f
00032eee: movups xmm0,XMMWORD PTR [rip+0x62cf8b]        # 0x1e5dd25fe80
00032ef5: movups XMMWORD PTR [rax],xmm0
00032ef8: mov    ecx,DWORD PTR [rip+0x62cf92]        # 0x1e5dd25fe90
00032efe: mov    DWORD PTR [rax+0x10],ecx
00032f01: movzx  ecx,BYTE PTR [rip+0x62cf8c]        # 0x1e5dd25fe94
00032f08: mov    BYTE PTR [rax+0x14],cl
00032f0b: mov    BYTE PTR [rax+0x15],0x0
00032f0f: lea    r8,[rsp+0x4a8]
00032f17: mov    rdx,QWORD PTR [rsp+0x40]
00032f1c: mov    rcx,QWORD PTR [rip+0xb3823d]        # 0x1e5dd76b160
00032f23: call   0x1e5dcd4cb00
00032f28: test   al,al
00032f2a: je     0x1e5dcc330c9
00032f30: mov    rbx,QWORD PTR [rip+0x7b7659]        # 0x1e5dd3ea590
00032f37: mov    rax,QWORD PTR [r13+0x0]
00032f3b: mov    rdx,QWORD PTR [rax+0x20]
00032f3f: mov    rcx,r13
00032f42: call   rdx
00032f44: mov    rcx,rax
00032f47: test   rax,rax
00032f4a: jne    0x1e5dcc32f53
00032f4c: mov    eax,0xffffffff
00032f51: jmp    0x1e5dcc32f5c
00032f53: mov    rax,QWORD PTR [rax]
00032f56: mov    rdx,QWORD PTR [rax+0x48]
00032f5a: call   rdx
00032f5c: movd   xmm1,eax
00032f60: cvtdq2pd xmm1,xmm1
00032f64: mov    rcx,QWORD PTR [rsp+0x40]
00032f69: call   rbx
00032f6b: xorps  xmm0,xmm0
00032f6e: movups XMMWORD PTR [rsp+0x468],xmm0
00032f76: mov    QWORD PTR [rsp+0x478],rsi
00032f7e: mov    QWORD PTR [rsp+0x480],rsi
00032f86: mov    ecx,0x20
00032f8b: call   0x1e5dcc108e0
00032f90: mov    QWORD PTR [rsp+0x468],rax
00032f98: mov    QWORD PTR [rsp+0x478],0x15
00032fa4: mov    QWORD PTR [rsp+0x480],0x1f
00032fb0: movups xmm0,XMMWORD PTR [rip+0x62cec9]        # 0x1e5dd25fe80
00032fb7: movups XMMWORD PTR [rax],xmm0
00032fba: mov    ecx,DWORD PTR [rip+0x62ced0]        # 0x1e5dd25fe90
00032fc0: mov    DWORD PTR [rax+0x10],ecx
00032fc3: movzx  ecx,BYTE PTR [rip+0x62ceca]        # 0x1e5dd25fe94
00032fca: mov    BYTE PTR [rax+0x14],cl
00032fcd: mov    BYTE PTR [rax+0x15],0x0
00032fd1: mov    DWORD PTR [rsp+0x20],0x1
00032fd9: mov    r9d,0x1
00032fdf: lea    r8,[rsp+0x468]
00032fe7: mov    rdx,QWORD PTR [rsp+0x40]
00032fec: mov    rcx,QWORD PTR [rip+0xb3816d]        # 0x1e5dd76b160
00032ff3: call   0x1e5dcd4d410
00032ff8: mov    edx,0xffffffff
00032ffd: mov    rcx,QWORD PTR [rsp+0x40]
00033002: call   0x1e5dcc55ca0
00033007: test   al,al
00033009: je     0x1e5dcc330ba
0003300f: mov    rax,QWORD PTR [rip+0x7b712a]        # 0x1e5dd3ea140
00033016: mov    rcx,QWORD PTR [rsp+0x40]
0003301b: call   rax
0003301d: mov    DWORD PTR [rsp+0xc0],eax
00033024: lea    rax,[rsp+0x40]
00033029: mov    QWORD PTR [rsp+0x138],rax
00033031: lea    rax,[rsp+0xc0]
00033039: mov    QWORD PTR [rsp+0x140],rax
00033041: lea    rdx,[rip+0x62cb2c]        # 0x1e5dd25fb74
00033048: lea    rcx,[rsp+0x138]
00033050: call   0x1e5dcc34fe0
00033055: mov    esi,eax
00033057: lea    rdx,[rip+0x62cb22]        # 0x1e5dd25fb80
0003305e: lea    rcx,[rsp+0x138]
00033066: call   0x1e5dcc34fe0
0003306b: mov    edi,eax
0003306d: lea    rdx,[rip+0x62ca78]        # 0x1e5dd25faec
00033074: lea    rcx,[rsp+0x138]
0003307c: call   0x1e5dcc34fe0
00033081: mov    ebx,eax
00033083: lea    rdx,[rip+0x62cbc2]        # 0x1e5dd25fc4c
0003308a: lea    rcx,[rsp+0x138]
00033092: call   0x1e5dcc34fe0
00033097: mov    BYTE PTR [rsp+0x54],sil
0003309c: mov    BYTE PTR [rsp+0x55],dil
000330a1: mov    BYTE PTR [rsp+0x56],bl
000330a5: mov    BYTE PTR [rsp+0x57],al
000330a9: mov    eax,DWORD PTR [rsp+0x54]
000330ad: mov    rdi,QWORD PTR [rsp+0x48]
000330b2: mov    DWORD PTR [rdi+0x80],eax
000330b8: xor    esi,esi
000330ba: mov    edx,0x1
000330bf: mov    rcx,QWORD PTR [rsp+0x40]
000330c4: call   0x1e5dcc55e80
000330c9: xorps  xmm0,xmm0
000330cc: movups XMMWORD PTR [rsp+0x448],xmm0
000330d4: mov    QWORD PTR [rsp+0x458],rsi
000330dc: mov    QWORD PTR [rsp+0x460],rsi
000330e4: mov    ecx,0x20
000330e9: call   0x1e5dcc108e0
000330ee: mov    QWORD PTR [rsp+0x448],rax
000330f6: mov    QWORD PTR [rsp+0x458],0x15
00033102: mov    QWORD PTR [rsp+0x460],0x1f
0003310e: movups xmm0,XMMWORD PTR [rip+0x62cdbb]        # 0x1e5dd25fed0
00033115: movups XMMWORD PTR [rax],xmm0
00033118: mov    ecx,DWORD PTR [rip+0x62cdc2]        # 0x1e5dd25fee0
0003311e: mov    DWORD PTR [rax+0x10],ecx
00033121: movzx  ecx,BYTE PTR [rip+0x62cdbc]        # 0x1e5dd25fee4
00033128: mov    BYTE PTR [rax+0x14],cl
0003312b: mov    BYTE PTR [rax+0x15],0x0
0003312f: lea    r8,[rsp+0x448]
00033137: mov    rdx,QWORD PTR [rsp+0x40]
0003313c: mov    rcx,QWORD PTR [rip+0xb3801d]        # 0x1e5dd76b160
00033143: call   0x1e5dcd4cb00
00033148: test   al,al
0003314a: je     0x1e5dcc332f0
00033150: mov    rbx,QWORD PTR [rip+0x7b7439]        # 0x1e5dd3ea590
00033157: mov    rax,QWORD PTR [r13+0x0]
0003315b: mov    rdx,QWORD PTR [rax+0x20]
0003315f: mov    rcx,r13
00033162: call   rdx
00033164: mov    rcx,rax
00033167: test   rax,rax
0003316a: jne    0x1e5dcc33173
0003316c: mov    eax,0xffffffff
00033171: jmp    0x1e5dcc3317c
00033173: mov    rax,QWORD PTR [rax]
00033176: mov    rdx,QWORD PTR [rax+0x48]
0003317a: call   rdx
0003317c: movd   xmm1,eax
00033180: cvtdq2pd xmm1,xmm1
00033184: mov    rcx,QWORD PTR [rsp+0x40]
00033189: call   rbx
0003318b: xorps  xmm0,xmm0
0003318e: movups XMMWORD PTR [rsp+0x4f8],xmm0
00033196: mov    QWORD PTR [rsp+0x508],rsi
0003319e: mov    QWORD PTR [rsp+0x510],rsi
000331a6: mov    ecx,0x20
000331ab: call   0x1e5dcc108e0
000331b0: mov    QWORD PTR [rsp+0x4f8],rax
000331b8: mov    QWORD PTR [rsp+0x508],0x15
000331c4: mov    QWORD PTR [rsp+0x510],0x1f
000331d0: movups xmm0,XMMWORD PTR [rip+0x62ccf9]        # 0x1e5dd25fed0
000331d7: movups XMMWORD PTR [rax],xmm0
000331da: mov    ecx,DWORD PTR [rip+0x62cd00]        # 0x1e5dd25fee0
000331e0: mov    DWORD PTR [rax+0x10],ecx
000331e3: movzx  ecx,BYTE PTR [rip+0x62ccfa]        # 0x1e5dd25fee4
000331ea: mov    BYTE PTR [rax+0x14],cl
000331ed: mov    BYTE PTR [rax+0x15],0x0
000331f1: mov    DWORD PTR [rsp+0x20],0x1
000331f9: mov    r9d,0x1
000331ff: lea    r8,[rsp+0x4f8]
00033207: mov    rdx,QWORD PTR [rsp+0x40]
0003320c: mov    rcx,QWORD PTR [rip+0xb37f4d]        # 0x1e5dd76b160
00033213: call   0x1e5dcd4d410
00033218: mov    edx,0xffffffff
0003321d: mov    rcx,QWORD PTR [rsp+0x40]
00033222: call   0x1e5dcc55ca0
00033227: test   al,al
00033229: je     0x1e5dcc332e1
0003322f: mov    rax,QWORD PTR [rip+0x7b6f0a]        # 0x1e5dd3ea140
00033236: mov    rcx,QWORD PTR [rsp+0x40]
0003323b: call   rax
0003323d: mov    DWORD PTR [rsp+0xc4],eax
00033244: lea    rax,[rsp+0x40]
00033249: mov    QWORD PTR [rsp+0x158],rax
00033251: lea    rax,[rsp+0xc4]
00033259: mov    QWORD PTR [rsp+0x160],rax
00033261: mov    BYTE PTR [rdi+0x88],0x1
00033268: lea    rdx,[rip+0x62c9dd]        # 0x1e5dd25fc4c
0003326f: lea    rcx,[rsp+0x158]
00033277: call   0x1e5dcc34fe0
0003327c: mov    esi,eax
0003327e: lea    rdx,[rip+0x62c867]        # 0x1e5dd25faec
00033285: lea    rcx,[rsp+0x158]
0003328d: call   0x1e5dcc34fe0
00033292: mov    edi,eax
00033294: lea    rdx,[rip+0x62c8e5]        # 0x1e5dd25fb80
0003329b: lea    rcx,[rsp+0x158]
000332a3: call   0x1e5dcc34fe0
000332a8: mov    ebx,eax
000332aa: lea    rdx,[rip+0x62c8c3]        # 0x1e5dd25fb74
000332b1: lea    rcx,[rsp+0x158]
000332b9: call   0x1e5dcc34fe0
000332be: mov    BYTE PTR [rsp+0x58],al
000332c2: mov    BYTE PTR [rsp+0x59],bl
000332c6: mov    BYTE PTR [rsp+0x5a],dil
000332cb: mov    BYTE PTR [rsp+0x5b],sil
000332d0: mov    eax,DWORD PTR [rsp+0x58]
000332d4: mov    rdi,QWORD PTR [rsp+0x48]
000332d9: mov    DWORD PTR [rdi+0x89],eax
000332df: xor    esi,esi
000332e1: mov    edx,0x1
000332e6: mov    rcx,QWORD PTR [rsp+0x40]
000332eb: call   0x1e5dcc55e80
000332f0: xorps  xmm0,xmm0
000332f3: movups XMMWORD PTR [rsp+0x420],xmm0
000332fb: mov    QWORD PTR [rsp+0x430],rsi
00033303: mov    QWORD PTR [rsp+0x438],rsi
0003330b: mov    ecx,0x20
00033310: call   0x1e5dcc108e0
00033315: mov    QWORD PTR [rsp+0x420],rax
0003331d: mov    QWORD PTR [rsp+0x430],0x1a
00033329: mov    QWORD PTR [rsp+0x438],0x1f
00033335: movups xmm0,XMMWORD PTR [rip+0x62cb74]        # 0x1e5dd25feb0
0003333c: movups XMMWORD PTR [rax],xmm0
0003333f: movsd  xmm0,QWORD PTR [rip+0x62cb79]        # 0x1e5dd25fec0
00033347: movsd  QWORD PTR [rax+0x10],xmm0
0003334c: movzx  ecx,WORD PTR [rip+0x62cb75]        # 0x1e5dd25fec8
00033353: mov    WORD PTR [rax+0x18],cx
00033357: mov    BYTE PTR [rax+0x1a],0x0
0003335b: lea    r8,[rsp+0x420]
00033363: mov    rdx,QWORD PTR [rsp+0x40]
00033368: mov    rcx,QWORD PTR [rip+0xb37df1]        # 0x1e5dd76b160
0003336f: call   0x1e5dcd4cb00
00033374: test   al,al
00033376: je     0x1e5dcc3351f
0003337c: mov    rbx,QWORD PTR [rip+0x7b720d]        # 0x1e5dd3ea590
00033383: mov    rax,QWORD PTR [r13+0x0]
00033387: mov    rdx,QWORD PTR [rax+0x20]
0003338b: mov    rcx,r13
0003338e: call   rdx
00033390: mov    rcx,rax
00033393: test   rax,rax
00033396: jne    0x1e5dcc3339f
00033398: mov    eax,0xffffffff
0003339d: jmp    0x1e5dcc333a8
0003339f: mov    rax,QWORD PTR [rax]
000333a2: mov    rdx,QWORD PTR [rax+0x48]
000333a6: call   rdx
000333a8: movd   xmm1,eax
000333ac: cvtdq2pd xmm1,xmm1
000333b0: mov    rcx,QWORD PTR [rsp+0x40]
000333b5: call   rbx
000333b7: xorps  xmm0,xmm0
000333ba: movups XMMWORD PTR [rsp+0x400],xmm0
000333c2: mov    QWORD PTR [rsp+0x410],rsi
000333ca: mov    QWORD PTR [rsp+0x418],rsi
000333d2: mov    ecx,0x20
000333d7: call   0x1e5dcc108e0
000333dc: mov    QWORD PTR [rsp+0x400],rax
000333e4: mov    QWORD PTR [rsp+0x410],0x1a
000333f0: mov    QWORD PTR [rsp+0x418],0x1f
000333fc: movups xmm0,XMMWORD PTR [rip+0x62caad]        # 0x1e5dd25feb0
00033403: movups XMMWORD PTR [rax],xmm0
00033406: movsd  xmm0,QWORD PTR [rip+0x62cab2]        # 0x1e5dd25fec0
0003340e: movsd  QWORD PTR [rax+0x10],xmm0
00033413: movzx  ecx,WORD PTR [rip+0x62caae]        # 0x1e5dd25fec8
0003341a: mov    WORD PTR [rax+0x18],cx
0003341e: mov    BYTE PTR [rax+0x1a],0x0
00033422: mov    DWORD PTR [rsp+0x20],0x1
0003342a: mov    r9d,0x1
00033430: lea    r8,[rsp+0x400]
00033438: mov    rdx,QWORD PTR [rsp+0x40]
0003343d: mov    rcx,QWORD PTR [rip+0xb37d1c]        # 0x1e5dd76b160
00033444: call   0x1e5dcd4d410
00033449: mov    edx,0xffffffff
0003344e: mov    rcx,QWORD PTR [rsp+0x40]
00033453: call   0x1e5dcc55ca0
00033458: test   al,al
0003345a: je     0x1e5dcc33510
00033460: mov    rax,QWORD PTR [rip+0x7b6cd9]        # 0x1e5dd3ea140
00033467: mov    rcx,QWORD PTR [rsp+0x40]
0003346c: call   rax
0003346e: mov    DWORD PTR [rsp+0xc8],eax
00033475: lea    rax,[rsp+0x40]
0003347a: mov    QWORD PTR [rsp+0x148],rax
00033482: lea    rax,[rsp+0xc8]
0003348a: mov    QWORD PTR [rsp+0x150],rax
00033492: mov    BYTE PTR [rdi+0x8d],0x1
00033499: lea    rdx,[rip+0x62c7ac]        # 0x1e5dd25fc4c
000334a0: lea    rcx,[rsp+0x148]
000334a8: call   0x1e5dcc34fe0
000334ad: mov    esi,eax
000334af: lea    rdx,[rip+0x62c636]        # 0x1e5dd25faec
000334b6: lea    rcx,[rsp+0x148]
000334be: call   0x1e5dcc34fe0
000334c3: mov    edi,eax
000334c5: lea    rdx,[rip+0x62c6b4]        # 0x1e5dd25fb80
000334cc: lea    rcx,[rsp+0x148]
000334d4: call   0x1e5dcc34fe0
000334d9: mov    ebx,eax
000334db: lea    rdx,[rip+0x62c692]        # 0x1e5dd25fb74
000334e2: lea    rcx,[rsp+0x148]
000334ea: call   0x1e5dcc34fe0
000334ef: mov    BYTE PTR [rsp+0x5c],al
000334f3: mov    BYTE PTR [rsp+0x5d],bl
000334f7: mov    BYTE PTR [rsp+0x5e],dil
000334fc: mov    BYTE PTR [rsp+0x5f],sil
00033501: mov    eax,DWORD PTR [rsp+0x5c]
00033505: mov    rdi,QWORD PTR [rsp+0x48]
0003350a: mov    DWORD PTR [rdi+0x8e],eax
00033510: mov    edx,0x1
00033515: mov    rcx,QWORD PTR [rsp+0x40]
0003351a: call   0x1e5dcc55e80
0003351f: add    r14,0x28
00033523: jmp    0x1e5dcc32cd0
00033528: mov    rax,QWORD PTR [r13+0x0]
0003352c: mov    rdx,QWORD PTR [rax+0x20]
00033530: mov    rcx,r13
00033533: call   rdx
00033535: mov    rcx,QWORD PTR [rax]
00033538: mov    rdx,QWORD PTR [rcx+0x40]
0003353c: mov    rcx,rax
0003353f: call   rdx
00033541: mov    BYTE PTR [rdi+0x93],al
00033547: mov    rax,QWORD PTR [r13+0x0]
0003354b: mov    rdx,QWORD PTR [rax+0x48]
0003354f: mov    rcx,r13
00033552: call   rdx
00033554: movsd  xmm0,QWORD PTR [rax]
00033558: movsd  QWORD PTR [rdi+0xe4],xmm0
00033560: mov    eax,DWORD PTR [rax+0x8]
00033563: mov    DWORD PTR [rdi+0xec],eax
00033569: mov    r14,QWORD PTR [rsp+0x70]
0003356e: mov    rax,QWORD PTR [r14]
00033571: mov    rdx,QWORD PTR [rax+0x48]
00033575: mov    rcx,r14
00033578: call   rdx
0003357a: mov    rbx,rax
0003357d: mov    rcx,QWORD PTR [r13+0x0]
00033581: mov    rdx,QWORD PTR [rcx+0x48]
00033585: mov    rcx,r13
00033588: call   rdx
0003358a: movss  xmm1,DWORD PTR [rbx+0x8]
0003358f: subss  xmm1,DWORD PTR [rax+0x8]
00033594: movss  xmm0,DWORD PTR [rbx+0x4]
00033599: subss  xmm0,DWORD PTR [rax+0x4]
0003359e: movss  xmm2,DWORD PTR [rbx]
000335a2: subss  xmm2,DWORD PTR [rax]
000335a6: mulss  xmm2,xmm2
000335aa: mulss  xmm0,xmm0
000335ae: addss  xmm2,xmm0
000335b2: mulss  xmm1,xmm1
000335b6: addss  xmm2,xmm1
000335ba: xorps  xmm0,xmm0
000335bd: ucomiss xmm0,xmm2
000335c0: ja     0x1e5dcc335cb
000335c2: xorps  xmm0,xmm0
000335c5: sqrtss xmm0,xmm2
000335c9: jmp    0x1e5dcc335d3
000335cb: movaps xmm0,xmm2
000335ce: call   0x1e5dd1695e0
000335d3: movss  DWORD PTR [rdi+0xc8],xmm0
000335db: lea    rdx,[rip+0x61041e]        # 0x1e5dd243a00
000335e2: mov    rcx,r13
000335e5: call   0x1e5dcc06cb0
000335ea: test   rax,rax
000335ed: jne    0x1e5dcc335f5
000335ef: movaps xmm0,xmm8
000335f3: jmp    0x1e5dcc335fb
000335f5: movsd  xmm0,QWORD PTR [rax+r13*1]
000335fb: mov    rax,QWORD PTR [rip+0x7b72b6]        # 0x1e5dd3ea8b8
00033602: subsd  xmm0,QWORD PTR [rax+0x10]
00033607: movsd  QWORD PTR [rdi+0xd0],xmm0
0003360f: lea    rdx,[rip+0x62c602]        # 0x1e5dd25fc18
00033616: mov    rcx,r13
00033619: call   0x1e5dcc06cb0
0003361e: test   rax,rax
00033621: jne    0x1e5dcc3362f
00033623: movd   eax,xmm7
00033627: movaps xmm1,xmm7
0003362a: unpcklps xmm1,xmm7
0003362d: jmp    0x1e5dcc3363a
0003362f: movsd  xmm1,QWORD PTR [rax+r13*1]
00033635: mov    eax,DWORD PTR [rax+r13*1+0x8]
0003363a: movsd  QWORD PTR [rdi+0xf0],xmm1
00033642: mov    DWORD PTR [rdi+0xf8],eax
00033648: lea    rdx,[rip+0x614209]        # 0x1e5dd247858
0003364f: mov    rcx,r13
00033652: call   0x1e5dcc06cb0
00033657: test   rax,rax
0003365a: jne    0x1e5dcc33668
0003365c: movd   eax,xmm7
00033660: movaps xmm1,xmm7
00033663: unpcklps xmm1,xmm7
00033666: jmp    0x1e5dcc33673
00033668: movsd  xmm1,QWORD PTR [rax+r13*1]
0003366e: mov    eax,DWORD PTR [rax+r13*1+0x8]
00033673: movsd  QWORD PTR [rdi+0x114],xmm1
0003367b: mov    DWORD PTR [rdi+0x11c],eax
00033681: xorps  xmm0,xmm0
00033684: movups XMMWORD PTR [rsp+0x700],xmm0
0003368c: xorps  xmm1,xmm1
0003368f: movdqu XMMWORD PTR [rsp+0x710],xmm1
00033698: mov    ecx,0x20
0003369d: call   0x1e5dcc108e0
000336a2: mov    QWORD PTR [rsp+0x700],rax
000336aa: movdqu XMMWORD PTR [rsp+0x710],xmm9
000336b4: movups xmm0,XMMWORD PTR [rip+0x62c83d]        # 0x1e5dd25fef8
000336bb: movups XMMWORD PTR [rax],xmm0
000336be: movsd  xmm0,QWORD PTR [rip+0x62c842]        # 0x1e5dd25ff08
000336c6: movsd  QWORD PTR [rax+0x10],xmm0
000336cb: movzx  ecx,BYTE PTR [rip+0x62c83e]        # 0x1e5dd25ff10
000336d2: mov    BYTE PTR [rax+0x18],cl
000336d5: mov    BYTE PTR [rax+0x19],0x0
000336d9: lea    r8,[rsp+0x700]
000336e1: lea    rdx,[rsp+0xef0]
000336e9: lea    rcx,[rip+0xb3ab10]        # 0x1e5dd76e200
000336f0: call   0x1e5dcc10600
000336f5: mov    rax,QWORD PTR [rax]
000336f8: movzx  ebx,BYTE PTR [rax+0x30]
000336fc: lea    rcx,[rsp+0x700]
00033704: call   0x1e5dcc10ce0
00033709: test   bl,bl
0003370b: je     0x1e5dcc3374b
0003370d: mov    DWORD PTR [rdi+0xfc],0xc1800000
00033717: mov    DWORD PTR [rdi+0x100],0xc1800000
00033721: mov    DWORD PTR [rdi+0x104],0x0
0003372b: mov    DWORD PTR [rdi+0x108],0x41800000
00033735: mov    DWORD PTR [rdi+0x10c],0x41800000
0003373f: mov    DWORD PTR [rdi+0x110],0x42900000
00033749: jmp    0x1e5dcc3378f
0003374b: mov    rax,QWORD PTR [r12]
0003374f: mov    rdx,QWORD PTR [rax+0x20]
00033753: mov    rcx,r12
00033756: call   rdx
00033758: movsd  xmm0,QWORD PTR [rax]
0003375c: movsd  QWORD PTR [rdi+0x108],xmm0
00033764: mov    eax,DWORD PTR [rax+0x8]
00033767: mov    DWORD PTR [rdi+0x110],eax
0003376d: mov    rax,QWORD PTR [r12]
00033771: mov    rdx,QWORD PTR [rax+0x18]
00033775: mov    rcx,r12
00033778: call   rdx
0003377a: movsd  xmm0,QWORD PTR [rax]
0003377e: movsd  QWORD PTR [rdi+0xfc],xmm0
00033786: mov    eax,DWORD PTR [rax+0x8]
00033789: mov    DWORD PTR [rdi+0x104],eax
0003378f: lea    rdx,[rip+0x61009a]        # 0x1e5dd243830
00033796: mov    rcx,r13
00033799: call   0x1e5dcc06cb0
0003379e: movups xmm0,XMMWORD PTR [rax+r13*1-0x4c]
000337a4: movups XMMWORD PTR [rdi+0x120],xmm0
000337ab: movups xmm1,XMMWORD PTR [rax+r13*1-0x3c]
000337b1: movups XMMWORD PTR [rdi+0x130],xmm1
000337b8: movups xmm0,XMMWORD PTR [rax+r13*1-0x2c]
000337be: movups XMMWORD PTR [rdi+0x140],xmm0
000337c5: mov    BYTE PTR [rdi+0x96],0x0
000337cc: xorps  xmm1,xmm1
000337cf: movups XMMWORD PTR [rsp+0x660],xmm1
000337d7: xorps  xmm0,xmm0
000337da: movdqu XMMWORD PTR [rsp+0x670],xmm0
000337e3: mov    ecx,0x20
000337e8: call   0x1e5dcc108e0
000337ed: mov    QWORD PTR [rsp+0x660],rax
000337f5: movdqu XMMWORD PTR [rsp+0x670],xmm9
000337ff: movups xmm0,XMMWORD PTR [rip+0x62c6f2]        # 0x1e5dd25fef8
00033806: movups XMMWORD PTR [rax],xmm0
00033809: movsd  xmm0,QWORD PTR [rip+0x62c6f7]        # 0x1e5dd25ff08
00033811: movsd  QWORD PTR [rax+0x10],xmm0
00033816: movzx  ecx,BYTE PTR [rip+0x62c6f3]        # 0x1e5dd25ff10
0003381d: mov    BYTE PTR [rax+0x18],cl
00033820: mov    BYTE PTR [rax+0x19],0x0
00033824: lea    r8,[rsp+0x660]
0003382c: lea    rdx,[rsp+0xed0]
00033834: lea    rcx,[rip+0xb3a9c5]        # 0x1e5dd76e200
0003383b: call   0x1e5dcc10600
00033840: mov    rax,QWORD PTR [rax]
00033843: lea    rcx,[rdi+0xa4]
0003384a: lea    r9,[rdi+0xa0]
00033851: lea    r8,[rdi+0x9c]
00033858: lea    rdx,[rdi+0x98]
0003385f: mov    BYTE PTR [rsp+0x38],0x0
00033864: movzx  eax,BYTE PTR [rax+0x30]
00033868: mov    BYTE PTR [rsp+0x30],al
0003386c: mov    BYTE PTR [rsp+0x28],0x1
00033871: mov    QWORD PTR [rsp+0x20],rcx
00033876: mov    rcx,r13
00033879: call   0x1e5dcc07eb0
0003387e: movzx  ebx,al
00033881: lea    rcx,[rsp+0x660]
00033889: call   0x1e5dcc10ce0
0003388e: test   bl,bl
00033890: je     0x1e5dcc33ca5
00033896: mov    BYTE PTR [rdi+0x94],0x1
0003389d: mov    rax,QWORD PTR [r13+0x0]
000338a1: mov    rdx,QWORD PTR [rax+0x8b8]
000338a8: mov    rcx,r13
000338ab: call   rdx
000338ad: mov    rdi,rax
000338b0: test   rax,rax
000338b3: je     0x1e5dcc33a83
000338b9: xorps  xmm0,xmm0
000338bc: movups XMMWORD PTR [rsp+0x680],xmm0
000338c4: xorps  xmm1,xmm1
000338c7: movdqu XMMWORD PTR [rsp+0x690],xmm1
000338d0: mov    ecx,0x20
000338d5: call   0x1e5dcc108e0
000338da: mov    QWORD PTR [rsp+0x680],rax
000338e2: movdqa xmm0,XMMWORD PTR [rip+0x650166]        # 0x1e5dd283a50
000338ea: movdqu XMMWORD PTR [rsp+0x690],xmm0
000338f3: movups xmm0,XMMWORD PTR [rip+0x62c17e]        # 0x1e5dd25fa78
000338fa: movups XMMWORD PTR [rax],xmm0
000338fd: movsd  xmm0,QWORD PTR [rip+0x62c183]        # 0x1e5dd25fa88
00033905: movsd  QWORD PTR [rax+0x10],xmm0
0003390a: mov    ecx,DWORD PTR [rip+0x62c180]        # 0x1e5dd25fa90
00033910: mov    DWORD PTR [rax+0x18],ecx
00033913: mov    BYTE PTR [rax+0x1c],0x0
00033917: lea    r8,[rsp+0x680]
0003391f: lea    rdx,[rsp+0xea0]
00033927: lea    rcx,[rip+0xb3a8d2]        # 0x1e5dd76e200
0003392e: call   0x1e5dcc10600
00033933: mov    rax,QWORD PTR [rax]
00033936: movzx  ebx,BYTE PTR [rax+0x30]
0003393a: lea    rcx,[rsp+0x680]
00033942: call   0x1e5dcc10ce0
00033947: mov    rcx,rdi
0003394a: test   bl,bl
0003394c: je     0x1e5dcc33981
0003394e: mov    rax,QWORD PTR [rdi]
00033951: mov    rdx,QWORD PTR [rax+0xb10]
00033958: call   rdx
0003395a: mov    r8,0xffffffffffffffff
00033961: inc    r8
00033964: cmp    BYTE PTR [rax+r8*1],0x0
00033969: jne    0x1e5dcc33961
0003396b: mov    rdi,QWORD PTR [rsp+0x48]
00033970: lea    rcx,[rdi+0x60]
00033974: mov    rdx,rax
00033977: call   0x1e5dcc2a700
0003397c: jmp    0x1e5dcc33a9e
00033981: mov    rax,QWORD PTR [rsp+0x4460]
00033989: mov    r14,QWORD PTR [rax+0x10]
0003398d: mov    rax,QWORD PTR [rdi]
00033990: mov    rdx,QWORD PTR [rax+0xb18]
00033997: call   rdx
00033999: mov    rsi,rax
0003399c: mov    rcx,QWORD PTR [rdi]
0003399f: mov    rdx,QWORD PTR [rcx+0xb10]
000339a6: mov    rcx,rdi
000339a9: call   rdx
000339ab: cmp    rsi,0x10000
000339b2: jb     0x1e5dcc33a08
000339b4: cmp    rax,0x10000
000339ba: jb     0x1e5dcc33a08
000339bc: lea    rcx,[rsp+0xe10]
000339c4: mov    QWORD PTR [rsp+0x4478],rcx
000339cc: mov    rdx,rax
000339cf: lea    rcx,[rsp+0xe10]
000339d7: call   0x1e5dcc0ca20
000339dc: mov    rbx,rax
000339df: mov    rdx,rsi
000339e2: lea    rcx,[rsp+0xe30]
000339ea: call   0x1e5dcc0ca20
000339ef: nop
000339f0: mov    r9,rbx
000339f3: mov    r8,rax
000339f6: mov    rdx,r14
000339f9: lea    rcx,[rsp+0x278]
00033a01: call   0x1e5dcc2f700
00033a06: jmp    0x1e5dcc33a51
00033a08: movdqu XMMWORD PTR [rsp+0x280],xmm12
00033a12: mov    QWORD PTR [rsp+0x290],0xf
00033a1e: mov    rax,QWORD PTR [rip+0x61057b]        # 0x1e5dd243fa0
00033a25: mov    DWORD PTR [rsp+0x278],eax
00033a2c: movzx  eax,WORD PTR [rip+0x610571]        # 0x1e5dd243fa4
00033a33: mov    WORD PTR [rsp+0x27c],ax
00033a3b: movzx  eax,BYTE PTR [rip+0x610564]        # 0x1e5dd243fa6
00033a42: mov    BYTE PTR [rsp+0x27e],al
00033a49: mov    BYTE PTR [rsp+0x27f],0x0
00033a51: or     DWORD PTR [rsp+0x4468],0x40
00033a59: mov    rdi,QWORD PTR [rsp+0x48]
00033a5e: lea    rcx,[rdi+0x60]
00033a62: lea    rdx,[rsp+0x278]
00033a6a: call   0x1e5dcc1eb30
00033a6f: lea    rcx,[rsp+0x278]
00033a77: call   0x1e5dcc10ce0
00033a7c: mov    r14,QWORD PTR [rsp+0x70]
00033a81: jmp    0x1e5dcc33a9e
00033a83: mov    rdi,QWORD PTR [rsp+0x48]
00033a88: lea    rcx,[rdi+0x60]
00033a8c: mov    r8d,0x7
00033a92: lea    rdx,[rip+0x610507]        # 0x1e5dd243fa0
00033a99: call   0x1e5dcc2a700
00033a9e: mov    rax,QWORD PTR [r13+0x0]
00033aa2: mov    rdx,QWORD PTR [rax+0x370]
00033aa9: mov    rcx,r13
00033aac: call   rdx
00033aae: movd   xmm0,eax
00033ab2: cvtdq2ps xmm0,xmm0
00033ab5: movss  DWORD PTR [rdi+0xb8],xmm0
00033abd: lea    rdx,[rip+0x60fd3c]        # 0x1e5dd243800
00033ac4: mov    rcx,r13
00033ac7: call   0x1e5dcc06cb0
00033acc: test   rax,rax
00033acf: je     0x1e5dcc33adc
00033ad1: cmp    DWORD PTR [rax+r13*1],0x0
00033ad6: jge    0x1e5dcc33adc
00033ad8: xor    eax,eax
00033ada: jmp    0x1e5dcc33af4
00033adc: lea    rdx,[rip+0x60fd1d]        # 0x1e5dd243800
00033ae3: mov    rcx,r13
00033ae6: call   0x1e5dcc06cb0
00033aeb: test   rax,rax
00033aee: je     0x1e5dcc33af4
00033af0: mov    eax,DWORD PTR [rax+r13*1]
00033af4: movd   xmm0,eax
00033af8: cvtdq2ps xmm0,xmm0
00033afb: movss  DWORD PTR [rdi+0xbc],xmm0
00033b03: xorps  xmm1,xmm1
00033b06: movups XMMWORD PTR [rsp+0x1d0],xmm1
00033b0e: xorps  xmm0,xmm0
00033b11: movdqu XMMWORD PTR [rsp+0x1e0],xmm0
00033b1a: mov    ecx,0x20
00033b1f: call   0x1e5dcc108e0
00033b24: mov    QWORD PTR [rsp+0x1d0],rax
00033b2c: movdqu XMMWORD PTR [rsp+0x1e0],xmm13
00033b36: movups xmm0,XMMWORD PTR [rip+0x62be53]        # 0x1e5dd25f990
00033b3d: movups XMMWORD PTR [rax],xmm0
00033b40: mov    BYTE PTR [rax+0x10],0x0
00033b44: mov    esi,DWORD PTR [rsp+0x4468]
00033b4b: or     esi,0x4
00033b4e: mov    DWORD PTR [rsp+0x4468],esi
00033b55: mov    DWORD PTR [rsp+0x4478],esi
00033b5c: lea    r8,[rsp+0x1d0]
00033b64: lea    rdx,[rsp+0xe80]
00033b6c: lea    rcx,[rip+0xb3a68d]        # 0x1e5dd76e200
00033b73: call   0x1e5dcc10600
00033b78: mov    rax,QWORD PTR [rax]
00033b7b: cmp    BYTE PTR [rax+0x30],0x0
00033b7f: je     0x1e5dcc33b8f
00033b81: cmp    QWORD PTR [rip+0x7b656f],0x0        # 0x1e5dd3ea0f8
00033b89: je     0x1e5dcc33b8f
00033b8b: mov    bl,0x1
00033b8d: jmp    0x1e5dcc33b91
00033b8f: xor    bl,bl
00033b91: test   sil,0x4
00033b95: je     0x1e5dcc33bd5
00033b97: and    esi,0xfffffffb
00033b9a: mov    DWORD PTR [rsp+0x4468],esi
00033ba1: mov    r8,QWORD PTR [rsp+0x1e8]
00033ba9: cmp    r8,0xf
00033bad: jbe    0x1e5dcc33bc4
00033baf: mov    rdx,QWORD PTR [rsp+0x1d0]
00033bb7: lea    rcx,[rsp+0x1d0]
00033bbf: call   0x1e5dcc11830
00033bc4: movdqu XMMWORD PTR [rsp+0x1e0],xmm6
00033bcd: mov    BYTE PTR [rsp+0x1d0],0x0
00033bd5: test   bl,bl
00033bd7: je     0x1e5dcc33c8b
00033bdd: lea    rdx,[rip+0x62c304]        # 0x1e5dd25fee8
00033be4: mov    rcx,r13
00033be7: call   0x1e5dcc06cb0
00033bec: test   rax,rax
00033bef: je     0x1e5dcc33bf5
00033bf1: mov    eax,DWORD PTR [rax+r13*1]
00033bf5: movd   xmm0,eax
00033bf9: cvtdq2ps xmm0,xmm0
00033bfc: movss  DWORD PTR [rdi+0xc0],xmm0
00033c04: mov    rax,QWORD PTR [r13+0x0]
00033c08: mov    rdx,QWORD PTR [rax+0x20]
00033c0c: mov    rcx,r13
00033c0f: call   rdx
00033c11: mov    rcx,rax
00033c14: test   rax,rax
00033c17: jne    0x1e5dcc33c20
00033c19: mov    edi,0xffffffff
00033c1e: jmp    0x1e5dcc33c2b
00033c20: mov    rax,QWORD PTR [rax]
00033c23: mov    rdx,QWORD PTR [rax+0x48]
00033c27: call   rdx
00033c29: mov    edi,eax
00033c2b: mov    rbx,QWORD PTR [rip+0x7b64c6]        # 0x1e5dd3ea0f8
00033c32: lea    rdx,[rip+0x62c2df]        # 0x1e5dd25ff18
00033c39: mov    rcx,rbx
00033c3c: call   0x1e5dcc06cb0
00033c41: mov    rdx,rax
00033c44: test   rax,rax
00033c47: jne    0x1e5dcc33c62
00033c49: movd   xmm0,eax
00033c4d: cvtdq2ps xmm0,xmm0
00033c50: mov    rdi,QWORD PTR [rsp+0x48]
00033c55: mov    rax,rdi
00033c58: movss  DWORD PTR [rax+0xc4],xmm0
00033c60: jmp    0x1e5dcc33cb3
00033c62: lea    eax,[rdi*4+0x0]
00033c69: movsxd rcx,eax
00033c6c: add    rcx,rbx
00033c6f: mov    eax,DWORD PTR [rcx+rdx*1]
00033c72: movd   xmm0,eax
00033c76: cvtdq2ps xmm0,xmm0
00033c79: mov    rdi,QWORD PTR [rsp+0x48]
00033c7e: mov    rax,rdi
00033c81: movss  DWORD PTR [rax+0xc4],xmm0
00033c89: jmp    0x1e5dcc33cb3
00033c8b: mov    DWORD PTR [rdi+0xc0],0x42c80000
00033c95: movaps xmm0,xmm7
00033c98: mov    rax,rdi
00033c9b: movss  DWORD PTR [rax+0xc4],xmm0
00033ca3: jmp    0x1e5dcc33cb3
00033ca5: mov    BYTE PTR [rdi+0x94],0x0
00033cac: mov    esi,DWORD PTR [rsp+0x4468]
00033cb3: cmp    QWORD PTR [rip+0x6c6d06],r13        # 0x1e5dd2fa9c0
00033cba: je     0x1e5dcc33cc9
00033cbc: cmp    QWORD PTR [rip+0x6c688d],r13        # 0x1e5dd2fa550
00033cc3: jne    0x1e5dcc33d5a
00033cc9: movsd  xmm0,QWORD PTR [rdi+0x180]
00033cd1: mov    eax,DWORD PTR [rdi+0x188]
00033cd7: mov    DWORD PTR [rsp+0xb8],eax
00033cde: movsd  QWORD PTR [rsp+0xb0],xmm0
00033ce7: ucomiss xmm0,xmm7
00033cea: jp     0x1e5dcc33d09
00033cec: jne    0x1e5dcc33d09
00033cee: movss  xmm0,DWORD PTR [rsp+0xb4]
00033cf7: ucomiss xmm0,xmm7
00033cfa: jp     0x1e5dcc33d09
00033cfc: jne    0x1e5dcc33d09
00033cfe: movd   xmm0,eax
00033d02: ucomiss xmm0,xmm7
00033d05: jp     0x1e5dcc33d09
00033d07: je     0x1e5dcc33d5a
00033d09: mov    QWORD PTR [rsp+0xd8],0x0
00033d15: mov    DWORD PTR [rsp+0xe0],0x0
00033d20: mov    r8b,0x1
00033d23: lea    rdx,[rsp+0xd8]
00033d2b: lea    rcx,[rsp+0xb0]
00033d33: call   0x1e5dcc07930
00033d38: test   al,al
00033d3a: je     0x1e5dcc33d5a
00033d3c: movsd  xmm0,QWORD PTR [rsp+0xd8]
00033d45: movsd  QWORD PTR [rdi+0xd8],xmm0
00033d4d: mov    eax,DWORD PTR [rsp+0xe0]
00033d54: mov    DWORD PTR [rdi+0xe0],eax
00033d5a: xorps  xmm0,xmm0
00033d5d: movups XMMWORD PTR [rsp+0x238],xmm0
00033d65: xorps  xmm1,xmm1
00033d68: movdqu XMMWORD PTR [rsp+0x248],xmm1
00033d71: mov    ecx,0x20
00033d76: call   0x1e5dcc108e0
00033d7b: mov    rdx,rax
00033d7e: mov    QWORD PTR [rsp+0x238],rax
00033d86: movdqa xmm0,XMMWORD PTR [rip+0x64fcb2]        # 0x1e5dd283a40
00033d8e: movdqu XMMWORD PTR [rsp+0x248],xmm0
00033d97: movups xmm0,XMMWORD PTR [rip+0x62bcfa]        # 0x1e5dd25fa98
00033d9e: movups XMMWORD PTR [rax],xmm0
00033da1: movsd  xmm0,QWORD PTR [rip+0x62bcff]        # 0x1e5dd25faa8
00033da9: movsd  QWORD PTR [rax+0x10],xmm0
00033dae: movzx  ecx,WORD PTR [rip+0x62bcfb]        # 0x1e5dd25fab0
00033db5: mov    WORD PTR [rax+0x18],cx
00033db9: movzx  eax,BYTE PTR [rip+0x62bcf2]        # 0x1e5dd25fab2
00033dc0: mov    BYTE PTR [rdx+0x1a],al
00033dc3: mov    BYTE PTR [rdx+0x1b],0x0
00033dc7: lea    r8,[rsp+0x238]
00033dcf: lea    rdx,[rsp+0xe90]
00033dd7: lea    rcx,[rip+0xb3a422]        # 0x1e5dd76e200
00033dde: call   0x1e5dcc10600
00033de3: mov    rax,QWORD PTR [rax]
00033de6: movzx  ebx,BYTE PTR [rax+0x30]
00033dea: mov    rdx,QWORD PTR [rsp+0x250]
00033df2: cmp    rdx,0xf
00033df6: jbe    0x1e5dcc33e2d
00033df8: inc    rdx
00033dfb: mov    rcx,QWORD PTR [rsp+0x238]
00033e03: mov    rax,rcx
00033e06: cmp    rdx,0x1000
00033e0d: jb     0x1e5dcc33e28
00033e0f: add    rdx,0x27
00033e13: mov    rcx,QWORD PTR [rcx-0x8]
00033e17: sub    rax,rcx
00033e1a: sub    rax,0x8
00033e1e: cmp    rax,0x1f
00033e22: ja     0x1e5dcc34fa4
00033e28: call   0x1e5dd09c290
00033e2d: movdqu XMMWORD PTR [rsp+0x248],xmm6
00033e36: mov    BYTE PTR [rsp+0x238],0x0
00033e3e: test   bl,bl
00033e40: je     0x1e5dcc33fe6
00033e46: mov    QWORD PTR [rsp+0x390],0x0
00033e52: mov    DWORD PTR [rsp+0x398],0x0
00033e5d: mov    QWORD PTR [rsp+0x3a0],0x0
00033e69: mov    DWORD PTR [rsp+0x3a8],0x0
00033e74: mov    QWORD PTR [rsp+0x3b0],0x0
00033e80: mov    DWORD PTR [rsp+0x3b8],0x0
00033e8b: mov    QWORD PTR [rsp+0x3c0],0x0
00033e97: mov    DWORD PTR [rsp+0x3c8],0x0
00033ea2: xorps  xmm0,xmm0
00033ea5: movups XMMWORD PTR [rsp+0xf00],xmm0
00033ead: xorps  xmm1,xmm1
00033eb0: movups XMMWORD PTR [rsp+0xf10],xmm1
00033eb8: mov    DWORD PTR [rsp+0xf20],0x0
00033ec3: lea    rax,[rip+0x60faa6]        # 0x1e5dd243970
00033eca: mov    QWORD PTR [rsp+0x8d0],rax
00033ed2: mov    DWORD PTR [rsp+0x8e8],0x0
00033edd: lea    rdx,[rsp+0xb88]
00033ee5: mov    rcx,r13
00033ee8: call   0x1e5dcc07470
00033eed: movsd  xmm0,QWORD PTR [rax]
00033ef1: movsd  QWORD PTR [rsp+0x380],xmm0
00033efa: mov    ebx,DWORD PTR [rax+0x8]
00033efd: lea    rdx,[rsp+0xb94]
00033f05: mov    rcx,r14
00033f08: call   0x1e5dcc07470
00033f0d: movsd  xmm0,QWORD PTR [rax]
00033f11: movsd  QWORD PTR [rsp+0x4d0],xmm0
00033f1a: mov    eax,DWORD PTR [rax+0x8]
00033f1d: movsd  QWORD PTR [rsp+0x390],xmm0
00033f26: mov    DWORD PTR [rsp+0x398],eax
00033f2d: movss  xmm0,DWORD PTR [rsp+0x380]
00033f36: subss  xmm0,DWORD PTR [rsp+0x4d0]
00033f3f: movss  DWORD PTR [rsp+0x3a0],xmm0
00033f48: movss  xmm1,DWORD PTR [rsp+0x384]
00033f51: subss  xmm1,DWORD PTR [rsp+0x4d4]
00033f5a: movss  DWORD PTR [rsp+0x3a4],xmm1
00033f63: movd   xmm2,ebx
00033f67: movd   xmm0,eax
00033f6b: subss  xmm2,xmm0
00033f6f: movss  DWORD PTR [rsp+0x3a8],xmm2
00033f78: mov    WORD PTR [rsp+0x3d8],0x101
00033f82: mov    QWORD PTR [rsp+0x8d8],r14
00033f8a: mov    rcx,QWORD PTR [rip+0x7b6907]        # 0x1e5dd3ea898
00033f91: mov    rax,QWORD PTR [rcx]
00033f94: mov    r10,QWORD PTR [rax+0x20]
00033f98: lea    rax,[rsp+0xf00]
00033fa0: mov    QWORD PTR [rsp+0x20],rax
00033fa5: lea    r9,[rsp+0x8d0]
00033fad: mov    r8d,0x46004003
00033fb3: lea    rdx,[rsp+0x390]
00033fbb: call   r10
00033fbe: mov    rax,QWORD PTR [rsp+0xf58]
00033fc6: test   rax,rax
00033fc9: je     0x1e5dcc33fd0
00033fcb: cmp    rax,r13
00033fce: je     0x1e5dcc33fdf
00033fd0: movss  xmm0,DWORD PTR [rsp+0xf2c]
00033fd9: comiss xmm0,xmm10
00033fdd: jb     0x1e5dcc33fe6
00033fdf: mov    BYTE PTR [rdi+0x96],0x1
00033fe6: mov    rax,QWORD PTR [r13+0x0]
00033fea: mov    rdx,QWORD PTR [rax+0x28]
00033fee: mov    rcx,r13
00033ff1: call   rdx
00033ff3: mov    rcx,QWORD PTR [rax]
00033ff6: mov    rdx,QWORD PTR [rcx+0x48]
00033ffa: mov    rcx,rax
00033ffd: call   rdx
00033fff: mov    rcx,QWORD PTR [rip+0x7b687a]        # 0x1e5dd3ea880
00034006: mov    rdx,QWORD PTR [rcx]
00034009: mov    r8,QWORD PTR [rdx+0xe0]
00034010: mov    rdx,rax
00034013: call   r8
00034016: mov    r12,rax
00034019: test   rax,rax
0003401c: je     0x1e5dcc340da
00034022: mov    rcx,QWORD PTR [r13+0x0]
00034026: mov    rdx,QWORD PTR [rcx+0x20]
0003402a: mov    rcx,r13
0003402d: call   rdx
0003402f: mov    rcx,QWORD PTR [rax]
00034032: mov    rdx,QWORD PTR [rcx+0x40]
00034036: mov    rcx,rax
00034039: call   rdx
0003403b: test   al,al
0003403d: jne    0x1e5dcc340da
00034043: xorps  xmm0,xmm0
00034046: movups XMMWORD PTR [rsp+0x6a0],xmm0
0003404e: xorps  xmm1,xmm1
00034051: movdqu XMMWORD PTR [rsp+0x6b0],xmm1
0003405a: mov    ecx,0x20
0003405f: call   0x1e5dcc108e0
00034064: mov    QWORD PTR [rsp+0x6a0],rax
0003406c: movdqa xmm0,XMMWORD PTR [rip+0x64f94c]        # 0x1e5dd2839c0
00034074: movdqu XMMWORD PTR [rsp+0x6b0],xmm0
0003407d: movups xmm0,XMMWORD PTR [rip+0x62b934]        # 0x1e5dd25f9b8
00034084: movups XMMWORD PTR [rax],xmm0
00034087: movzx  ecx,WORD PTR [rip+0x62b93a]        # 0x1e5dd25f9c8
0003408e: mov    WORD PTR [rax+0x10],cx
00034092: movzx  ecx,BYTE PTR [rip+0x62b931]        # 0x1e5dd25f9ca
00034099: mov    BYTE PTR [rax+0x12],cl
0003409c: mov    BYTE PTR [rax+0x13],0x0
000340a0: or     esi,0x8
000340a3: mov    DWORD PTR [rsp+0x4468],esi
000340aa: mov    DWORD PTR [rsp+0x4478],esi
000340b1: lea    r8,[rsp+0x6a0]
000340b9: lea    rdx,[rsp+0xec0]
000340c1: lea    rcx,[rip+0xb3a138]        # 0x1e5dd76e200
000340c8: call   0x1e5dcc10600
000340cd: mov    rax,QWORD PTR [rax]
000340d0: cmp    BYTE PTR [rax+0x30],0x0
000340d4: je     0x1e5dcc340da
000340d6: mov    bl,0x1
000340d8: jmp    0x1e5dcc340dc
000340da: xor    bl,bl
000340dc: test   sil,0x8
000340e0: je     0x1e5dcc340f9
000340e2: and    esi,0xfffffff7
000340e5: mov    DWORD PTR [rsp+0x4468],esi
000340ec: lea    rcx,[rsp+0x6a0]
000340f4: call   0x1e5dcc10ce0
000340f9: mov    rax,QWORD PTR [rdi+0x150]
00034100: mov    rcx,QWORD PTR [rdi+0x158]
00034107: test   bl,bl
00034109: je     0x1e5dcc34330
0003410f: cmp    rax,rcx
00034112: je     0x1e5dcc34120
00034114: mov    QWORD PTR [rdi+0x158],rax
0003411b: nop    DWORD PTR [rax+rax*1+0x0]
00034120: mov    rcx,r13
00034123: call   0x1e5dcc07500
00034128: movsd  QWORD PTR [rsp+0x20],xmm8
0003412f: mov    r9d,0x100
00034135: lea    rdx,[rsp+0x1370]
0003413d: mov    rcx,r13
00034140: call   0x1e5dcc07160
00034145: test   al,al
00034147: je     0x1e5dcc3433c
0003414d: xor    ebx,ebx
0003414f: nop
00034150: cmp    ebx,DWORD PTR [r12+0x9c]
00034158: jge    0x1e5dcc3433c
0003415e: movsxd rdx,ebx
00034161: movsxd rax,DWORD PTR [r12+0xa0]
00034169: imul   r9,rdx,0xd8
00034170: add    rax,r12
00034173: add    r9,rax
00034176: je     0x1e5dcc34329
0003417c: test   DWORD PTR [r9+0xa0],0x100
00034187: je     0x1e5dcc34329
0003418d: movsxd rcx,DWORD PTR [r9+0x4]
00034191: cmp    ecx,0xffffffff
00034194: je     0x1e5dcc34329
0003419a: lea    rax,[rdx+rdx*2]
0003419e: add    rax,rax
000341a1: movss  xmm0,DWORD PTR [rsp+rax*8+0x139c]
000341aa: movss  xmm1,DWORD PTR [rsp+rax*8+0x138c]
000341b3: movss  xmm2,DWORD PTR [rsp+rax*8+0x137c]
000341bc: lea    rcx,[rcx+rcx*2]
000341c0: shl    rcx,0x4
000341c4: ucomiss xmm7,xmm2
000341c7: jp     0x1e5dcc341dd
000341c9: jne    0x1e5dcc341dd
000341cb: ucomiss xmm7,xmm1
000341ce: jp     0x1e5dcc341dd
000341d0: jne    0x1e5dcc341dd
000341d2: ucomiss xmm7,xmm0
000341d5: jp     0x1e5dcc341dd
000341d7: je     0x1e5dcc34329
000341dd: ucomiss xmm7,DWORD PTR [rsp+rcx*1+0x137c]
000341e5: jp     0x1e5dcc34205
000341e7: jne    0x1e5dcc34205
000341e9: ucomiss xmm7,DWORD PTR [rsp+rcx*1+0x138c]
000341f1: jp     0x1e5dcc34205
000341f3: jne    0x1e5dcc34205
000341f5: ucomiss xmm7,DWORD PTR [rsp+rcx*1+0x139c]
000341fd: jp     0x1e5dcc34205
000341ff: je     0x1e5dcc34329
00034205: mov    QWORD PTR [rsp+0xe8],0x0
00034211: mov    DWORD PTR [rsp+0xf0],0x0
0003421c: movss  DWORD PTR [rsp+0x168],xmm2
00034225: movss  DWORD PTR [rsp+0x16c],xmm1
0003422e: movss  DWORD PTR [rsp+0x170],xmm0
00034237: mov    r8b,0x1
0003423a: lea    rdx,[rsp+0xe8]
00034242: lea    rcx,[rsp+0x168]
0003424a: call   0x1e5dcc07930
0003424f: test   al,al
00034251: je     0x1e5dcc34329
00034257: mov    QWORD PTR [rsp+0xf8],0x0
00034263: mov    DWORD PTR [rsp+0x100],0x0
0003426e: movsxd rax,DWORD PTR [r9+0x4]
00034272: lea    rcx,[rax+rax*2]
00034276: add    rcx,rcx
00034279: movss  xmm2,DWORD PTR [rsp+rcx*8+0x139c]
00034282: movss  xmm1,DWORD PTR [rsp+rcx*8+0x138c]
0003428b: movss  xmm0,DWORD PTR [rsp+rcx*8+0x137c]
00034294: movss  DWORD PTR [rsp+0x174],xmm0
0003429d: movss  DWORD PTR [rsp+0x178],xmm1
000342a6: movss  DWORD PTR [rsp+0x17c],xmm2
000342af: lea    rdx,[rsp+0xf8]
000342b7: lea    rcx,[rsp+0x174]
000342bf: call   0x1e5dcc07930
000342c4: test   al,al
000342c6: je     0x1e5dcc34329
000342c8: lea    rcx,[rsp+0x4e0]
000342d0: call   0x1e5dcc29bd0
000342d5: movsd  xmm0,QWORD PTR [rsp+0xe8]
000342de: movsd  QWORD PTR [rsp+0x4e0],xmm0
000342e7: mov    eax,DWORD PTR [rsp+0xf0]
000342ee: mov    DWORD PTR [rsp+0x4e8],eax
000342f5: movsd  xmm0,QWORD PTR [rsp+0xf8]
000342fe: movsd  QWORD PTR [rsp+0x4ec],xmm0
00034307: mov    eax,DWORD PTR [rsp+0x100]
0003430e: mov    DWORD PTR [rsp+0x4f4],eax
00034315: lea    rcx,[rdi+0x150]
0003431c: lea    rdx,[rsp+0x4e0]
00034324: call   0x1e5dcc36990
00034329: inc    ebx
0003432b: jmp    0x1e5dcc34150
00034330: cmp    rax,rcx
00034333: je     0x1e5dcc3433c
00034335: mov    QWORD PTR [rdi+0x158],rax
0003433c: mov    rax,QWORD PTR [r13+0x0]
00034340: mov    rdx,QWORD PTR [rax+0x20]
00034344: mov    rcx,r13
00034347: call   rdx
00034349: mov    rcx,rax
0003434c: test   rax,rax
0003434f: jne    0x1e5dcc34358
00034351: mov    eax,0xffffffff
00034356: jmp    0x1e5dcc34361
00034358: mov    rax,QWORD PTR [rax]
0003435b: mov    rdx,QWORD PTR [rax+0x48]
0003435f: call   rdx
00034361: cdqe
00034363: cmp    rax,0x81
00034369: jae    0x1e5dcc34f85
0003436f: lea    r15,[rax+rax*4]
00034373: test   r12,r12
00034376: je     0x1e5dcc344ad
0003437c: mov    rax,QWORD PTR [r13+0x0]
00034380: mov    rdx,QWORD PTR [rax+0x20]
00034384: mov    rcx,r13
00034387: call   rdx
00034389: mov    rcx,QWORD PTR [rax]
0003438c: mov    rdx,QWORD PTR [rcx+0x40]
00034390: mov    rcx,rax
00034393: call   rdx
00034395: lea    r13,[rip+0x7a0724]        # 0x1e5dd3d4ac0
0003439c: test   al,al
0003439e: jne    0x1e5dcc344b4
000343a4: cmp    QWORD PTR [r13+r15*8+0x50],0x0
000343aa: je     0x1e5dcc344b4
000343b0: xorps  xmm0,xmm0
000343b3: movups XMMWORD PTR [rsp+0x258],xmm0
000343bb: xorps  xmm1,xmm1
000343be: movdqu XMMWORD PTR [rsp+0x268],xmm1
000343c7: mov    ecx,0x20
000343cc: call   0x1e5dcc108e0
000343d1: mov    QWORD PTR [rsp+0x258],rax
000343d9: movdqa xmm0,XMMWORD PTR [rip+0x64f5ef]        # 0x1e5dd2839d0
000343e1: movdqu XMMWORD PTR [rsp+0x268],xmm0
000343ea: movups xmm0,XMMWORD PTR [rip+0x62b5df]        # 0x1e5dd25f9d0
000343f1: movups XMMWORD PTR [rax],xmm0
000343f4: mov    ecx,DWORD PTR [rip+0x62b5e6]        # 0x1e5dd25f9e0
000343fa: mov    DWORD PTR [rax+0x10],ecx
000343fd: mov    BYTE PTR [rax+0x14],0x0
00034401: or     esi,0x10
00034404: mov    DWORD PTR [rsp+0x4468],esi
0003440b: mov    DWORD PTR [rsp+0x4478],esi
00034412: lea    r8,[rsp+0x258]
0003441a: lea    rdx,[rsp+0xeb0]
00034422: lea    rcx,[rip+0xb39dd7]        # 0x1e5dd76e200
00034429: call   0x1e5dcc10600
0003442e: mov    rax,QWORD PTR [rax]
00034431: cmp    BYTE PTR [rax+0x30],0x0
00034435: je     0x1e5dcc344b4
00034437: xorps  xmm0,xmm0
0003443a: movups XMMWORD PTR [rsp+0x1f0],xmm0
00034442: movdqu XMMWORD PTR [rsp+0x200],xmm15
0003444c: movsd  xmm0,QWORD PTR [rip+0x60f564]        # 0x1e5dd2439b8
00034454: movsd  QWORD PTR [rsp+0x1f0],xmm0
0003445d: movzx  eax,BYTE PTR [rip+0x60f55c]        # 0x1e5dd2439c0
00034464: mov    BYTE PTR [rsp+0x1f8],al
0003446b: mov    BYTE PTR [rsp+0x1f9],0x0
00034473: or     esi,0x20
00034476: mov    DWORD PTR [rsp+0x4468],esi
0003447d: mov    DWORD PTR [rsp+0x4478],esi
00034484: lea    r8,[rsp+0x1f0]
0003448c: lea    rdx,[rsp+0xe60]
00034494: lea    rcx,[rip+0xb39d65]        # 0x1e5dd76e200
0003449b: call   0x1e5dcc10600
000344a0: mov    rax,QWORD PTR [rax]
000344a3: cmp    BYTE PTR [rax+0x30],0x0
000344a7: je     0x1e5dcc344b4
000344a9: mov    bl,0x1
000344ab: jmp    0x1e5dcc344b6
000344ad: lea    r13,[rip+0x7a060c]        # 0x1e5dd3d4ac0
000344b4: xor    bl,bl
000344b6: test   sil,0x20
000344ba: je     0x1e5dcc3451a
000344bc: and    esi,0xffffffdf
000344bf: mov    DWORD PTR [rsp+0x4468],esi
000344c6: mov    rdx,QWORD PTR [rsp+0x208]
000344ce: cmp    rdx,0xf
000344d2: jbe    0x1e5dcc34509
000344d4: inc    rdx
000344d7: mov    rcx,QWORD PTR [rsp+0x1f0]
000344df: mov    rax,rcx
000344e2: cmp    rdx,0x1000
000344e9: jb     0x1e5dcc34504
000344eb: add    rdx,0x27
000344ef: mov    rcx,QWORD PTR [rcx-0x8]
000344f3: sub    rax,rcx
000344f6: sub    rax,0x8
000344fa: cmp    rax,0x1f
000344fe: ja     0x1e5dcc34f8b
00034504: call   0x1e5dd09c290
00034509: movdqu XMMWORD PTR [rsp+0x200],xmm6
00034512: mov    BYTE PTR [rsp+0x1f0],0x0
0003451a: test   sil,0x10
0003451e: je     0x1e5dcc3457e
00034520: and    esi,0xffffffef
00034523: mov    DWORD PTR [rsp+0x4468],esi
0003452a: mov    rdx,QWORD PTR [rsp+0x270]
00034532: cmp    rdx,0xf
00034536: jbe    0x1e5dcc3456d
00034538: inc    rdx
0003453b: mov    rcx,QWORD PTR [rsp+0x258]
00034543: mov    rax,rcx
00034546: cmp    rdx,0x1000
0003454d: jb     0x1e5dcc34568
0003454f: add    rdx,0x27
00034553: mov    rcx,QWORD PTR [rcx-0x8]
00034557: sub    rax,rcx
0003455a: sub    rax,0x8
0003455e: cmp    rax,0x1f
00034562: ja     0x1e5dcc34fa4
00034568: call   0x1e5dd09c290
0003456d: movdqu XMMWORD PTR [rsp+0x268],xmm6
00034576: mov    BYTE PTR [rsp+0x258],0x0
0003457e: mov    rax,QWORD PTR [rdi+0x168]
00034585: mov    rcx,QWORD PTR [rdi+0x170]
0003458c: test   bl,bl
0003458e: je     0x1e5dcc34a7b
00034594: cmp    rax,rcx
00034597: je     0x1e5dcc345a0
00034599: mov    QWORD PTR [rdi+0x170],rax
000345a0: xorps  xmm0,xmm0
000345a3: movups XMMWORD PTR [rsp+0x2b8],xmm0
000345ab: xorps  xmm1,xmm1
000345ae: movdqu XMMWORD PTR [rsp+0x2c8],xmm1
000345b7: mov    ecx,0x20
000345bc: call   0x1e5dcc108e0
000345c1: mov    QWORD PTR [rsp+0x2b8],rax
000345c9: movdqu XMMWORD PTR [rsp+0x2c8],xmm14
000345d3: movups xmm0,XMMWORD PTR [rip+0x62b466]        # 0x1e5dd25fa40
000345da: movups XMMWORD PTR [rax],xmm0
000345dd: movsd  xmm0,QWORD PTR [rip+0x62b46b]        # 0x1e5dd25fa50
000345e5: movsd  QWORD PTR [rax+0x10],xmm0
000345ea: mov    BYTE PTR [rax+0x18],0x0
000345ee: lea    r8,[rsp+0x2b8]
000345f6: lea    rdx,[rsp+0xe50]
000345fe: lea    rcx,[rip+0xb39bfb]        # 0x1e5dd76e200
00034605: call   0x1e5dcc10600
0003460a: mov    rax,QWORD PTR [rax]
0003460d: movzx  ebx,BYTE PTR [rax+0x30]
00034611: mov    rdx,QWORD PTR [rsp+0x2d0]
00034619: cmp    rdx,0xf
0003461d: jbe    0x1e5dcc34654
0003461f: inc    rdx
00034622: mov    rcx,QWORD PTR [rsp+0x2b8]
0003462a: mov    rax,rcx
0003462d: cmp    rdx,0x1000
00034634: jb     0x1e5dcc3464f
00034636: add    rdx,0x27
0003463a: mov    rcx,QWORD PTR [rcx-0x8]
0003463e: sub    rax,rcx
00034641: sub    rax,0x8
00034645: cmp    rax,0x1f
00034649: ja     0x1e5dcc34fa4
0003464f: call   0x1e5dd09c290
00034654: movdqu XMMWORD PTR [rsp+0x2c8],xmm6
0003465d: mov    BYTE PTR [rsp+0x2b8],0x0
00034665: test   bl,bl
00034667: je     0x1e5dcc34898
0003466d: mov    rsi,QWORD PTR [r13+r15*8+0x48]
00034672: mov    r14,QWORD PTR [r13+r15*8+0x50]
00034677: add    r14,rsi
0003467a: nop    WORD PTR [rax+rax*1+0x0]
00034680: cmp    rsi,r14
00034683: je     0x1e5dcc34a89
00034689: mov    rcx,QWORD PTR [r13+r15*8+0x40]
0003468e: dec    rcx
00034691: and    rcx,rsi
00034694: mov    rax,QWORD PTR [r13+r15*8+0x38]
00034699: mov    rdi,QWORD PTR [rax+rcx*8]
0003469d: xor    ebx,ebx
0003469f: nop
000346a0: cmp    ebx,DWORD PTR [r12+0x9c]
000346a8: jge    0x1e5dcc34890
000346ae: movsxd rdx,ebx
000346b1: movsxd rax,DWORD PTR [r12+0xa0]
000346b9: imul   r9,rdx,0xd8
000346c0: add    rax,r12
000346c3: add    r9,rax
000346c6: je     0x1e5dcc34889
000346cc: test   DWORD PTR [r9+0xa0],0x100
000346d7: je     0x1e5dcc34889
000346dd: movsxd rcx,DWORD PTR [r9+0x4]
000346e1: cmp    ecx,0xffffffff
000346e4: je     0x1e5dcc34889
000346ea: lea    rax,[rdx+rdx*2]
000346ee: add    rax,rax
000346f1: movss  xmm0,DWORD PTR [rdi+rax*8+0x50]
000346f7: movss  xmm1,DWORD PTR [rdi+rax*8+0x40]
000346fd: movss  xmm2,DWORD PTR [rdi+rax*8+0x30]
00034703: lea    rcx,[rcx+rcx*2]
00034707: shl    rcx,0x4
0003470b: ucomiss xmm7,xmm2
0003470e: jp     0x1e5dcc34724
00034710: jne    0x1e5dcc34724
00034712: ucomiss xmm7,xmm1
00034715: jp     0x1e5dcc34724
00034717: jne    0x1e5dcc34724
00034719: ucomiss xmm7,xmm0
0003471c: jp     0x1e5dcc34724
0003471e: je     0x1e5dcc34889
00034724: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x30]
00034729: jp     0x1e5dcc34743
0003472b: jne    0x1e5dcc34743
0003472d: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x40]
00034732: jp     0x1e5dcc34743
00034734: jne    0x1e5dcc34743
00034736: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x50]
0003473b: jp     0x1e5dcc34743
0003473d: je     0x1e5dcc34889
00034743: mov    QWORD PTR [rsp+0x108],0x0
0003474f: mov    DWORD PTR [rsp+0x110],0x0
0003475a: movss  DWORD PTR [rsp+0x180],xmm2
00034763: movss  DWORD PTR [rsp+0x184],xmm1
0003476c: movss  DWORD PTR [rsp+0x188],xmm0
00034775: mov    r8b,0x1
00034778: lea    rdx,[rsp+0x108]
00034780: lea    rcx,[rsp+0x180]
00034788: call   0x1e5dcc07930
0003478d: test   al,al
0003478f: je     0x1e5dcc34889
00034795: mov    QWORD PTR [rsp+0x118],0x0
000347a1: mov    DWORD PTR [rsp+0x120],0x0
000347ac: movsxd rax,DWORD PTR [r9+0x4]
000347b0: lea    rcx,[rax+rax*2]
000347b4: add    rcx,rcx
000347b7: movss  xmm2,DWORD PTR [rdi+rcx*8+0x50]
000347bd: movss  xmm1,DWORD PTR [rdi+rcx*8+0x40]
000347c3: movss  xmm0,DWORD PTR [rdi+rcx*8+0x30]
000347c9: movss  DWORD PTR [rsp+0x18c],xmm0
000347d2: movss  DWORD PTR [rsp+0x190],xmm1
000347db: movss  DWORD PTR [rsp+0x194],xmm2
000347e4: lea    rdx,[rsp+0x118]
000347ec: lea    rcx,[rsp+0x18c]
000347f4: call   0x1e5dcc07930
000347f9: test   al,al
000347fb: je     0x1e5dcc34889
00034801: movsd  xmm0,QWORD PTR [rsp+0x108]
0003480a: movsd  QWORD PTR [rsp+0x220],xmm0
00034813: mov    eax,DWORD PTR [rsp+0x110]
0003481a: mov    DWORD PTR [rsp+0x228],eax
00034821: movsd  xmm0,QWORD PTR [rsp+0x118]
0003482a: movsd  QWORD PTR [rsp+0x22c],xmm0
00034833: mov    eax,DWORD PTR [rsp+0x120]
0003483a: mov    DWORD PTR [rsp+0x234],eax
00034841: mov    rcx,QWORD PTR [rsp+0x48]
00034846: add    rcx,0x168
0003484d: mov    rdx,QWORD PTR [rcx+0x8]
00034851: cmp    rdx,QWORD PTR [rcx+0x10]
00034855: je     0x1e5dcc3487c
00034857: movups xmm0,XMMWORD PTR [rsp+0x220]
0003485f: movups XMMWORD PTR [rdx],xmm0
00034862: movsd  xmm1,QWORD PTR [rsp+0x230]
0003486b: movsd  QWORD PTR [rdx+0x10],xmm1
00034870: add    QWORD PTR [rcx+0x8],0x18
00034875: inc    ebx
00034877: jmp    0x1e5dcc346a0
0003487c: lea    r8,[rsp+0x220]
00034884: call   0x1e5dcc3a230
00034889: inc    ebx
0003488b: jmp    0x1e5dcc346a0
00034890: inc    rsi
00034893: jmp    0x1e5dcc34680
00034898: mov    rdx,QWORD PTR [r13+r15*8+0x48]
0003489d: dec    rdx
000348a0: add    rdx,QWORD PTR [r13+r15*8+0x50]
000348a5: mov    rax,QWORD PTR [r13+r15*8+0x40]
000348aa: dec    rax
000348ad: and    rdx,rax
000348b0: mov    rax,QWORD PTR [r13+r15*8+0x38]
000348b5: mov    rdi,QWORD PTR [rax+rdx*8]
000348b9: xor    ebx,ebx
000348bb: nop    DWORD PTR [rax+rax*1+0x0]
000348c0: cmp    ebx,DWORD PTR [r12+0x9c]
000348c8: jge    0x1e5dcc34a89
000348ce: movsxd rdx,ebx
000348d1: movsxd rax,DWORD PTR [r12+0xa0]
000348d9: imul   r9,rdx,0xd8
000348e0: add    rax,r12
000348e3: add    r9,rax
000348e6: je     0x1e5dcc34a74
000348ec: test   DWORD PTR [r9+0xa0],0x100
000348f7: je     0x1e5dcc34a74
000348fd: movsxd rcx,DWORD PTR [r9+0x4]
00034901: cmp    ecx,0xffffffff
00034904: je     0x1e5dcc34a74
0003490a: lea    rax,[rdx+rdx*2]
0003490e: add    rax,rax
00034911: movss  xmm0,DWORD PTR [rdi+rax*8+0x50]
00034917: movss  xmm1,DWORD PTR [rdi+rax*8+0x40]
0003491d: movss  xmm2,DWORD PTR [rdi+rax*8+0x30]
00034923: lea    rcx,[rcx+rcx*2]
00034927: shl    rcx,0x4
0003492b: ucomiss xmm7,xmm2
0003492e: jp     0x1e5dcc34944
00034930: jne    0x1e5dcc34944
00034932: ucomiss xmm7,xmm1
00034935: jp     0x1e5dcc34944
00034937: jne    0x1e5dcc34944
00034939: ucomiss xmm7,xmm0
0003493c: jp     0x1e5dcc34944
0003493e: je     0x1e5dcc34a74
00034944: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x30]
00034949: jp     0x1e5dcc34963
0003494b: jne    0x1e5dcc34963
0003494d: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x40]
00034952: jp     0x1e5dcc34963
00034954: jne    0x1e5dcc34963
00034956: ucomiss xmm7,DWORD PTR [rcx+rdi*1+0x50]
0003495b: jp     0x1e5dcc34963
0003495d: je     0x1e5dcc34a74
00034963: mov    QWORD PTR [rsp+0x128],0x0
0003496f: mov    DWORD PTR [rsp+0x130],0x0
0003497a: movss  DWORD PTR [rsp+0x198],xmm2
00034983: movss  DWORD PTR [rsp+0x19c],xmm1
0003498c: movss  DWORD PTR [rsp+0x1a0],xmm0
00034995: mov    r8b,0x1
00034998: lea    rdx,[rsp+0x128]
000349a0: lea    rcx,[rsp+0x198]
000349a8: call   0x1e5dcc07930
000349ad: test   al,al
000349af: je     0x1e5dcc34a74
000349b5: mov    QWORD PTR [rsp+0x60],0x0
000349be: mov    DWORD PTR [rsp+0x68],0x0
000349c6: movsxd rax,DWORD PTR [r9+0x4]
000349ca: lea    rcx,[rax+rax*2]
000349ce: add    rcx,rcx
000349d1: movss  xmm2,DWORD PTR [rdi+rcx*8+0x50]
000349d7: movss  xmm1,DWORD PTR [rdi+rcx*8+0x40]
000349dd: movss  xmm0,DWORD PTR [rdi+rcx*8+0x30]
000349e3: movss  DWORD PTR [rsp+0x1a4],xmm0
000349ec: movss  DWORD PTR [rsp+0x1a8],xmm1
000349f5: movss  DWORD PTR [rsp+0x1ac],xmm2
000349fe: lea    rdx,[rsp+0x60]
00034a03: lea    rcx,[rsp+0x1a4]
00034a0b: call   0x1e5dcc07930
00034a10: test   al,al
00034a12: je     0x1e5dcc34a74
00034a14: lea    rcx,[rsp+0x318]
00034a1c: call   0x1e5dcc29bd0
00034a21: movsd  xmm0,QWORD PTR [rsp+0x128]
00034a2a: movsd  QWORD PTR [rsp+0x318],xmm0
00034a33: mov    eax,DWORD PTR [rsp+0x130]
00034a3a: mov    DWORD PTR [rsp+0x320],eax
00034a41: movsd  xmm0,QWORD PTR [rsp+0x60]
00034a47: movsd  QWORD PTR [rsp+0x324],xmm0
00034a50: mov    eax,DWORD PTR [rsp+0x68]
00034a54: mov    DWORD PTR [rsp+0x32c],eax
00034a5b: mov    rcx,QWORD PTR [rsp+0x48]
00034a60: add    rcx,0x168
00034a67: lea    rdx,[rsp+0x318]
00034a6f: call   0x1e5dcc36990
00034a74: inc    ebx
00034a76: jmp    0x1e5dcc348c0
00034a7b: cmp    rax,rcx
00034a7e: je     0x1e5dcc34a8e
00034a80: mov    QWORD PTR [rdi+0x170],rax
00034a87: jmp    0x1e5dcc34a8e
00034a89: mov    rdi,QWORD PTR [rsp+0x48]
00034a8e: cmp    BYTE PTR [rdi+0x94],0x0
00034a95: je     0x1e5dcc34bd9
00034a9b: mov    r14,QWORD PTR [rip+0xb366be]        # 0x1e5dd76b160
00034aa2: test   r14,r14
00034aa5: je     0x1e5dcc34bd9
00034aab: mov    rax,QWORD PTR [rsp+0x78]
00034ab0: movzx  r12d,BYTE PTR [rax+0xd9]
00034ab8: movzx  r13d,BYTE PTR [rax+0xd8]
00034ac0: lea    rcx,[rsp+0x790]
00034ac8: call   0x1e5dcc57020
00034acd: nop
00034ace: mov    rsi,QWORD PTR [rsp+0x790]
00034ad6: mov    r15,QWORD PTR [rsp+0x798]
00034ade: xchg   ax,ax
00034ae0: cmp    rsi,r15
00034ae3: je     0x1e5dcc34bcb
00034ae9: mov    rbx,QWORD PTR [rsi+0x20]
00034aed: mov    QWORD PTR [rsp+0x2e8],0xf
00034af9: mov    QWORD PTR [rsp+0x2f0],0xf
00034b05: movsd  xmm0,QWORD PTR [rip+0x62b53b]        # 0x1e5dd260048
00034b0d: movsd  QWORD PTR [rsp+0x2d8],xmm0
00034b16: mov    eax,DWORD PTR [rip+0x62b534]        # 0x1e5dd260050
00034b1c: mov    DWORD PTR [rsp+0x2e0],eax
00034b23: movzx  eax,WORD PTR [rip+0x62b52a]        # 0x1e5dd260054
00034b2a: mov    WORD PTR [rsp+0x2e4],ax
00034b32: movzx  eax,BYTE PTR [rip+0x62b51d]        # 0x1e5dd260056
00034b39: mov    BYTE PTR [rsp+0x2e6],al
00034b40: mov    BYTE PTR [rsp+0x2e7],0x0
00034b48: lea    r8,[rsp+0x2d8]
00034b50: mov    rdx,rbx
00034b53: mov    rcx,r14
00034b56: call   0x1e5dcd4cb00
00034b5b: test   al,al
00034b5d: je     0x1e5dcc34bc2
00034b5f: mov    rax,QWORD PTR [rip+0x7b55da]        # 0x1e5dd3ea140
00034b66: mov    rcx,rbx
00034b69: call   rax
00034b6b: mov    edi,eax
00034b6d: mov    cl,0x1
00034b6f: call   0x1e5dcc58280
00034b74: movzx  r9d,r12b
00034b78: movzx  r8d,r13b
00034b7c: mov    rdx,QWORD PTR [rsp+0x48]
00034b81: mov    rcx,rbx
00034b84: call   0x1e5dcc3ce30
00034b89: mov    rdx,QWORD PTR [rsp+0x48]
00034b8e: add    rdx,0x198
00034b95: lea    r9d,[rdi+0x1]
00034b99: mov    QWORD PTR [rsp+0x20],rdx
00034b9e: lea    r8,[rip+0x62b4a3]        # 0x1e5dd260048
00034ba5: mov    rdx,rbx
00034ba8: mov    rcx,r14
00034bab: call   0x1e5dcc3d150
00034bb0: mov    edx,edi
00034bb2: mov    rcx,rbx
00034bb5: call   QWORD PTR [rip+0x7b558d]        # 0x1e5dd3ea148
00034bbb: xor    ecx,ecx
00034bbd: call   0x1e5dcc58280
00034bc2: add    rsi,0x28
00034bc6: jmp    0x1e5dcc34ae0
00034bcb: lea    rcx,[rsp+0x790]
00034bd3: call   0x1e5dcc0eac0
00034bd8: nop
00034bd9: mov    rbx,QWORD PTR [rsp+0x80]
00034be1: test   rbx,rbx
00034be4: je     0x1e5dcc34c7a
00034bea: mov    rdi,QWORD PTR [rsp+0x88]
00034bf2: cmp    rbx,rdi
00034bf5: je     0x1e5dcc34c10
00034bf7: mov    rcx,rbx
00034bfa: call   0x1e5dcc10ce0
00034bff: add    rbx,0x28
00034c03: cmp    rbx,rdi
00034c06: jne    0x1e5dcc34bf7
00034c08: mov    rbx,QWORD PTR [rsp+0x80]
00034c10: mov    rax,QWORD PTR [rsp+0x90]
00034c18: sub    rax,rbx
00034c1b: sar    rax,0x3
00034c1f: movabs rcx,0xcccccccccccccccd
00034c29: imul   rax,rcx
00034c2d: lea    rdx,[rax+rax*4]
00034c31: shl    rdx,0x3
00034c35: mov    rax,rbx
00034c38: cmp    rdx,0x1000
00034c3f: jb     0x1e5dcc34c5a
00034c41: add    rdx,0x27
00034c45: mov    rbx,QWORD PTR [rbx-0x8]
00034c49: sub    rax,rbx
00034c4c: sub    rax,0x8
00034c50: cmp    rax,0x1f
00034c54: ja     0x1e5dcc34fbd
00034c5a: mov    rcx,rbx
00034c5d: call   0x1e5dd09c290
00034c62: xorps  xmm0,xmm0
00034c65: movdqu XMMWORD PTR [rsp+0x80],xmm0
00034c6e: mov    QWORD PTR [rsp+0x90],0x0
00034c7a: movabs rsi,0x6b4b37e18f1f11ae
00034c84: mov    edx,DWORD PTR [rsp+0x50]
00034c88: inc    edx
00034c8a: movabs r12,0x110000100000000
00034c94: jmp    0x1e5dcc31d53
00034c99: xorps  xmm0,xmm0
00034c9c: movups XMMWORD PTR [rsp+0x2f8],xmm0
00034ca4: movdqa xmm1,XMMWORD PTR [rip+0x64ecd4]        # 0x1e5dd283980
00034cac: movdqu XMMWORD PTR [rsp+0x308],xmm1
00034cb5: movsd  xmm0,QWORD PTR [rip+0x62ad73]        # 0x1e5dd25fa30
00034cbd: movsd  QWORD PTR [rsp+0x2f8],xmm0
00034cc6: mov    eax,DWORD PTR [rip+0x62ad6c]        # 0x1e5dd25fa38
00034ccc: mov    DWORD PTR [rsp+0x300],eax
00034cd3: movzx  eax,WORD PTR [rip+0x62ad62]        # 0x1e5dd25fa3c
00034cda: mov    WORD PTR [rsp+0x304],ax
00034ce2: movzx  eax,BYTE PTR [rip+0x62ad55]        # 0x1e5dd25fa3e
00034ce9: mov    BYTE PTR [rsp+0x306],al
00034cf0: mov    BYTE PTR [rsp+0x307],0x0
00034cf8: lea    r8,[rsp+0x2f8]
00034d00: lea    rdx,[rsp+0xe70]
00034d08: lea    rcx,[rip+0xb394f1]        # 0x1e5dd76e200
00034d0f: call   0x1e5dcc10600
00034d14: mov    rax,QWORD PTR [rax]
00034d17: movzx  ebx,BYTE PTR [rax+0x30]
00034d1b: lea    rcx,[rsp+0x2f8]
00034d23: call   0x1e5dcc10ce0
00034d28: test   bl,bl
00034d2a: je     0x1e5dcc34d84
00034d2c: mov    rbx,QWORD PTR [rip+0x7a11ed]        # 0x1e5dd3d5f20
00034d33: lea    r9,[rsp+0xba0]
00034d3b: mov    r8,rbx
00034d3e: mov    rdx,QWORD PTR [rip+0x7a11d3]        # 0x1e5dd3d5f18
00034d45: lea    rcx,[rsp+0x838]
00034d4d: call   0x1e5dcc35fb0
00034d52: mov    r8,QWORD PTR [rax]
00034d55: cmp    r8,rbx
00034d58: je     0x1e5dcc34d8a
00034d5a: mov    rdx,QWORD PTR [rip+0x7a11bf]        # 0x1e5dd3d5f20
00034d61: mov    rcx,rbx
00034d64: call   0x1e5dcc38240
00034d69: mov    rbx,rax
00034d6c: mov    rdx,QWORD PTR [rip+0x7a11ad]        # 0x1e5dd3d5f20
00034d73: mov    rcx,rax
00034d76: call   0x1e5dcc38200
00034d7b: mov    QWORD PTR [rip+0x7a119e],rbx        # 0x1e5dd3d5f20
00034d82: jmp    0x1e5dcc34d8a
00034d84: call   0x1e5dcc36400
00034d89: nop
00034d8a: lea    rcx,[rsp+0xbb8]
00034d92: call   0x1e5dcc0e9c0
00034d97: lea    rcx,[rsp+0xba8]
00034d9f: call   0x1e5dcc0ec70
00034da4: lea    r15,[rip+0x60ebc5]        # 0x1e5dd243970
00034dab: cmp    BYTE PTR [rip+0xb34626],0x0        # 0x1e5dd7693d8
00034db2: je     0x1e5dcc34f30
00034db8: movss  xmm6,DWORD PTR [rip+0x79fc84]        # 0x1e5dd3d4a44
00034dc0: ucomiss xmm6,xmm7
00034dc3: jp     0x1e5dcc34de9
00034dc5: jne    0x1e5dcc34de9
00034dc7: movss  xmm0,DWORD PTR [rip+0x79fc79]        # 0x1e5dd3d4a48
00034dcf: ucomiss xmm0,xmm7
00034dd2: jp     0x1e5dcc34de9
00034dd4: jne    0x1e5dcc34de9
00034dd6: movss  xmm0,DWORD PTR [rip+0x79fc6e]        # 0x1e5dd3d4a4c
00034dde: ucomiss xmm0,xmm7
00034de1: jp     0x1e5dcc34de9
00034de3: je     0x1e5dcc34f29
00034de9: mov    QWORD PTR [rsp+0x98],0x0
00034df5: mov    DWORD PTR [rsp+0xa0],0x0
00034e00: lea    rdx,[rsp+0x98]
00034e08: lea    rcx,[rip+0x79fc41]        # 0x1e5dd3d4a50
00034e0f: call   0x1e5dcc05f00
00034e14: movss  xmm1,DWORD PTR [rip+0x79fc2c]        # 0x1e5dd3d4a48
00034e1c: movss  xmm3,DWORD PTR [rip+0x79fc28]        # 0x1e5dd3d4a4c
00034e24: mov    QWORD PTR [rsp+0x760],0x0
00034e30: mov    DWORD PTR [rsp+0x768],0x0
00034e3b: mov    QWORD PTR [rsp+0x770],0x0
00034e47: mov    DWORD PTR [rsp+0x778],0x0
00034e52: mov    QWORD PTR [rsp+0x8f0],r15
00034e5a: mov    DWORD PTR [rsp+0x908],0x0
00034e65: movaps xmm0,xmm6
00034e68: unpcklps xmm0,xmm1
00034e6b: movsd  QWORD PTR [rsp+0x740],xmm0
00034e74: movss  DWORD PTR [rsp+0x748],xmm3
00034e7d: movss  xmm0,DWORD PTR [rsp+0x98]
00034e86: movss  xmm2,DWORD PTR [rip+0x64e87a]        # 0x1e5dd283708
00034e8e: mulss  xmm0,xmm2
00034e92: addss  xmm0,xmm6
00034e96: subss  xmm0,xmm6
00034e9a: movss  DWORD PTR [rsp+0x750],xmm0
00034ea3: movss  xmm0,DWORD PTR [rsp+0x9c]
00034eac: mulss  xmm0,xmm2
00034eb0: addss  xmm0,xmm1
00034eb4: subss  xmm0,xmm1
00034eb8: movss  DWORD PTR [rsp+0x754],xmm0
00034ec1: movss  xmm1,DWORD PTR [rsp+0xa0]
00034eca: mulss  xmm1,xmm2
00034ece: addss  xmm1,xmm3
00034ed2: subss  xmm1,xmm3
00034ed6: movss  DWORD PTR [rsp+0x758],xmm1
00034edf: mov    WORD PTR [rsp+0x788],0x101
00034ee9: mov    rax,QWORD PTR [rsp+0x70]
00034eee: mov    QWORD PTR [rsp+0x8f8],rax
00034ef6: mov    rcx,QWORD PTR [rip+0x7b599b]        # 0x1e5dd3ea898
00034efd: mov    rax,QWORD PTR [rcx]
00034f00: mov    r10,QWORD PTR [rax+0x20]
00034f04: lea    rax,[rip+0xb34465]        # 0x1e5dd769370
00034f0b: mov    QWORD PTR [rsp+0x20],rax
00034f10: lea    r9,[rsp+0x8f0]
00034f18: mov    r8d,0x200400b
00034f1e: lea    rdx,[rsp+0x740]
00034f26: call   r10
00034f29: mov    BYTE PTR [rip+0xb344a8],0x0        # 0x1e5dd7693d8
00034f30: lea    r11,[rsp+0x4420]
00034f38: movaps xmm6,XMMWORD PTR [r11-0x10]
00034f3d: movaps xmm7,XMMWORD PTR [r11-0x20]
00034f42: movaps xmm8,XMMWORD PTR [r11-0x30]
00034f47: movaps xmm9,XMMWORD PTR [r11-0x40]
00034f4c: movaps xmm10,XMMWORD PTR [r11-0x50]
00034f51: movaps xmm11,XMMWORD PTR [r11-0x60]
00034f56: movaps xmm12,XMMWORD PTR [r11-0x70]
00034f5b: movaps xmm13,XMMWORD PTR [r11-0x80]
00034f60: movaps xmm14,XMMWORD PTR [r11-0x90]
00034f68: movaps xmm15,XMMWORD PTR [r11-0xa0]
00034f70: mov    rsp,r11
00034f73: pop    r15
00034f75: pop    r14
00034f77: pop    r13
00034f79: pop    r12
00034f7b: pop    rdi
00034f7c: pop    rsi
00034f7d: pop    rbx
00034f7e: ret
00034f7f: call   0x1e5dcc15010
00034f84: nop
00034f85: call   0x1e5dcc15010
00034f8a: nop
00034f8b: mov    QWORD PTR [rsp+0x20],0x0
00034f94: xor    r9d,r9d
00034f97: xor    r8d,r8d
00034f9a: xor    edx,edx
00034f9c: xor    ecx,ecx
00034f9e: call   0x1e5dd0c2024
00034fa3: nop
00034fa4: mov    QWORD PTR [rsp+0x20],0x0
00034fad: xor    r9d,r9d
00034fb0: xor    r8d,r8d
00034fb3: xor    edx,edx
00034fb5: xor    ecx,ecx
00034fb7: call   0x1e5dd0c2024
00034fbc: nop
00034fbd: mov    QWORD PTR [rsp+0x20],0x0
00034fc6: xor    r9d,r9d
00034fc9: xor    r8d,r8d
00034fcc: xor    edx,edx
00034fce: xor    ecx,ecx
00034fd0: call   0x1e5dd0c2024
