; FUN_1e5dcf1fc20 RVA 0x31fc20 Ghidra declared body 8006 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0031fc20: mov    rax,rsp
0031fc23: mov    QWORD PTR [rax+0x18],rbx
0031fc27: mov    QWORD PTR [rax+0x20],r9
0031fc2b: mov    QWORD PTR [rax+0x10],rdx
0031fc2f: mov    QWORD PTR [rax+0x8],rcx
0031fc33: push   rbp
0031fc34: push   rsi
0031fc35: push   rdi
0031fc36: push   r12
0031fc38: push   r13
0031fc3a: push   r14
0031fc3c: push   r15
0031fc3e: lea    rbp,[rax-0x158]
0031fc45: sub    rsp,0x220
0031fc4c: movaps XMMWORD PTR [rax-0x48],xmm6
0031fc50: movaps XMMWORD PTR [rax-0x58],xmm7
0031fc54: movaps XMMWORD PTR [rax-0x68],xmm8
0031fc59: movaps XMMWORD PTR [rax-0x78],xmm9
0031fc5e: movaps XMMWORD PTR [rax-0x88],xmm10
0031fc66: movaps XMMWORD PTR [rax-0x98],xmm11
0031fc6e: movaps XMMWORD PTR [rax-0xa8],xmm12
0031fc76: mov    r15,r8
0031fc79: mov    rsi,rdx
0031fc7c: mov    r14,rcx
0031fc7f: xor    r13d,r13d
0031fc82: mov    edi,r13d
0031fc85: mov    DWORD PTR [rbp-0x80],r13d
0031fc89: mov    DWORD PTR [rsp+0x30],r13d
0031fc8e: cmp    BYTE PTR [rip+0x4aed27],dil        # 0x1e5dd3ce9bc
0031fc95: jne    0x1e5dcf21a59
0031fc9b: call   0x1e5dcc1d4b0
0031fca0: test   al,al
0031fca2: je     0x1e5dcf1fcb1
0031fca4: cmp    BYTE PTR [rip+0x84bfc5],dil        # 0x1e5dd76bc70
0031fcab: je     0x1e5dcf21a59
0031fcb1: movss  xmm12,DWORD PTR [rip+0x3635f6]        # 0x1e5dd2832b0
0031fcba: mov    DWORD PTR [rbp-0x10],0x3f800000
0031fcc1: mov    DWORD PTR [rbp-0xc],0x3f800000
0031fcc8: mov    DWORD PTR [rbp-0x8],0x3f800000
0031fccf: mov    edx,DWORD PTR [r15+0x44]
0031fcd3: test   edx,edx
0031fcd5: je     0x1e5dcf21a59
0031fcdb: mov    rcx,QWORD PTR [rip+0x4cabbe]        # 0x1e5dd3ea8a0
0031fce2: mov    rax,QWORD PTR [rcx]
0031fce5: mov    r8,QWORD PTR [rax+0x18]
0031fce9: call   r8
0031fcec: mov    r12,rax
0031fcef: mov    rcx,QWORD PTR [rip+0x4cabb2]        # 0x1e5dd3ea8a8
0031fcf6: mov    rdx,QWORD PTR [rcx]
0031fcf9: mov    r8,QWORD PTR [rdx+0x60]
0031fcfd: call   r8
0031fd00: mov    rcx,QWORD PTR [rip+0x4cab99]        # 0x1e5dd3ea8a0
0031fd07: mov    rdx,QWORD PTR [rcx]
0031fd0a: mov    r8,QWORD PTR [rdx+0x18]
0031fd0e: mov    edx,eax
0031fd10: call   r8
0031fd13: mov    rbx,rax
0031fd16: test   r12,r12
0031fd19: je     0x1e5dcf21a59
0031fd1f: test   rax,rax
0031fd22: je     0x1e5dcf21a59
0031fd28: cmp    r12,rax
0031fd2b: jne    0x1e5dcf1fe0c
0031fd31: cmp    BYTE PTR [rip+0x84bf38],dil        # 0x1e5dd76bc70
0031fd38: je     0x1e5dcf21a59
0031fd3e: call   0x1e5dcc1d4b0
0031fd43: test   al,al
0031fd45: je     0x1e5dcf21a59
0031fd4b: cmp    BYTE PTR [rip+0x4aec6f],dil        # 0x1e5dd3ce9c1
0031fd52: je     0x1e5dcf21a59
0031fd58: cmp    BYTE PTR [rip+0x4b4cbd],dil        # 0x1e5dd3d4a1c
0031fd5f: je     0x1e5dcf21a59
0031fd65: lea    rbx,[rip+0x4aec88]        # 0x1e5dd3ce9f4
0031fd6c: mov    rax,rbx
0031fd6f: mov    edi,0x100
0031fd74: mov    ecx,edi
0031fd76: data16 nop WORD PTR [rax+rax*1+0x0]
0031fd80: movss  xmm0,DWORD PTR [rax-0x10]
0031fd85: addss  xmm0,DWORD PTR [r15]
0031fd8a: movss  DWORD PTR [rax-0x10],xmm0
0031fd8f: movss  xmm1,DWORD PTR [rax]
0031fd93: addss  xmm1,DWORD PTR [r15+0x4]
0031fd99: movss  DWORD PTR [rax],xmm1
0031fd9d: movss  xmm0,DWORD PTR [rax+0x10]
0031fda2: addss  xmm0,DWORD PTR [r15+0x8]
0031fda8: movss  DWORD PTR [rax+0x10],xmm0
0031fdad: add    rax,0x30
0031fdb1: sub    rcx,0x1
0031fdb5: jne    0x1e5dcf1fd80
0031fdb7: lea    r9,[rip+0x4aec1a]        # 0x1e5dd3ce9d8
0031fdbe: mov    r8,r15
0031fdc1: mov    rdx,rsi
0031fdc4: mov    rcx,r14
0031fdc7: call   QWORD PTR [rip+0x503a83]        # 0x1e5dd423850
0031fdcd: nop    DWORD PTR [rax]
0031fdd0: movss  xmm0,DWORD PTR [rbx-0x10]
0031fdd5: subss  xmm0,DWORD PTR [r15]
0031fdda: movss  DWORD PTR [rbx-0x10],xmm0
0031fddf: movss  xmm1,DWORD PTR [rbx]
0031fde3: subss  xmm1,DWORD PTR [r15+0x4]
0031fde9: movss  DWORD PTR [rbx],xmm1
0031fded: movss  xmm0,DWORD PTR [rbx+0x10]
0031fdf2: subss  xmm0,DWORD PTR [r15+0x8]
0031fdf8: movss  DWORD PTR [rbx+0x10],xmm0
0031fdfd: add    rbx,0x30
0031fe01: sub    rdi,0x1
0031fe05: jne    0x1e5dcf1fdd0
0031fe07: jmp    0x1e5dcf21a6f
0031fe0c: mov    rax,QWORD PTR [r12]
0031fe10: mov    rdx,QWORD PTR [rax+0x420]
0031fe17: mov    rcx,r12
0031fe1a: call   rdx
0031fe1c: test   al,al
0031fe1e: je     0x1e5dcf21332
0031fe24: mov    rax,QWORD PTR [r12]
0031fe28: mov    rdx,QWORD PTR [rax+0x418]
0031fe2f: mov    rcx,r12
0031fe32: call   rdx
0031fe34: test   al,al
0031fe36: je     0x1e5dcf21332
0031fe3c: mov    BYTE PTR [rip+0x4ca821],0x1        # 0x1e5dd3ea664
0031fe43: cmp    BYTE PTR [rip+0x84be26],dil        # 0x1e5dd76bc70
0031fe4a: je     0x1e5dcf1fe91
0031fe4c: call   0x1e5dcc1d4b0
0031fe51: test   al,al
0031fe53: je     0x1e5dcf1fe91
0031fe55: cmp    BYTE PTR [rip+0x4ca2aa],dil        # 0x1e5dd3ea106
0031fe5c: je     0x1e5dcf1fe91
0031fe5e: cmp    BYTE PTR [rip+0x4ca2a0],dil        # 0x1e5dd3ea105
0031fe65: jne    0x1e5dcf1fe91
0031fe67: mov    ecx,DWORD PTR [rip+0x3da317]        # 0x1e5dd2fa184
0031fe6d: test   ecx,ecx
0031fe6f: jle    0x1e5dcf1fe91
0031fe71: mov    rax,QWORD PTR [rip+0x4caa40]        # 0x1e5dd3ea8b8
0031fe78: cmp    ecx,DWORD PTR [rax+0x1c]
0031fe7b: jg     0x1e5dcf1fe91
0031fe7d: mov    rcx,r12
0031fe80: call   0x1e5dcc07330
0031fe85: cmp    eax,DWORD PTR [rip+0x3da2f9]        # 0x1e5dd2fa184
0031fe8b: je     0x1e5dcf21a6f
0031fe91: xorps  xmm0,xmm0
0031fe94: movups XMMWORD PTR [rsp+0x38],xmm0
0031fe99: xorps  xmm1,xmm1
0031fe9c: movdqu XMMWORD PTR [rsp+0x48],xmm1
0031fea2: mov    ecx,0x20
0031fea7: call   0x1e5dcc108e0
0031feac: mov    QWORD PTR [rsp+0x38],rax
0031feb1: movdqa xmm6,XMMWORD PTR [rip+0x363b77]        # 0x1e5dd283a30
0031feb9: movdqu XMMWORD PTR [rsp+0x48],xmm6
0031febf: movups xmm0,XMMWORD PTR [rip+0x323d9a]        # 0x1e5dd243c60
0031fec6: movups XMMWORD PTR [rax],xmm0
0031fec9: movsd  xmm0,QWORD PTR [rip+0x323d9f]        # 0x1e5dd243c70
0031fed1: movsd  QWORD PTR [rax+0x10],xmm0
0031fed6: movzx  ecx,WORD PTR [rip+0x323d9b]        # 0x1e5dd243c78
0031fedd: mov    WORD PTR [rax+0x18],cx
0031fee1: mov    BYTE PTR [rax+0x1a],dil
0031fee5: lea    r8,[rsp+0x38]
0031feea: lea    rdx,[rbp+0x0]
0031feee: lea    rcx,[rip+0x84cb7b]        # 0x1e5dd76ca70
0031fef5: call   0x1e5dcc10150
0031fefa: mov    rcx,QWORD PTR [rax]
0031fefd: mov    eax,DWORD PTR [rcx+0x30]
0031ff00: mov    DWORD PTR [rsp+0x30],eax
0031ff04: mov    rdx,QWORD PTR [rsp+0x50]
0031ff09: cmp    rdx,0xf
0031ff0d: jbe    0x1e5dcf1ff45
0031ff0f: inc    rdx
0031ff12: mov    rcx,QWORD PTR [rsp+0x38]
0031ff17: mov    rax,rcx
0031ff1a: cmp    rdx,0x1000
0031ff21: jb     0x1e5dcf1ff3c
0031ff23: add    rdx,0x27
0031ff27: mov    rcx,QWORD PTR [rcx-0x8]
0031ff2b: sub    rax,rcx
0031ff2e: sub    rax,0x8
0031ff32: cmp    rax,0x1f
0031ff36: ja     0x1e5dcf21ad7
0031ff3c: call   0x1e5dd09c290
0031ff41: mov    eax,DWORD PTR [rsp+0x30]
0031ff45: movdqa xmm9,XMMWORD PTR [rip+0x363942]        # 0x1e5dd283890
0031ff4e: test   eax,eax
0031ff50: je     0x1e5dcf2007f
0031ff56: mov    rax,QWORD PTR [rbx]
0031ff59: mov    rdx,QWORD PTR [rax+0x48]
0031ff5d: mov    rcx,rbx
0031ff60: call   rdx
0031ff62: mov    rbx,rax
0031ff65: mov    rcx,QWORD PTR [r12]
0031ff69: mov    rdx,QWORD PTR [rcx+0x48]
0031ff6d: mov    rcx,r12
0031ff70: call   rdx
0031ff72: movss  xmm1,DWORD PTR [rbx+0x8]
0031ff77: subss  xmm1,DWORD PTR [rax+0x8]
0031ff7c: movss  xmm0,DWORD PTR [rbx+0x4]
0031ff81: subss  xmm0,DWORD PTR [rax+0x4]
0031ff86: movss  xmm2,DWORD PTR [rbx]
0031ff8a: subss  xmm2,DWORD PTR [rax]
0031ff8e: mulss  xmm2,xmm2
0031ff92: mulss  xmm0,xmm0
0031ff96: addss  xmm2,xmm0
0031ff9a: mulss  xmm1,xmm1
0031ff9e: addss  xmm2,xmm1
0031ffa2: xorps  xmm0,xmm0
0031ffa5: ucomiss xmm0,xmm2
0031ffa8: ja     0x1e5dcf1ffb3
0031ffaa: xorps  xmm0,xmm0
0031ffad: sqrtss xmm0,xmm2
0031ffb1: jmp    0x1e5dcf1ffbb
0031ffb3: movaps xmm0,xmm2
0031ffb6: call   0x1e5dd1695e0
0031ffbb: cvttss2si ebx,xmm0
0031ffbf: xorps  xmm0,xmm0
0031ffc2: movups XMMWORD PTR [rsp+0x38],xmm0
0031ffc7: xorps  xmm1,xmm1
0031ffca: movdqu XMMWORD PTR [rsp+0x48],xmm1
0031ffd0: mov    ecx,0x20
0031ffd5: call   0x1e5dcc108e0
0031ffda: mov    QWORD PTR [rsp+0x38],rax
0031ffdf: movdqu XMMWORD PTR [rsp+0x48],xmm6
0031ffe5: movups xmm0,XMMWORD PTR [rip+0x323c74]        # 0x1e5dd243c60
0031ffec: movups XMMWORD PTR [rax],xmm0
0031ffef: movsd  xmm0,QWORD PTR [rip+0x323c79]        # 0x1e5dd243c70
0031fff7: movsd  QWORD PTR [rax+0x10],xmm0
0031fffc: movzx  ecx,WORD PTR [rip+0x323c75]        # 0x1e5dd243c78
00320003: mov    WORD PTR [rax+0x18],cx
00320007: mov    BYTE PTR [rax+0x1a],0x0
0032000b: lea    r8,[rsp+0x38]
00320010: lea    rdx,[rbp+0x0]
00320014: lea    rcx,[rip+0x84ca55]        # 0x1e5dd76ca70
0032001b: call   0x1e5dcc10150
00320020: mov    rcx,QWORD PTR [rax]
00320023: mov    eax,DWORD PTR [rcx+0x30]
00320026: mov    DWORD PTR [rsp+0x30],eax
0032002a: mov    rdx,QWORD PTR [rsp+0x50]
0032002f: cmp    rdx,0xf
00320033: jbe    0x1e5dcf2006b
00320035: inc    rdx
00320038: mov    rcx,QWORD PTR [rsp+0x38]
0032003d: mov    rax,rcx
00320040: cmp    rdx,0x1000
00320047: jb     0x1e5dcf20062
00320049: add    rdx,0x27
0032004d: mov    rcx,QWORD PTR [rcx-0x8]
00320051: sub    rax,rcx
00320054: sub    rax,0x8
00320058: cmp    rax,0x1f
0032005c: ja     0x1e5dcf21aec
00320062: call   0x1e5dd09c290
00320067: mov    eax,DWORD PTR [rsp+0x30]
0032006b: movdqu XMMWORD PTR [rsp+0x48],xmm9
00320072: mov    BYTE PTR [rsp+0x38],0x0
00320077: cmp    ebx,eax
00320079: jge    0x1e5dcf21a59
0032007f: mov    rcx,r12
00320082: call   0x1e5dcc07330
00320087: mov    DWORD PTR [rsp+0x30],eax
0032008b: test   eax,eax
0032008d: js     0x1e5dcf20300
00320093: mov    rcx,QWORD PTR [rip+0x4ca81e]        # 0x1e5dd3ea8b8
0032009a: cmp    eax,DWORD PTR [rcx+0x1c]
0032009d: jg     0x1e5dcf20300
003200a3: xorps  xmm0,xmm0
003200a6: movups XMMWORD PTR [rsp+0x38],xmm0
003200ab: xorps  xmm1,xmm1
003200ae: movdqu XMMWORD PTR [rsp+0x48],xmm1
003200b4: mov    ecx,0x20
003200b9: call   0x1e5dcc108e0
003200be: mov    QWORD PTR [rsp+0x38],rax
003200c3: movdqa xmm0,XMMWORD PTR [rip+0x3638d5]        # 0x1e5dd2839a0
003200cb: movdqu XMMWORD PTR [rsp+0x48],xmm0
003200d1: movups xmm0,XMMWORD PTR [rip+0x324500]        # 0x1e5dd2445d8
003200d8: movups XMMWORD PTR [rax],xmm0
003200db: movzx  ecx,BYTE PTR [rip+0x324506]        # 0x1e5dd2445e8
003200e2: mov    BYTE PTR [rax+0x10],cl
003200e5: mov    BYTE PTR [rax+0x11],0x0
003200e9: lea    r8,[rsp+0x38]
003200ee: lea    rdx,[rbp+0x0]
003200f2: call   0x1e5dcc0f9e0
003200f7: mov    rbx,QWORD PTR [rax]
003200fa: add    rbx,0x30
003200fe: mov    rdx,QWORD PTR [rsp+0x50]
00320103: cmp    rdx,0xf
00320107: jbe    0x1e5dcf2013b
00320109: inc    rdx
0032010c: mov    rcx,QWORD PTR [rsp+0x38]
00320111: mov    rax,rcx
00320114: cmp    rdx,0x1000
0032011b: jb     0x1e5dcf20136
0032011d: add    rdx,0x27
00320121: mov    rcx,QWORD PTR [rcx-0x8]
00320125: sub    rax,rcx
00320128: sub    rax,0x8
0032012c: cmp    rax,0x1f
00320130: ja     0x1e5dcf21b01
00320136: call   0x1e5dd09c290
0032013b: movdqu XMMWORD PTR [rsp+0x48],xmm9
00320142: mov    BYTE PTR [rsp+0x38],0x0
00320147: movsxd rax,DWORD PTR [rsp+0x30]
0032014c: shl    rax,0x8
00320150: lea    rdx,[rip+0x51e149]        # 0x1e5dd43e2a0
00320157: movzx  ecx,BYTE PTR [rax+rdx*1+0x1b138]
0032015f: mov    BYTE PTR [rsp+0x59],cl
00320163: movzx  ecx,BYTE PTR [rax+rdx*1+0x1b139]
0032016b: mov    BYTE PTR [rsp+0x5a],cl
0032016f: movzx  eax,BYTE PTR [rax+rdx*1+0x1b13a]
00320177: mov    BYTE PTR [rsp+0x58],al
0032017b: mov    DWORD PTR [rsp+0x30],r13d
00320180: lea    rdx,[rsp+0x30]
00320185: mov    rcx,rbx
00320188: call   0x1e5dcc0ecd0
0032018d: test   rax,rax
00320190: je     0x1e5dcf201b4
00320192: mov    DWORD PTR [rsp+0x30],r13d
00320197: lea    rdx,[rsp+0x30]
0032019c: mov    rcx,rbx
0032019f: call   0x1e5dcc0ef20
003201a4: cmp    BYTE PTR [rax],0x0
003201a7: je     0x1e5dcf201b4
003201a9: cmp    BYTE PTR [rsp+0x59],0x0
003201ae: jne    0x1e5dcf21a59
003201b4: mov    DWORD PTR [rsp+0x30],0x1
003201bc: lea    rdx,[rsp+0x30]
003201c1: mov    rcx,rbx
003201c4: call   0x1e5dcc0ecd0
003201c9: test   rax,rax
003201cc: je     0x1e5dcf201f3
003201ce: mov    DWORD PTR [rsp+0x30],0x1
003201d6: lea    rdx,[rsp+0x30]
003201db: mov    rcx,rbx
003201de: call   0x1e5dcc0ef20
003201e3: cmp    BYTE PTR [rax],0x0
003201e6: je     0x1e5dcf201f3
003201e8: cmp    BYTE PTR [rsp+0x5a],0x0
003201ed: jne    0x1e5dcf21a59
003201f3: mov    DWORD PTR [rsp+0x30],0x2
003201fb: lea    rdx,[rsp+0x30]
00320200: mov    rcx,rbx
00320203: call   0x1e5dcc0ecd0
00320208: test   rax,rax
0032020b: je     0x1e5dcf20239
0032020d: mov    DWORD PTR [rsp+0x30],0x2
00320215: lea    rdx,[rsp+0x30]
0032021a: mov    rcx,rbx
0032021d: call   0x1e5dcc0ef20
00320222: cmp    BYTE PTR [rax],0x0
00320225: je     0x1e5dcf20239
00320227: mov    rcx,r12
0032022a: call   0x1e5dcc07430
0032022f: bt     eax,0xf
00320233: jb     0x1e5dcf21a59
00320239: mov    DWORD PTR [rsp+0x30],0x3
00320241: lea    rdx,[rsp+0x30]
00320246: mov    rcx,rbx
00320249: call   0x1e5dcc0ecd0
0032024e: test   rax,rax
00320251: je     0x1e5dcf2027c
00320253: mov    DWORD PTR [rsp+0x30],0x3
0032025b: lea    rdx,[rsp+0x30]
00320260: mov    rcx,rbx
00320263: call   0x1e5dcc0ef20
00320268: cmp    BYTE PTR [rax],0x0
0032026b: je     0x1e5dcf2027c
0032026d: cmp    BYTE PTR [r12+0x1fc],0x8
00320276: je     0x1e5dcf21a59
0032027c: mov    DWORD PTR [rsp+0x30],0x4
00320284: lea    rdx,[rsp+0x30]
00320289: mov    rcx,rbx
0032028c: call   0x1e5dcc0ecd0
00320291: test   rax,rax
00320294: je     0x1e5dcf202bb
00320296: mov    DWORD PTR [rsp+0x30],0x4
0032029e: lea    rdx,[rsp+0x30]
003202a3: mov    rcx,rbx
003202a6: call   0x1e5dcc0ef20
003202ab: cmp    BYTE PTR [rax],0x0
003202ae: je     0x1e5dcf202bb
003202b0: cmp    BYTE PTR [rsp+0x58],0x0
003202b5: jne    0x1e5dcf21a59
003202bb: mov    DWORD PTR [rsp+0x30],0x5
003202c3: lea    rdx,[rsp+0x30]
003202c8: mov    rcx,rbx
003202cb: call   0x1e5dcc0ecd0
003202d0: test   rax,rax
003202d3: je     0x1e5dcf20300
003202d5: mov    DWORD PTR [rsp+0x30],0x5
003202dd: lea    rdx,[rsp+0x30]
003202e2: mov    rcx,rbx
003202e5: call   0x1e5dcc0ef20
003202ea: cmp    BYTE PTR [rax],0x0
003202ed: je     0x1e5dcf20300
003202ef: mov    rcx,r12
003202f2: call   0x1e5dcc07100
003202f7: test   BYTE PTR [rax],0x20
003202fa: jne    0x1e5dcf21a59
00320300: cmp    BYTE PTR [rip+0x4c8ca3],0x0        # 0x1e5dd3e8faa
00320307: je     0x1e5dcf20367
00320309: cmp    BYTE PTR [rip+0x4c9dab],0x0        # 0x1e5dd3ea0bb
00320310: je     0x1e5dcf20367
00320312: mov    rcx,r12
00320315: call   0x1e5dcc07330
0032031a: movsxd rcx,eax
0032031d: cmp    rcx,0x81
00320324: jae    0x1e5dcf21b16
0032032a: lea    rcx,[rcx+rcx*4]
0032032e: lea    r8,[rip+0x4b478b]        # 0x1e5dd3d4ac0
00320335: mov    rdx,QWORD PTR [r8+rcx*8+0x50]
0032033a: test   rdx,rdx
0032033d: je     0x1e5dcf20367
0032033f: mov    r9,QWORD PTR [r8+rcx*8+0x48]
00320344: dec    rdx
00320347: add    r9,rdx
0032034a: mov    rax,QWORD PTR [r8+rcx*8+0x40]
0032034f: dec    rax
00320352: and    r9,rax
00320355: mov    rax,QWORD PTR [r8+rcx*8+0x38]
0032035a: mov    r9,QWORD PTR [rax+r9*8]
0032035e: add    r9,0x24
00320362: jmp    0x1e5dcf21a60
00320367: cmp    BYTE PTR [rip+0x84b902],0x0        # 0x1e5dd76bc70
0032036e: je     0x1e5dcf203d6
00320370: xorps  xmm0,xmm0
00320373: movups XMMWORD PTR [rbp-0x30],xmm0
00320377: movdqa xmm1,XMMWORD PTR [rip+0x3635d1]        # 0x1e5dd283950
0032037f: movdqu XMMWORD PTR [rbp-0x20],xmm1
00320384: movsd  xmm0,QWORD PTR [rip+0x32392c]        # 0x1e5dd243cb8
0032038c: movsd  QWORD PTR [rbp-0x30],xmm0
00320391: mov    eax,DWORD PTR [rip+0x323929]        # 0x1e5dd243cc0
00320397: mov    DWORD PTR [rbp-0x28],eax
0032039a: mov    BYTE PTR [rbp-0x24],0x0
0032039e: mov    edi,0x1
003203a3: mov    DWORD PTR [rbp-0x80],edi
003203a6: mov    DWORD PTR [rsp+0x30],edi
003203aa: lea    r8,[rbp-0x30]
003203ae: lea    rdx,[rbp+0x0]
003203b2: lea    rcx,[rip+0x84de47]        # 0x1e5dd76e200
003203b9: call   0x1e5dcc10600
003203be: mov    rcx,QWORD PTR [rax]
003203c1: cmp    BYTE PTR [rcx+0x30],0x0
003203c5: je     0x1e5dcf203d6
003203c7: call   0x1e5dcc1d4b0
003203cc: test   al,al
003203ce: je     0x1e5dcf203d6
003203d0: movzx  ebx,dil
003203d4: jmp    0x1e5dcf203d8
003203d6: xor    bl,bl
003203d8: test   dil,0x1
003203dc: je     0x1e5dcf20429
003203de: and    edi,0xfffffffe
003203e1: mov    DWORD PTR [rbp-0x80],edi
003203e4: mov    rdx,QWORD PTR [rbp-0x18]
003203e8: cmp    rdx,0xf
003203ec: jbe    0x1e5dcf2041f
003203ee: inc    rdx
003203f1: mov    rcx,QWORD PTR [rbp-0x30]
003203f5: mov    rax,rcx
003203f8: cmp    rdx,0x1000
003203ff: jb     0x1e5dcf2041a
00320401: add    rdx,0x27
00320405: mov    rcx,QWORD PTR [rcx-0x8]
00320409: sub    rax,rcx
0032040c: sub    rax,0x8
00320410: cmp    rax,0x1f
00320414: ja     0x1e5dcf21b1c
0032041a: call   0x1e5dd09c290
0032041f: movdqu XMMWORD PTR [rbp-0x20],xmm9
00320425: mov    BYTE PTR [rbp-0x30],0x0
00320429: test   bl,bl
0032042b: je     0x1e5dcf21a59
00320431: mov    rcx,QWORD PTR [rip+0x4ca488]        # 0x1e5dd3ea8c0
00320438: mov    rax,QWORD PTR [rcx]
0032043b: xor    edx,edx
0032043d: call   QWORD PTR [rax+0x30]
00320440: mov    rdi,rax
00320443: mov    rcx,QWORD PTR [rip+0x4ca3ce]        # 0x1e5dd3ea818
0032044a: mov    rdx,QWORD PTR [rcx]
0032044d: mov    r8,QWORD PTR [rdx+0x330]
00320454: call   r8
00320457: mov    rbx,rax
0032045a: mov    QWORD PTR [rbp+0x38],rax
0032045e: lea    rcx,[rip+0x4c9c5b]        # 0x1e5dd3ea0c0
00320465: call   0x1e5dcc193e0
0032046a: test   al,al
0032046c: je     0x1e5dcf21a59
00320472: test   rdi,rdi
00320475: je     0x1e5dcf21a59
0032047b: test   rbx,rbx
0032047e: je     0x1e5dcf21a59
00320484: mov    rcx,r12
00320487: call   0x1e5dcc07400
0032048c: mov    edx,eax
0032048e: lea    rcx,[rip+0x51de0b]        # 0x1e5dd43e2a0
00320495: call   0x1e5dcc190e0
0032049a: mov    ebx,DWORD PTR [rax+0x20]
0032049d: mov    DWORD PTR [rsp+0x30],ebx
003204a1: xorps  xmm0,xmm0
003204a4: movups XMMWORD PTR [rbp-0x30],xmm0
003204a8: movdqa xmm1,XMMWORD PTR [rip+0x3634b0]        # 0x1e5dd283960
003204b0: movdqu XMMWORD PTR [rbp-0x20],xmm1
003204b5: movsd  xmm0,QWORD PTR [rip+0x32381b]        # 0x1e5dd243cd8
003204bd: movsd  QWORD PTR [rbp-0x30],xmm0
003204c2: mov    eax,DWORD PTR [rip+0x323818]        # 0x1e5dd243ce0
003204c8: mov    DWORD PTR [rbp-0x28],eax
003204cb: movzx  eax,BYTE PTR [rip+0x323812]        # 0x1e5dd243ce4
003204d2: mov    BYTE PTR [rbp-0x24],al
003204d5: mov    BYTE PTR [rbp-0x23],0x0
003204d9: lea    r8,[rbp-0x30]
003204dd: lea    rdx,[rsp+0x60]
003204e2: lea    rcx,[rip+0x84c587]        # 0x1e5dd76ca70
003204e9: call   0x1e5dcc10150
003204ee: mov    rcx,QWORD PTR [rax]
003204f1: mov    edi,DWORD PTR [rcx+0x30]
003204f4: mov    r8,QWORD PTR [rbp-0x18]
003204f8: cmp    r8,0xf
003204fc: jbe    0x1e5dcf2050b
003204fe: mov    rdx,QWORD PTR [rbp-0x30]
00320502: lea    rcx,[rbp-0x30]
00320506: call   0x1e5dcc11830
0032050b: movdqu XMMWORD PTR [rbp-0x20],xmm9
00320511: mov    BYTE PTR [rbp-0x30],0x0
00320515: test   edi,edi
00320517: je     0x1e5dcf2056b
00320519: sub    edi,0x1
0032051c: je     0x1e5dcf2055e
0032051e: sub    edi,0x1
00320521: je     0x1e5dcf20551
00320523: sub    edi,0x1
00320526: je     0x1e5dcf20544
00320528: cmp    edi,0x1
0032052b: jne    0x1e5dcf2053a
0032052d: mov    rsi,QWORD PTR [rip+0x4c9bbc]        # 0x1e5dd3ea0f0
00320534: mov    QWORD PTR [rbp-0x78],rsi
00320538: jmp    0x1e5dcf2056f
0032053a: mov    rsi,QWORD PTR [rbp+0x38]
0032053e: mov    QWORD PTR [rbp-0x78],rsi
00320542: jmp    0x1e5dcf2056f
00320544: mov    rsi,QWORD PTR [rip+0x4c9b75]        # 0x1e5dd3ea0c0
0032054b: mov    QWORD PTR [rbp-0x78],rsi
0032054f: jmp    0x1e5dcf2056f
00320551: mov    rsi,QWORD PTR [rip+0x4c9b90]        # 0x1e5dd3ea0e8
00320558: mov    QWORD PTR [rbp-0x78],rsi
0032055c: jmp    0x1e5dcf2056f
0032055e: mov    rsi,QWORD PTR [rip+0x4c9b7b]        # 0x1e5dd3ea0e0
00320565: mov    QWORD PTR [rbp-0x78],rsi
00320569: jmp    0x1e5dcf2056f
0032056b: mov    QWORD PTR [rbp-0x78],r13
0032056f: xorps  xmm0,xmm0
00320572: movups XMMWORD PTR [rbp+0x40],xmm0
00320576: movdqa xmm1,XMMWORD PTR [rip+0x3633f2]        # 0x1e5dd283970
0032057e: movdqu XMMWORD PTR [rbp+0x50],xmm1
00320583: movsd  xmm0,QWORD PTR [rip+0x32373d]        # 0x1e5dd243cc8
0032058b: movsd  QWORD PTR [rbp+0x40],xmm0
00320590: mov    eax,DWORD PTR [rip+0x32373a]        # 0x1e5dd243cd0
00320596: mov    DWORD PTR [rbp+0x48],eax
00320599: movzx  eax,WORD PTR [rip+0x323734]        # 0x1e5dd243cd4
003205a0: mov    WORD PTR [rbp+0x4c],ax
003205a4: mov    BYTE PTR [rbp+0x4e],0x0
003205a8: lea    r8,[rbp+0x40]
003205ac: lea    rdx,[rsp+0x60]
003205b1: lea    rcx,[rip+0x84c4b8]        # 0x1e5dd76ca70
003205b8: call   0x1e5dcc10150
003205bd: mov    rcx,QWORD PTR [rax]
003205c0: mov    edi,DWORD PTR [rcx+0x30]
003205c3: mov    r8,QWORD PTR [rbp+0x58]
003205c7: cmp    r8,0xf
003205cb: jbe    0x1e5dcf205da
003205cd: mov    rdx,QWORD PTR [rbp+0x40]
003205d1: lea    rcx,[rbp+0x40]
003205d5: call   0x1e5dcc11830
003205da: movdqu XMMWORD PTR [rbp+0x50],xmm9
003205e0: mov    BYTE PTR [rbp+0x40],0x0
003205e4: test   edi,edi
003205e6: je     0x1e5dcf20604
003205e8: sub    edi,0x1
003205eb: je     0x1e5dcf205fb
003205ed: cmp    edi,0x1
003205f0: jne    0x1e5dcf2060b
003205f2: mov    r13,QWORD PTR [rip+0x4c9adf]        # 0x1e5dd3ea0d8
003205f9: jmp    0x1e5dcf2060b
003205fb: mov    r13,QWORD PTR [rip+0x4c9ace]        # 0x1e5dd3ea0d0
00320602: jmp    0x1e5dcf2060b
00320604: mov    r13,QWORD PTR [rip+0x4c9abd]        # 0x1e5dd3ea0c8
0032060b: xorps  xmm0,xmm0
0032060e: movups XMMWORD PTR [rsp+0x60],xmm0
00320613: movups XMMWORD PTR [rbp-0x50],xmm0
00320617: xorps  xmm1,xmm1
0032061a: movdqu XMMWORD PTR [rbp-0x40],xmm1
0032061f: mov    ecx,0x20
00320624: call   0x1e5dcc108e0
00320629: mov    QWORD PTR [rbp-0x50],rax
0032062d: movdqa xmm0,XMMWORD PTR [rip+0x36341b]        # 0x1e5dd283a50
00320635: movdqu XMMWORD PTR [rbp-0x40],xmm0
0032063a: movups xmm0,XMMWORD PTR [rip+0x323767]        # 0x1e5dd243da8
00320641: movups XMMWORD PTR [rax],xmm0
00320644: movsd  xmm0,QWORD PTR [rip+0x32376c]        # 0x1e5dd243db8
0032064c: movsd  QWORD PTR [rax+0x10],xmm0
00320651: mov    ecx,DWORD PTR [rip+0x323769]        # 0x1e5dd243dc0
00320657: mov    DWORD PTR [rax+0x18],ecx
0032065a: mov    BYTE PTR [rax+0x1c],0x0
0032065e: lea    r8,[rbp-0x50]
00320662: lea    rdx,[rbp-0x70]
00320666: lea    rcx,[rip+0x84c403]        # 0x1e5dd76ca70
0032066d: call   0x1e5dcc10150
00320672: mov    rcx,QWORD PTR [rax]
00320675: mov    edi,DWORD PTR [rcx+0x30]
00320678: mov    r8,QWORD PTR [rbp-0x38]
0032067c: cmp    r8,0xf
00320680: jbe    0x1e5dcf2068f
00320682: mov    rdx,QWORD PTR [rbp-0x50]
00320686: lea    rcx,[rbp-0x50]
0032068a: call   0x1e5dcc11830
0032068f: movdqu XMMWORD PTR [rbp-0x40],xmm9
00320695: mov    BYTE PTR [rbp-0x50],0x0
00320699: movss  xmm10,DWORD PTR [rip+0x362fe2]        # 0x1e5dd283684
003206a2: test   edi,edi
003206a4: je     0x1e5dcf2077d
003206aa: sub    edi,0x1
003206ad: je     0x1e5dcf20738
003206b3: cmp    edi,0x1
003206b6: jne    0x1e5dcf20719
003206b8: movzx  eax,BYTE PTR [rsp+0x32]
003206bd: movd   xmm3,eax
003206c1: cvtdq2ps xmm3,xmm3
003206c4: divss  xmm3,xmm10
003206c9: movzx  eax,BYTE PTR [rsp+0x31]
003206ce: movd   xmm2,eax
003206d2: cvtdq2ps xmm2,xmm2
003206d5: divss  xmm2,xmm10
003206da: movzx  eax,bl
003206dd: movd   xmm1,eax
003206e1: cvtdq2ps xmm1,xmm1
003206e4: divss  xmm1,xmm10
003206e9: movss  DWORD PTR [rsp+0x20],xmm12
003206f0: lea    rcx,[rsp+0x60]
003206f5: call   0x1e5dcc19040
003206fa: movss  xmm6,DWORD PTR [rsp+0x60]
00320700: movss  xmm11,DWORD PTR [rsp+0x64]
00320707: movss  xmm8,DWORD PTR [rsp+0x68]
0032070e: movss  xmm7,DWORD PTR [rsp+0x6c]
00320714: jmp    0x1e5dcf20922
00320719: movss  xmm7,DWORD PTR [rsp+0x6c]
0032071f: movss  xmm8,DWORD PTR [rsp+0x68]
00320726: movss  xmm11,DWORD PTR [rsp+0x64]
0032072d: movss  xmm6,DWORD PTR [rsp+0x60]
00320733: jmp    0x1e5dcf20922
00320738: mov    rax,QWORD PTR [rip+0x4ca189]        # 0x1e5dd3ea8c8
0032073f: movsd  xmm2,QWORD PTR [rax+0x3f98]
00320747: cvtpd2ps xmm2,xmm2
0032074b: movss  xmm3,DWORD PTR [rip+0x362a55]        # 0x1e5dd2831a8
00320753: lea    rdx,[rbp-0x70]
00320757: call   0x1e5dcc1d440
0032075c: movups xmm6,XMMWORD PTR [rax]
0032075f: movaps xmm7,xmm6
00320762: shufps xmm7,xmm6,0xff
00320766: movaps xmm8,xmm6
0032076a: shufps xmm8,xmm6,0xaa
0032076f: movaps xmm11,xmm6
00320773: shufps xmm11,xmm6,0x55
00320778: jmp    0x1e5dcf20922
0032077d: xorps  xmm0,xmm0
00320780: movups XMMWORD PTR [rsp+0x38],xmm0
00320785: xorps  xmm1,xmm1
00320788: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032078e: mov    ecx,0x20
00320793: call   0x1e5dcc108e0
00320798: mov    QWORD PTR [rsp+0x38],rax
0032079d: movdqa xmm0,XMMWORD PTR [rip+0x36322b]        # 0x1e5dd2839d0
003207a5: movdqu XMMWORD PTR [rsp+0x48],xmm0
003207ab: movups xmm0,XMMWORD PTR [rip+0x323536]        # 0x1e5dd243ce8
003207b2: movups XMMWORD PTR [rax],xmm0
003207b5: mov    ecx,DWORD PTR [rip+0x32353d]        # 0x1e5dd243cf8
003207bb: mov    DWORD PTR [rax+0x10],ecx
003207be: mov    BYTE PTR [rax+0x14],0x0
003207c2: lea    r8,[rsp+0x38]
003207c7: lea    rdx,[rbp-0x70]
003207cb: call   0x1e5dcc200c0
003207d0: mov    rcx,QWORD PTR [rax]
003207d3: movss  xmm8,DWORD PTR [rcx+0x30]
003207d9: xorps  xmm0,xmm0
003207dc: movups XMMWORD PTR [rbp+0x80],xmm0
003207e3: xorps  xmm1,xmm1
003207e6: movdqu XMMWORD PTR [rbp+0x90],xmm1
003207ee: mov    ecx,0x20
003207f3: call   0x1e5dcc108e0
003207f8: mov    QWORD PTR [rbp+0x80],rax
003207ff: movdqa xmm0,XMMWORD PTR [rip+0x3631c9]        # 0x1e5dd2839d0
00320807: movdqu XMMWORD PTR [rbp+0x90],xmm0
0032080f: movups xmm0,XMMWORD PTR [rip+0x3234d2]        # 0x1e5dd243ce8
00320816: movups XMMWORD PTR [rax],xmm0
00320819: mov    ecx,DWORD PTR [rip+0x3234d9]        # 0x1e5dd243cf8
0032081f: mov    DWORD PTR [rax+0x10],ecx
00320822: mov    BYTE PTR [rax+0x14],0x0
00320826: lea    r8,[rbp+0x80]
0032082d: lea    rdx,[rbp-0x70]
00320831: call   0x1e5dcc200c0
00320836: mov    rcx,QWORD PTR [rax]
00320839: movss  xmm7,DWORD PTR [rcx+0x34]
0032083e: lea    rdx,[rip+0x3234a3]        # 0x1e5dd243ce8
00320845: lea    rcx,[rbp+0x10]
00320849: call   0x1e5dcc0ca20
0032084e: nop
0032084f: lea    r8,[rbp+0x10]
00320853: lea    rdx,[rbp-0x70]
00320857: call   0x1e5dcc200c0
0032085c: mov    rcx,QWORD PTR [rax]
0032085f: movss  xmm6,DWORD PTR [rcx+0x38]
00320864: xorps  xmm0,xmm0
00320867: movups XMMWORD PTR [rbp+0x60],xmm0
0032086b: xorps  xmm1,xmm1
0032086e: movdqu XMMWORD PTR [rbp+0x70],xmm1
00320873: mov    ecx,0x20
00320878: call   0x1e5dcc108e0
0032087d: mov    QWORD PTR [rbp+0x60],rax
00320881: movdqa xmm0,XMMWORD PTR [rip+0x363147]        # 0x1e5dd2839d0
00320889: movdqu XMMWORD PTR [rbp+0x70],xmm0
0032088e: movups xmm0,XMMWORD PTR [rip+0x323453]        # 0x1e5dd243ce8
00320895: movups XMMWORD PTR [rax],xmm0
00320898: mov    ecx,DWORD PTR [rip+0x32345a]        # 0x1e5dd243cf8
0032089e: mov    DWORD PTR [rax+0x10],ecx
003208a1: mov    BYTE PTR [rax+0x14],0x0
003208a5: lea    rdx,[rbp+0x60]
003208a9: call   0x1e5dcc1e9a0
003208ae: movss  xmm0,DWORD PTR [rax+0xc]
003208b3: movss  DWORD PTR [rsp+0x20],xmm0
003208b9: movaps xmm3,xmm6
003208bc: movaps xmm2,xmm7
003208bf: movaps xmm1,xmm8
003208c3: lea    rcx,[rsp+0x60]
003208c8: call   0x1e5dcc19040
003208cd: movss  xmm6,DWORD PTR [rsp+0x60]
003208d3: movss  xmm11,DWORD PTR [rsp+0x64]
003208da: movss  xmm8,DWORD PTR [rsp+0x68]
003208e1: movss  xmm7,DWORD PTR [rsp+0x6c]
003208e7: lea    rcx,[rbp+0x60]
003208eb: call   0x1e5dcc10ce0
003208f0: nop
003208f1: lea    rcx,[rbp+0x10]
003208f5: call   0x1e5dcc10ce0
003208fa: nop
003208fb: lea    rcx,[rbp+0x80]
00320902: call   0x1e5dcc10ce0
00320907: nop
00320908: mov    r8,QWORD PTR [rsp+0x50]
0032090d: cmp    r8,0xf
00320911: jbe    0x1e5dcf20922
00320913: mov    rdx,QWORD PTR [rsp+0x38]
00320918: lea    rcx,[rsp+0x38]
0032091d: call   0x1e5dcc11830
00320922: xorps  xmm0,xmm0
00320925: movups XMMWORD PTR [rsp+0x38],xmm0
0032092a: xorps  xmm1,xmm1
0032092d: movdqu XMMWORD PTR [rsp+0x48],xmm1
00320933: mov    ecx,0x30
00320938: call   0x1e5dcc108e0
0032093d: mov    rdx,rax
00320940: mov    QWORD PTR [rsp+0x38],rax
00320945: movdqa xmm0,XMMWORD PTR [rip+0x3631a3]        # 0x1e5dd283af0
0032094d: movdqu XMMWORD PTR [rsp+0x48],xmm0
00320953: movups xmm0,XMMWORD PTR [rip+0x32361e]        # 0x1e5dd243f78
0032095a: movups XMMWORD PTR [rax],xmm0
0032095d: movups xmm1,XMMWORD PTR [rip+0x323624]        # 0x1e5dd243f88
00320964: movups XMMWORD PTR [rax+0x10],xmm1
00320968: mov    ecx,DWORD PTR [rip+0x32362a]        # 0x1e5dd243f98
0032096e: mov    DWORD PTR [rax+0x20],ecx
00320971: movzx  eax,WORD PTR [rip+0x323624]        # 0x1e5dd243f9c
00320978: mov    WORD PTR [rdx+0x24],ax
0032097c: mov    BYTE PTR [rdx+0x26],0x0
00320980: lea    r8,[rsp+0x38]
00320985: lea    rdx,[rbp-0x70]
00320989: lea    rcx,[rip+0x84d870]        # 0x1e5dd76e200
00320990: call   0x1e5dcc10600
00320995: mov    rcx,QWORD PTR [rax]
00320998: movzx  r14d,BYTE PTR [rcx+0x30]
0032099d: xorps  xmm0,xmm0
003209a0: movups XMMWORD PTR [rbp+0x10],xmm0
003209a4: xorps  xmm1,xmm1
003209a7: movdqu XMMWORD PTR [rbp+0x20],xmm1
003209ac: mov    ecx,0x30
003209b1: call   0x1e5dcc108e0
003209b6: mov    QWORD PTR [rbp+0x10],rax
003209ba: movdqa xmm0,XMMWORD PTR [rip+0x36310e]        # 0x1e5dd283ad0
003209c2: movdqu XMMWORD PTR [rbp+0x20],xmm0
003209c7: movups xmm0,XMMWORD PTR [rip+0x323582]        # 0x1e5dd243f50
003209ce: movups XMMWORD PTR [rax],xmm0
003209d1: movups xmm1,XMMWORD PTR [rip+0x323588]        # 0x1e5dd243f60
003209d8: movups XMMWORD PTR [rax+0x10],xmm1
003209dc: mov    ecx,DWORD PTR [rip+0x32358e]        # 0x1e5dd243f70
003209e2: mov    DWORD PTR [rax+0x20],ecx
003209e5: mov    BYTE PTR [rax+0x24],0x0
003209e9: lea    r8,[rbp+0x10]
003209ed: lea    rdx,[rbp-0x70]
003209f1: lea    rcx,[rip+0x84d808]        # 0x1e5dd76e200
003209f8: call   0x1e5dcc10600
003209fd: mov    rcx,QWORD PTR [rax]
00320a00: movzx  esi,BYTE PTR [rcx+0x30]
00320a04: mov    rcx,r12
00320a07: call   0x1e5dcc07330
00320a0c: movsxd rcx,eax
00320a0f: shl    rcx,0x8
00320a13: lea    rax,[rip+0x51d886]        # 0x1e5dd43e2a0
00320a1a: movzx  edi,BYTE PTR [rcx+rax*1+0x1b139]
00320a22: movss  DWORD PTR [rsp+0x60],xmm6
00320a28: movss  DWORD PTR [rsp+0x64],xmm11
00320a2f: movss  DWORD PTR [rsp+0x68],xmm8
00320a36: movss  DWORD PTR [rsp+0x6c],xmm7
00320a3c: mov    rcx,r12
00320a3f: call   0x1e5dcc07330
00320a44: movsxd r8,eax
00320a47: shl    r8,0x8
00320a4b: mov    BYTE PTR [rsp+0x28],r14b
00320a50: mov    BYTE PTR [rsp+0x20],sil
00320a55: movzx  r9d,dil
00320a59: lea    rax,[rip+0x51d840]        # 0x1e5dd43e2a0
00320a60: movzx  r8d,BYTE PTR [r8+rax*1+0x1b138]
00320a69: lea    rdx,[rsp+0x60]
00320a6e: lea    rcx,[rbp-0x50]
00320a72: call   0x1e5dcc19de0
00320a77: movups xmm6,XMMWORD PTR [rax]
00320a7a: lea    rcx,[rbp+0x10]
00320a7e: call   0x1e5dcc10ce0
00320a83: nop
00320a84: mov    r8,QWORD PTR [rsp+0x50]
00320a89: cmp    r8,0xf
00320a8d: jbe    0x1e5dcf20a9e
00320a8f: mov    rdx,QWORD PTR [rsp+0x38]
00320a94: lea    rcx,[rsp+0x38]
00320a99: call   0x1e5dcc11830
00320a9e: movss  DWORD PTR [rbp+0xa0],xmm6
00320aa6: movaps xmm0,xmm6
00320aa9: shufps xmm0,xmm6,0x55
00320aad: movss  DWORD PTR [rbp+0xa4],xmm0
00320ab5: movaps xmm1,xmm6
00320ab8: shufps xmm1,xmm6,0xaa
00320abc: movss  DWORD PTR [rbp+0xa8],xmm1
00320ac4: shufps xmm6,xmm6,0xff
00320ac8: movss  DWORD PTR [rbp+0xac],xmm6
00320ad0: mov    rcx,QWORD PTR [rbp+0x38]
00320ad4: mov    rax,QWORD PTR [rcx]
00320ad7: xorps  xmm2,xmm2
00320ada: xorps  xmm1,xmm1
00320add: call   QWORD PTR [rax+0x48]
00320ae0: mov    r9,QWORD PTR [rbp+0x178]
00320ae7: mov    r8,r15
00320aea: mov    r14,QWORD PTR [rbp+0x168]
00320af1: mov    rdx,r14
00320af4: mov    rsi,QWORD PTR [rbp+0x160]
00320afb: mov    rcx,rsi
00320afe: call   QWORD PTR [rip+0x502d4c]        # 0x1e5dd423850
00320b04: test   r13,r13
00320b07: je     0x1e5dcf20bde
00320b0d: mov    rcx,QWORD PTR [rip+0x4c9cdc]        # 0x1e5dd3ea7f0
00320b14: mov    rax,QWORD PTR [rcx]
00320b17: lea    rdx,[rbp+0xa0]
00320b1e: call   QWORD PTR [rax+0x30]
00320b21: mov    rax,QWORD PTR [rip+0x4c9cc8]        # 0x1e5dd3ea7f0
00320b28: mov    rcx,QWORD PTR [rax]
00320b2b: mov    rdi,QWORD PTR [rcx+0x20]
00320b2f: xorps  xmm0,xmm0
00320b32: movups XMMWORD PTR [rbp-0x70],xmm0
00320b36: xorps  xmm1,xmm1
00320b39: movdqu XMMWORD PTR [rbp-0x60],xmm1
00320b3e: mov    ecx,0x20
00320b43: call   0x1e5dcc108e0
00320b48: mov    QWORD PTR [rbp-0x70],rax
00320b4c: movdqa xmm0,XMMWORD PTR [rip+0x362e7c]        # 0x1e5dd2839d0
00320b54: movdqu XMMWORD PTR [rbp-0x60],xmm0
00320b59: movups xmm0,XMMWORD PTR [rip+0x323188]        # 0x1e5dd243ce8
00320b60: movups XMMWORD PTR [rax],xmm0
00320b63: mov    ecx,DWORD PTR [rip+0x32318f]        # 0x1e5dd243cf8
00320b69: mov    DWORD PTR [rax+0x10],ecx
00320b6c: mov    BYTE PTR [rax+0x14],0x0
00320b70: lea    r8,[rbp-0x70]
00320b74: lea    rdx,[rbp-0x50]
00320b78: call   0x1e5dcc200c0
00320b7d: mov    rcx,QWORD PTR [rax]
00320b80: movss  xmm1,DWORD PTR [rcx+0x3c]
00320b85: mov    rcx,QWORD PTR [rip+0x4c9c64]        # 0x1e5dd3ea7f0
00320b8c: call   rdi
00320b8e: nop
00320b8f: mov    r8,QWORD PTR [rbp-0x58]
00320b93: cmp    r8,0xf
00320b97: jbe    0x1e5dcf20ba6
00320b99: mov    rdx,QWORD PTR [rbp-0x70]
00320b9d: lea    rcx,[rbp-0x70]
00320ba1: call   0x1e5dcc11830
00320ba6: movdqu XMMWORD PTR [rbp-0x60],xmm9
00320bac: mov    BYTE PTR [rbp-0x70],0x0
00320bb0: mov    rcx,QWORD PTR [rip+0x4c9c51]        # 0x1e5dd3ea808
00320bb7: mov    rax,QWORD PTR [rcx]
00320bba: xor    r8d,r8d
00320bbd: mov    rdx,r13
00320bc0: call   QWORD PTR [rax+0x8]
00320bc3: mov    r13,QWORD PTR [rbp+0x178]
00320bca: mov    r9,r13
00320bcd: mov    r8,r15
00320bd0: mov    rdx,r14
00320bd3: mov    rcx,rsi
00320bd6: call   QWORD PTR [rip+0x502c74]        # 0x1e5dd423850
00320bdc: jmp    0x1e5dcf20be5
00320bde: mov    r13,QWORD PTR [rbp+0x178]
00320be5: mov    rcx,QWORD PTR [rip+0x4c9c1c]        # 0x1e5dd3ea808
00320bec: mov    rax,QWORD PTR [rcx]
00320bef: mov    dl,0x1
00320bf1: call   QWORD PTR [rax+0xb8]
00320bf7: mov    rcx,QWORD PTR [rip+0x4c9bfa]        # 0x1e5dd3ea7f8
00320bfe: mov    rax,QWORD PTR [rcx]
00320c01: mov    rdx,QWORD PTR [rax+0x90]
00320c08: call   rdx
00320c0a: movdqa xmm0,XMMWORD PTR [rip+0x36338e]        # 0x1e5dd283fa0
00320c12: movups XMMWORD PTR [rsp+0x60],xmm0
00320c17: movsxd rdx,eax
00320c1a: lea    r8,[rsp+0x60]
00320c1f: lea    rcx,[rbp+0x40]
00320c23: call   0x1e5dcc1e820
00320c28: nop
00320c29: mov    rcx,QWORD PTR [rip+0x4c9bc8]        # 0x1e5dd3ea7f8
00320c30: mov    rax,QWORD PTR [rcx]
00320c33: mov    r8,QWORD PTR [rax+0xa0]
00320c3a: mov    rdx,QWORD PTR [rbp+0x40]
00320c3e: call   r8
00320c41: mov    rcx,QWORD PTR [rip+0x4c9bb0]        # 0x1e5dd3ea7f8
00320c48: mov    rax,QWORD PTR [rcx]
00320c4b: mov    r9,QWORD PTR [rax+0xb0]
00320c52: xor    r8d,r8d
00320c55: xor    edx,edx
00320c57: call   r9
00320c5a: xorps  xmm0,xmm0
00320c5d: movups XMMWORD PTR [rsp+0x60],xmm0
00320c62: movups XMMWORD PTR [rbp-0x70],xmm0
00320c66: xorps  xmm1,xmm1
00320c69: movdqu XMMWORD PTR [rbp-0x60],xmm1
00320c6e: mov    ecx,0x20
00320c73: call   0x1e5dcc108e0
00320c78: mov    rdx,rax
00320c7b: mov    QWORD PTR [rbp-0x70],rax
00320c7f: movdqa xmm0,XMMWORD PTR [rip+0x362db9]        # 0x1e5dd283a40
00320c87: movdqu XMMWORD PTR [rbp-0x60],xmm0
00320c8c: movups xmm0,XMMWORD PTR [rip+0x323135]        # 0x1e5dd243dc8
00320c93: movups XMMWORD PTR [rax],xmm0
00320c96: movsd  xmm0,QWORD PTR [rip+0x32313a]        # 0x1e5dd243dd8
00320c9e: movsd  QWORD PTR [rax+0x10],xmm0
00320ca3: movzx  ecx,WORD PTR [rip+0x323136]        # 0x1e5dd243de0
00320caa: mov    WORD PTR [rax+0x18],cx
00320cae: movzx  eax,BYTE PTR [rip+0x32312d]        # 0x1e5dd243de2
00320cb5: mov    BYTE PTR [rdx+0x1a],al
00320cb8: mov    BYTE PTR [rdx+0x1b],0x0
00320cbc: lea    r8,[rbp-0x70]
00320cc0: lea    rdx,[rbp-0x50]
00320cc4: lea    rcx,[rip+0x84bda5]        # 0x1e5dd76ca70
00320ccb: call   0x1e5dcc10150
00320cd0: mov    rcx,QWORD PTR [rax]
00320cd3: mov    edi,DWORD PTR [rcx+0x30]
00320cd6: mov    r8,QWORD PTR [rbp-0x58]
00320cda: cmp    r8,0xf
00320cde: jbe    0x1e5dcf20ced
00320ce0: mov    rdx,QWORD PTR [rbp-0x70]
00320ce4: lea    rcx,[rbp-0x70]
00320ce8: call   0x1e5dcc11830
00320ced: movdqu XMMWORD PTR [rbp-0x60],xmm9
00320cf3: mov    BYTE PTR [rbp-0x70],0x0
00320cf7: test   edi,edi
00320cf9: je     0x1e5dcf20dd5
00320cff: sub    edi,0x1
00320d02: je     0x1e5dcf20d8d
00320d08: cmp    edi,0x1
00320d0b: jne    0x1e5dcf20d6e
00320d0d: movzx  eax,BYTE PTR [rsp+0x32]
00320d12: movd   xmm3,eax
00320d16: cvtdq2ps xmm3,xmm3
00320d19: divss  xmm3,xmm10
00320d1e: movzx  eax,BYTE PTR [rsp+0x31]
00320d23: movd   xmm2,eax
00320d27: cvtdq2ps xmm2,xmm2
00320d2a: divss  xmm2,xmm10
00320d2f: movzx  eax,bl
00320d32: movd   xmm1,eax
00320d36: cvtdq2ps xmm1,xmm1
00320d39: divss  xmm1,xmm10
00320d3e: movss  DWORD PTR [rsp+0x20],xmm12
00320d45: lea    rcx,[rsp+0x60]
00320d4a: call   0x1e5dcc19040
00320d4f: movss  xmm8,DWORD PTR [rsp+0x60]
00320d56: movss  xmm10,DWORD PTR [rsp+0x64]
00320d5d: movss  xmm7,DWORD PTR [rsp+0x68]
00320d63: movss  xmm6,DWORD PTR [rsp+0x6c]
00320d69: jmp    0x1e5dcf20f7a
00320d6e: movss  xmm6,DWORD PTR [rsp+0x6c]
00320d74: movss  xmm7,DWORD PTR [rsp+0x68]
00320d7a: movss  xmm10,DWORD PTR [rsp+0x64]
00320d81: movss  xmm8,DWORD PTR [rsp+0x60]
00320d88: jmp    0x1e5dcf20f7a
00320d8d: mov    rax,QWORD PTR [rip+0x4c9b34]        # 0x1e5dd3ea8c8
00320d94: movsd  xmm2,QWORD PTR [rax+0x3f98]
00320d9c: cvtpd2ps xmm2,xmm2
00320da0: movss  xmm3,DWORD PTR [rip+0x362400]        # 0x1e5dd2831a8
00320da8: lea    rdx,[rbp-0x50]
00320dac: call   0x1e5dcc1d440
00320db1: movups xmm8,XMMWORD PTR [rax]
00320db5: movaps xmm6,xmm8
00320db9: shufps xmm6,xmm8,0xff
00320dbe: movaps xmm7,xmm8
00320dc2: shufps xmm7,xmm8,0xaa
00320dc7: movaps xmm10,xmm8
00320dcb: shufps xmm10,xmm8,0x55
00320dd0: jmp    0x1e5dcf20f7a
00320dd5: movzx  edx,BYTE PTR [rsp+0x58]
00320dda: lea    rcx,[rsp+0x60]
00320ddf: call   0x1e5dcc0ca60
00320de4: mov    r8d,0x13
00320dea: lea    rdx,[rip+0x322f0f]        # 0x1e5dd243d00
00320df1: lea    rcx,[rsp+0x60]
00320df6: call   0x1e5dcc0ca90
00320dfb: nop
00320dfc: lea    r8,[rsp+0x60]
00320e01: lea    rdx,[rbp-0x50]
00320e05: call   0x1e5dcc200c0
00320e0a: mov    rcx,QWORD PTR [rax]
00320e0d: movss  xmm8,DWORD PTR [rcx+0x30]
00320e13: xorps  xmm0,xmm0
00320e16: movups XMMWORD PTR [rsp+0x38],xmm0
00320e1b: xorps  xmm1,xmm1
00320e1e: movdqu XMMWORD PTR [rsp+0x48],xmm1
00320e24: mov    ecx,0x20
00320e29: call   0x1e5dcc108e0
00320e2e: mov    QWORD PTR [rsp+0x38],rax
00320e33: movdqa xmm0,XMMWORD PTR [rip+0x362b85]        # 0x1e5dd2839c0
00320e3b: movdqu XMMWORD PTR [rsp+0x48],xmm0
00320e41: movups xmm0,XMMWORD PTR [rip+0x322eb8]        # 0x1e5dd243d00
00320e48: movups XMMWORD PTR [rax],xmm0
00320e4b: movzx  ecx,WORD PTR [rip+0x322ebe]        # 0x1e5dd243d10
00320e52: mov    WORD PTR [rax+0x10],cx
00320e56: movzx  ecx,BYTE PTR [rip+0x322eb5]        # 0x1e5dd243d12
00320e5d: mov    BYTE PTR [rax+0x12],cl
00320e60: mov    BYTE PTR [rax+0x13],0x0
00320e64: lea    r8,[rsp+0x38]
00320e69: lea    rdx,[rbp-0x50]
00320e6d: call   0x1e5dcc200c0
00320e72: mov    rcx,QWORD PTR [rax]
00320e75: movss  xmm10,DWORD PTR [rcx+0x34]
00320e7b: xorps  xmm0,xmm0
00320e7e: movups XMMWORD PTR [rbp+0x60],xmm0
00320e82: xorps  xmm1,xmm1
00320e85: movdqu XMMWORD PTR [rbp+0x70],xmm1
00320e8a: mov    ecx,0x20
00320e8f: call   0x1e5dcc108e0
00320e94: mov    QWORD PTR [rbp+0x60],rax
00320e98: movdqa xmm0,XMMWORD PTR [rip+0x362b20]        # 0x1e5dd2839c0
00320ea0: movdqu XMMWORD PTR [rbp+0x70],xmm0
00320ea5: movups xmm0,XMMWORD PTR [rip+0x322e54]        # 0x1e5dd243d00
00320eac: movups XMMWORD PTR [rax],xmm0
00320eaf: movzx  ecx,WORD PTR [rip+0x322e5a]        # 0x1e5dd243d10
00320eb6: mov    WORD PTR [rax+0x10],cx
00320eba: movzx  ecx,BYTE PTR [rip+0x322e51]        # 0x1e5dd243d12
00320ec1: mov    BYTE PTR [rax+0x12],cl
00320ec4: mov    BYTE PTR [rax+0x13],0x0
00320ec8: lea    r8,[rbp+0x60]
00320ecc: lea    rdx,[rbp-0x50]
00320ed0: call   0x1e5dcc200c0
00320ed5: mov    rcx,QWORD PTR [rax]
00320ed8: movss  xmm7,DWORD PTR [rcx+0x38]
00320edd: xorps  xmm0,xmm0
00320ee0: movups XMMWORD PTR [rbp+0x80],xmm0
00320ee7: xorps  xmm1,xmm1
00320eea: movdqu XMMWORD PTR [rbp+0x90],xmm1
00320ef2: mov    ecx,0x20
00320ef7: call   0x1e5dcc108e0
00320efc: mov    QWORD PTR [rbp+0x80],rax
00320f03: movdqa xmm0,XMMWORD PTR [rip+0x362ab5]        # 0x1e5dd2839c0
00320f0b: movdqu XMMWORD PTR [rbp+0x90],xmm0
00320f13: movups xmm0,XMMWORD PTR [rip+0x322de6]        # 0x1e5dd243d00
00320f1a: movups XMMWORD PTR [rax],xmm0
00320f1d: movzx  ecx,WORD PTR [rip+0x322dec]        # 0x1e5dd243d10
00320f24: mov    WORD PTR [rax+0x10],cx
00320f28: movzx  ecx,BYTE PTR [rip+0x322de3]        # 0x1e5dd243d12
00320f2f: mov    BYTE PTR [rax+0x12],cl
00320f32: mov    BYTE PTR [rax+0x13],0x0
00320f36: lea    r8,[rbp+0x80]
00320f3d: lea    rdx,[rbp-0x50]
00320f41: call   0x1e5dcc200c0
00320f46: mov    rax,QWORD PTR [rax]
00320f49: movss  xmm6,DWORD PTR [rax+0x3c]
00320f4e: lea    rcx,[rbp+0x80]
00320f55: call   0x1e5dcc10ce0
00320f5a: nop
00320f5b: lea    rcx,[rbp+0x60]
00320f5f: call   0x1e5dcc10ce0
00320f64: nop
00320f65: lea    rcx,[rsp+0x38]
00320f6a: call   0x1e5dcc10ce0
00320f6f: nop
00320f70: lea    rcx,[rsp+0x60]
00320f75: call   0x1e5dcc10ce0
00320f7a: xorps  xmm0,xmm0
00320f7d: movups XMMWORD PTR [rsp+0x38],xmm0
00320f82: xorps  xmm1,xmm1
00320f85: movdqu XMMWORD PTR [rsp+0x48],xmm1
00320f8b: mov    ecx,0x30
00320f90: call   0x1e5dcc108e0
00320f95: mov    rdx,rax
00320f98: mov    QWORD PTR [rsp+0x38],rax
00320f9d: movdqa xmm0,XMMWORD PTR [rip+0x362b3b]        # 0x1e5dd283ae0
00320fa5: movdqu XMMWORD PTR [rsp+0x48],xmm0
00320fab: movups xmm0,XMMWORD PTR [rip+0x322f76]        # 0x1e5dd243f28
00320fb2: movups XMMWORD PTR [rax],xmm0
00320fb5: movups xmm1,XMMWORD PTR [rip+0x322f7c]        # 0x1e5dd243f38
00320fbc: movups XMMWORD PTR [rax+0x10],xmm1
00320fc0: mov    ecx,DWORD PTR [rip+0x322f82]        # 0x1e5dd243f48
00320fc6: mov    DWORD PTR [rax+0x20],ecx
00320fc9: movzx  eax,BYTE PTR [rip+0x322f7c]        # 0x1e5dd243f4c
00320fd0: mov    BYTE PTR [rdx+0x24],al
00320fd3: mov    BYTE PTR [rdx+0x25],0x0
00320fd7: lea    r8,[rsp+0x38]
00320fdc: lea    rdx,[rbp-0x50]
00320fe0: lea    rcx,[rip+0x84d219]        # 0x1e5dd76e200
00320fe7: call   0x1e5dcc10600
00320fec: mov    rdx,QWORD PTR [rax]
00320fef: movzx  esi,BYTE PTR [rdx+0x30]
00320ff3: xorps  xmm0,xmm0
00320ff6: movups XMMWORD PTR [rbp+0x10],xmm0
00320ffa: xorps  xmm1,xmm1
00320ffd: movdqu XMMWORD PTR [rbp+0x20],xmm1
00321002: mov    ecx,0x30
00321007: call   0x1e5dcc108e0
0032100c: mov    r8,rax
0032100f: mov    QWORD PTR [rbp+0x10],rax
00321013: movdqa xmm0,XMMWORD PTR [rip+0x362aa5]        # 0x1e5dd283ac0
0032101b: movdqu XMMWORD PTR [rbp+0x20],xmm0
00321020: movups xmm0,XMMWORD PTR [rip+0x322ed9]        # 0x1e5dd243f00
00321027: movups XMMWORD PTR [rax],xmm0
0032102a: movups xmm1,XMMWORD PTR [rip+0x322edf]        # 0x1e5dd243f10
00321031: movups XMMWORD PTR [rax+0x10],xmm1
00321035: movzx  edx,WORD PTR [rip+0x322ee4]        # 0x1e5dd243f20
0032103c: mov    WORD PTR [rax+0x20],dx
00321040: movzx  eax,BYTE PTR [rip+0x322edb]        # 0x1e5dd243f22
00321047: mov    BYTE PTR [r8+0x22],al
0032104b: mov    BYTE PTR [r8+0x23],0x0
00321050: lea    r8,[rbp+0x10]
00321054: lea    rdx,[rbp-0x50]
00321058: lea    rcx,[rip+0x84d1a1]        # 0x1e5dd76e200
0032105f: call   0x1e5dcc10600
00321064: mov    rcx,QWORD PTR [rax]
00321067: movzx  edi,BYTE PTR [rcx+0x30]
0032106b: mov    rcx,r12
0032106e: call   0x1e5dcc07330
00321073: movsxd rcx,eax
00321076: shl    rcx,0x8
0032107a: lea    rax,[rip+0x51d21f]        # 0x1e5dd43e2a0
00321081: movzx  ebx,BYTE PTR [rcx+rax*1+0x1b139]
00321089: movss  DWORD PTR [rsp+0x60],xmm8
00321090: movss  DWORD PTR [rsp+0x64],xmm10
00321097: movss  DWORD PTR [rsp+0x68],xmm7
0032109d: movss  DWORD PTR [rsp+0x6c],xmm6
003210a3: mov    rcx,r12
003210a6: call   0x1e5dcc07330
003210ab: movsxd r8,eax
003210ae: shl    r8,0x8
003210b2: mov    BYTE PTR [rsp+0x28],sil
003210b7: mov    BYTE PTR [rsp+0x20],dil
003210bc: movzx  r9d,bl
003210c0: lea    rax,[rip+0x51d1d9]        # 0x1e5dd43e2a0
003210c7: movzx  r8d,BYTE PTR [r8+rax*1+0x1b138]
003210d0: lea    rdx,[rsp+0x60]
003210d5: lea    rcx,[rbp-0x70]
003210d9: call   0x1e5dcc19de0
003210de: movups xmm6,XMMWORD PTR [rax]
003210e1: mov    r8,QWORD PTR [rbp+0x28]
003210e5: cmp    r8,0xf
003210e9: jbe    0x1e5dcf210f8
003210eb: mov    rdx,QWORD PTR [rbp+0x10]
003210ef: lea    rcx,[rbp+0x10]
003210f3: call   0x1e5dcc11830
003210f8: movdqu XMMWORD PTR [rbp+0x20],xmm9
003210fe: mov    BYTE PTR [rbp+0x10],0x0
00321102: mov    r8,QWORD PTR [rsp+0x50]
00321107: cmp    r8,0xf
0032110b: jbe    0x1e5dcf2111c
0032110d: mov    rdx,QWORD PTR [rsp+0x38]
00321112: lea    rcx,[rsp+0x38]
00321117: call   0x1e5dcc11830
0032111c: movss  DWORD PTR [rbp+0x0],xmm6
00321121: movaps xmm0,xmm6
00321124: shufps xmm0,xmm6,0x55
00321128: movss  DWORD PTR [rbp+0x4],xmm0
0032112d: movaps xmm1,xmm6
00321130: shufps xmm1,xmm6,0xaa
00321134: movss  DWORD PTR [rbp+0x8],xmm1
00321139: shufps xmm6,xmm6,0xff
0032113d: movss  DWORD PTR [rbp+0xc],xmm6
00321142: xorps  xmm0,xmm0
00321145: movups XMMWORD PTR [rsp+0x60],xmm0
0032114a: movdqa xmm1,XMMWORD PTR [rip+0x36280e]        # 0x1e5dd283960
00321152: movdqu XMMWORD PTR [rsp+0x70],xmm1
00321158: movsd  xmm0,QWORD PTR [rip+0x322b78]        # 0x1e5dd243cd8
00321160: movsd  QWORD PTR [rsp+0x60],xmm0
00321166: mov    eax,DWORD PTR [rip+0x322b74]        # 0x1e5dd243ce0
0032116c: mov    DWORD PTR [rsp+0x68],eax
00321170: movzx  eax,BYTE PTR [rip+0x322b6d]        # 0x1e5dd243ce4
00321177: mov    BYTE PTR [rsp+0x6c],al
0032117b: mov    BYTE PTR [rsp+0x6d],0x0
00321180: mov    ebx,DWORD PTR [rbp-0x80]
00321183: or     ebx,0x2
00321186: mov    DWORD PTR [rsp+0x30],ebx
0032118a: lea    r8,[rsp+0x60]
0032118f: lea    rdx,[rbp-0x50]
00321193: lea    rcx,[rip+0x84b8d6]        # 0x1e5dd76ca70
0032119a: call   0x1e5dcc10150
0032119f: mov    rcx,QWORD PTR [rax]
003211a2: mov    rdi,QWORD PTR [rbp-0x78]
003211a6: cmp    DWORD PTR [rcx+0x30],0x0
003211aa: jle    0x1e5dcf211b6
003211ac: test   rdi,rdi
003211af: je     0x1e5dcf211b6
003211b1: mov    sil,0x1
003211b4: jmp    0x1e5dcf211b9
003211b6: xor    sil,sil
003211b9: test   bl,0x2
003211bc: je     0x1e5dcf211e4
003211be: mov    r8,QWORD PTR [rsp+0x78]
003211c3: cmp    r8,0xf
003211c7: jbe    0x1e5dcf211d8
003211c9: mov    rdx,QWORD PTR [rsp+0x60]
003211ce: lea    rcx,[rsp+0x60]
003211d3: call   0x1e5dcc11830
003211d8: movdqu XMMWORD PTR [rsp+0x70],xmm9
003211df: mov    BYTE PTR [rsp+0x60],0x0
003211e4: test   sil,sil
003211e7: je     0x1e5dcf212cc
003211ed: mov    rcx,QWORD PTR [rip+0x4c95fc]        # 0x1e5dd3ea7f0
003211f4: mov    rax,QWORD PTR [rcx]
003211f7: lea    rdx,[rbp+0x0]
003211fb: call   QWORD PTR [rax+0x30]
003211fe: mov    rax,QWORD PTR [rip+0x4c95eb]        # 0x1e5dd3ea7f0
00321205: mov    rdx,QWORD PTR [rax]
00321208: mov    rbx,QWORD PTR [rdx+0x20]
0032120c: xorps  xmm0,xmm0
0032120f: movups XMMWORD PTR [rsp+0x38],xmm0
00321214: xorps  xmm1,xmm1
00321217: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032121d: mov    ecx,0x20
00321222: call   0x1e5dcc108e0
00321227: mov    QWORD PTR [rsp+0x38],rax
0032122c: movdqa xmm0,XMMWORD PTR [rip+0x36278c]        # 0x1e5dd2839c0
00321234: movdqu XMMWORD PTR [rsp+0x48],xmm0
0032123a: movups xmm0,XMMWORD PTR [rip+0x322abf]        # 0x1e5dd243d00
00321241: movups XMMWORD PTR [rax],xmm0
00321244: movzx  ecx,WORD PTR [rip+0x322ac5]        # 0x1e5dd243d10
0032124b: mov    WORD PTR [rax+0x10],cx
0032124f: movzx  ecx,BYTE PTR [rip+0x322abc]        # 0x1e5dd243d12
00321256: mov    BYTE PTR [rax+0x12],cl
00321259: mov    BYTE PTR [rax+0x13],0x0
0032125d: lea    r8,[rsp+0x38]
00321262: lea    rdx,[rbp-0x70]
00321266: call   0x1e5dcc200c0
0032126b: mov    rcx,QWORD PTR [rax]
0032126e: movss  xmm1,DWORD PTR [rcx+0x3c]
00321273: mov    rcx,QWORD PTR [rip+0x4c9576]        # 0x1e5dd3ea7f0
0032127a: call   rbx
0032127c: nop
0032127d: mov    r8,QWORD PTR [rsp+0x50]
00321282: cmp    r8,0xf
00321286: jbe    0x1e5dcf21297
00321288: mov    rdx,QWORD PTR [rsp+0x38]
0032128d: lea    rcx,[rsp+0x38]
00321292: call   0x1e5dcc11830
00321297: movdqu XMMWORD PTR [rsp+0x48],xmm9
0032129e: mov    BYTE PTR [rsp+0x38],0x0
003212a3: mov    rcx,QWORD PTR [rip+0x4c955e]        # 0x1e5dd3ea808
003212aa: mov    rax,QWORD PTR [rcx]
003212ad: xor    r8d,r8d
003212b0: mov    rdx,rdi
003212b3: call   QWORD PTR [rax+0x8]
003212b6: mov    r9,r13
003212b9: mov    r8,r15
003212bc: mov    rdx,r14
003212bf: mov    rcx,QWORD PTR [rbp+0x160]
003212c6: call   QWORD PTR [rip+0x502584]        # 0x1e5dd423850
003212cc: mov    rcx,QWORD PTR [rip+0x4c9535]        # 0x1e5dd3ea808
003212d3: mov    rax,QWORD PTR [rcx]
003212d6: xor    edx,edx
003212d8: call   QWORD PTR [rax+0xb8]
003212de: mov    rcx,QWORD PTR [rip+0x4c9523]        # 0x1e5dd3ea808
003212e5: mov    rax,QWORD PTR [rcx]
003212e8: xor    r8d,r8d
003212eb: xor    edx,edx
003212ed: call   QWORD PTR [rax+0x8]
003212f0: mov    rcx,QWORD PTR [rip+0x4c94f9]        # 0x1e5dd3ea7f0
003212f7: mov    rax,QWORD PTR [rcx]
003212fa: lea    rdx,[rbp-0x10]
003212fe: call   QWORD PTR [rax+0x30]
00321301: mov    rcx,QWORD PTR [rip+0x4c94e8]        # 0x1e5dd3ea7f0
00321308: mov    rax,QWORD PTR [rcx]
0032130b: movaps xmm1,xmm12
0032130f: call   QWORD PTR [rax+0x20]
00321312: mov    rcx,QWORD PTR [rbp+0x38]
00321316: mov    rax,QWORD PTR [rcx]
00321319: movaps xmm2,xmm12
0032131d: xorps  xmm1,xmm1
00321320: call   QWORD PTR [rax+0x48]
00321323: nop
00321324: lea    rcx,[rbp+0x40]
00321328: call   0x1e5dcc20360
0032132d: jmp    0x1e5dcf21a6f
00321332: mov    rax,QWORD PTR [r12]
00321336: mov    rdx,QWORD PTR [rax+0x20]
0032133a: mov    rcx,r12
0032133d: call   rdx
0032133f: mov    rcx,QWORD PTR [rax]
00321342: mov    rdx,QWORD PTR [rcx+0x10]
00321346: mov    rcx,rax
00321349: call   rdx
0032134b: mov    rcx,r12
0032134e: cmp    DWORD PTR [rax+0x28],0x75
00321352: jne    0x1e5dcf216ff
00321358: call   0x1e5dcc07330
0032135d: mov    DWORD PTR [rip+0x3d8af1],eax        # 0x1e5dd2f9e54
00321363: cmp    BYTE PTR [rip+0x4c7c3d],dil        # 0x1e5dd3e8fa7
0032136a: je     0x1e5dcf21562
00321370: mov    rax,QWORD PTR [rip+0x4c9479]        # 0x1e5dd3ea7f0
00321377: mov    rcx,QWORD PTR [rax]
0032137a: mov    rbx,QWORD PTR [rcx+0x30]
0032137e: xorps  xmm0,xmm0
00321381: movups XMMWORD PTR [rsp+0x38],xmm0
00321386: xorps  xmm1,xmm1
00321389: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032138f: mov    ecx,0x20
00321394: call   0x1e5dcc108e0
00321399: mov    rdx,rax
0032139c: mov    QWORD PTR [rsp+0x38],rax
003213a1: movdqa xmm0,XMMWORD PTR [rip+0x362697]        # 0x1e5dd283a40
003213a9: movdqu XMMWORD PTR [rsp+0x48],xmm0
003213af: movups xmm0,XMMWORD PTR [rip+0x3587da]        # 0x1e5dd279b90
003213b6: movups XMMWORD PTR [rax],xmm0
003213b9: movsd  xmm0,QWORD PTR [rip+0x3587df]        # 0x1e5dd279ba0
003213c1: movsd  QWORD PTR [rax+0x10],xmm0
003213c6: movzx  ecx,WORD PTR [rip+0x3587db]        # 0x1e5dd279ba8
003213cd: mov    WORD PTR [rax+0x18],cx
003213d1: movzx  eax,BYTE PTR [rip+0x3587d2]        # 0x1e5dd279baa
003213d8: mov    BYTE PTR [rdx+0x1a],al
003213db: mov    BYTE PTR [rdx+0x1b],dil
003213df: lea    r8,[rsp+0x38]
003213e4: lea    rdx,[rbp-0x50]
003213e8: call   0x1e5dcc200c0
003213ed: mov    rdx,QWORD PTR [rax]
003213f0: add    rdx,0x30
003213f4: mov    rcx,QWORD PTR [rip+0x4c93f5]        # 0x1e5dd3ea7f0
003213fb: call   rbx
003213fd: nop
003213fe: mov    rdx,QWORD PTR [rsp+0x50]
00321403: cmp    rdx,0xf
00321407: jbe    0x1e5dcf2143b
00321409: inc    rdx
0032140c: mov    rcx,QWORD PTR [rsp+0x38]
00321411: mov    rax,rcx
00321414: cmp    rdx,0x1000
0032141b: jb     0x1e5dcf21436
0032141d: add    rdx,0x27
00321421: mov    rcx,QWORD PTR [rcx-0x8]
00321425: sub    rax,rcx
00321428: sub    rax,0x8
0032142c: cmp    rax,0x1f
00321430: ja     0x1e5dcf21b31
00321436: call   0x1e5dd09c290
0032143b: movdqa xmm6,XMMWORD PTR [rip+0x36244d]        # 0x1e5dd283890
00321443: movdqu XMMWORD PTR [rsp+0x48],xmm6
00321449: mov    BYTE PTR [rsp+0x38],0x0
0032144e: mov    rax,QWORD PTR [rip+0x4c939b]        # 0x1e5dd3ea7f0
00321455: mov    rcx,QWORD PTR [rax]
00321458: mov    rbx,QWORD PTR [rcx+0x20]
0032145c: xorps  xmm0,xmm0
0032145f: movups XMMWORD PTR [rsp+0x38],xmm0
00321464: xorps  xmm1,xmm1
00321467: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032146d: mov    ecx,0x20
00321472: call   0x1e5dcc108e0
00321477: mov    rdx,rax
0032147a: mov    QWORD PTR [rsp+0x38],rax
0032147f: movdqa xmm0,XMMWORD PTR [rip+0x3625b9]        # 0x1e5dd283a40
00321487: movdqu XMMWORD PTR [rsp+0x48],xmm0
0032148d: movups xmm0,XMMWORD PTR [rip+0x3586fc]        # 0x1e5dd279b90
00321494: movups XMMWORD PTR [rax],xmm0
00321497: movsd  xmm0,QWORD PTR [rip+0x358701]        # 0x1e5dd279ba0
0032149f: movsd  QWORD PTR [rax+0x10],xmm0
003214a4: movzx  ecx,WORD PTR [rip+0x3586fd]        # 0x1e5dd279ba8
003214ab: mov    WORD PTR [rax+0x18],cx
003214af: movzx  eax,BYTE PTR [rip+0x3586f4]        # 0x1e5dd279baa
003214b6: mov    BYTE PTR [rdx+0x1a],al
003214b9: mov    BYTE PTR [rdx+0x1b],0x0
003214bd: lea    r8,[rsp+0x38]
003214c2: lea    rdx,[rbp-0x50]
003214c6: call   0x1e5dcc200c0
003214cb: mov    rcx,QWORD PTR [rax]
003214ce: movss  xmm1,DWORD PTR [rcx+0x3c]
003214d3: mov    rcx,QWORD PTR [rip+0x4c9316]        # 0x1e5dd3ea7f0
003214da: call   rbx
003214dc: nop
003214dd: mov    rdx,QWORD PTR [rsp+0x50]
003214e2: cmp    rdx,0xf
003214e6: jbe    0x1e5dcf2151a
003214e8: inc    rdx
003214eb: mov    rcx,QWORD PTR [rsp+0x38]
003214f0: mov    rax,rcx
003214f3: cmp    rdx,0x1000
003214fa: jb     0x1e5dcf21515
003214fc: add    rdx,0x27
00321500: mov    rcx,QWORD PTR [rcx-0x8]
00321504: sub    rax,rcx
00321507: sub    rax,0x8
0032150b: cmp    rax,0x1f
0032150f: ja     0x1e5dcf21b46
00321515: call   0x1e5dd09c290
0032151a: movdqu XMMWORD PTR [rsp+0x48],xmm6
00321520: mov    BYTE PTR [rsp+0x38],0x0
00321525: mov    r9,QWORD PTR [rbp+0x178]
0032152c: mov    r8,r15
0032152f: mov    rdx,rsi
00321532: mov    rcx,r14
00321535: call   QWORD PTR [rip+0x502315]        # 0x1e5dd423850
0032153b: mov    rcx,QWORD PTR [rip+0x4c92ae]        # 0x1e5dd3ea7f0
00321542: mov    rax,QWORD PTR [rcx]
00321545: lea    rdx,[rbp-0x10]
00321549: call   QWORD PTR [rax+0x30]
0032154c: mov    rcx,QWORD PTR [rip+0x4c929d]        # 0x1e5dd3ea7f0
00321553: mov    rax,QWORD PTR [rcx]
00321556: movaps xmm1,xmm12
0032155a: call   QWORD PTR [rax+0x20]
0032155d: jmp    0x1e5dcf21a6f
00321562: cmp    BYTE PTR [rip+0x4c7a40],dil        # 0x1e5dd3e8fa9
00321569: je     0x1e5dcf21a59
0032156f: mov    rax,QWORD PTR [rip+0x4c927a]        # 0x1e5dd3ea7f0
00321576: mov    rcx,QWORD PTR [rax]
00321579: mov    rbx,QWORD PTR [rcx+0x30]
0032157d: xorps  xmm0,xmm0
00321580: movups XMMWORD PTR [rsp+0x38],xmm0
00321585: xorps  xmm1,xmm1
00321588: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032158e: mov    ecx,0x20
00321593: call   0x1e5dcc108e0
00321598: mov    QWORD PTR [rsp+0x38],rax
0032159d: movdqa xmm7,XMMWORD PTR [rip+0x36248b]        # 0x1e5dd283a30
003215a5: movdqu XMMWORD PTR [rsp+0x48],xmm7
003215ab: movups xmm0,XMMWORD PTR [rip+0x35863e]        # 0x1e5dd279bf0
003215b2: movups XMMWORD PTR [rax],xmm0
003215b5: movsd  xmm0,QWORD PTR [rip+0x358643]        # 0x1e5dd279c00
003215bd: movsd  QWORD PTR [rax+0x10],xmm0
003215c2: movzx  ecx,WORD PTR [rip+0x35863f]        # 0x1e5dd279c08
003215c9: mov    WORD PTR [rax+0x18],cx
003215cd: mov    BYTE PTR [rax+0x1a],dil
003215d1: lea    r8,[rsp+0x38]
003215d6: lea    rdx,[rbp-0x50]
003215da: call   0x1e5dcc200c0
003215df: mov    rdx,QWORD PTR [rax]
003215e2: add    rdx,0x30
003215e6: mov    rcx,QWORD PTR [rip+0x4c9203]        # 0x1e5dd3ea7f0
003215ed: call   rbx
003215ef: nop
003215f0: mov    rdx,QWORD PTR [rsp+0x50]
003215f5: cmp    rdx,0xf
003215f9: jbe    0x1e5dcf2162d
003215fb: inc    rdx
003215fe: mov    rcx,QWORD PTR [rsp+0x38]
00321603: mov    rax,rcx
00321606: cmp    rdx,0x1000
0032160d: jb     0x1e5dcf21628
0032160f: add    rdx,0x27
00321613: mov    rcx,QWORD PTR [rcx-0x8]
00321617: sub    rax,rcx
0032161a: sub    rax,0x8
0032161e: cmp    rax,0x1f
00321622: ja     0x1e5dcf21b5b
00321628: call   0x1e5dd09c290
0032162d: movdqa xmm6,XMMWORD PTR [rip+0x36225b]        # 0x1e5dd283890
00321635: movdqu XMMWORD PTR [rsp+0x48],xmm6
0032163b: mov    BYTE PTR [rsp+0x38],0x0
00321640: mov    rax,QWORD PTR [rip+0x4c91a9]        # 0x1e5dd3ea7f0
00321647: mov    rcx,QWORD PTR [rax]
0032164a: mov    rbx,QWORD PTR [rcx+0x20]
0032164e: xorps  xmm0,xmm0
00321651: movups XMMWORD PTR [rsp+0x38],xmm0
00321656: xorps  xmm1,xmm1
00321659: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032165f: mov    ecx,0x20
00321664: call   0x1e5dcc108e0
00321669: mov    QWORD PTR [rsp+0x38],rax
0032166e: movdqu XMMWORD PTR [rsp+0x48],xmm7
00321674: movups xmm0,XMMWORD PTR [rip+0x358575]        # 0x1e5dd279bf0
0032167b: movups XMMWORD PTR [rax],xmm0
0032167e: movsd  xmm0,QWORD PTR [rip+0x35857a]        # 0x1e5dd279c00
00321686: movsd  QWORD PTR [rax+0x10],xmm0
0032168b: movzx  ecx,WORD PTR [rip+0x358576]        # 0x1e5dd279c08
00321692: mov    WORD PTR [rax+0x18],cx
00321696: mov    BYTE PTR [rax+0x1a],0x0
0032169a: lea    r8,[rsp+0x38]
0032169f: lea    rdx,[rbp-0x50]
003216a3: call   0x1e5dcc200c0
003216a8: mov    rcx,QWORD PTR [rax]
003216ab: movss  xmm1,DWORD PTR [rcx+0x3c]
003216b0: mov    rcx,QWORD PTR [rip+0x4c9139]        # 0x1e5dd3ea7f0
003216b7: call   rbx
003216b9: nop
003216ba: mov    rdx,QWORD PTR [rsp+0x50]
003216bf: cmp    rdx,0xf
003216c3: jbe    0x1e5dcf2151a
003216c9: inc    rdx
003216cc: mov    rcx,QWORD PTR [rsp+0x38]
003216d1: mov    rax,rcx
003216d4: cmp    rdx,0x1000
003216db: jb     0x1e5dcf21515
003216e1: add    rdx,0x27
003216e5: mov    rcx,QWORD PTR [rcx-0x8]
003216e9: sub    rax,rcx
003216ec: sub    rax,0x8
003216f0: cmp    rax,0x1f
003216f4: ja     0x1e5dcf21ac2
003216fa: jmp    0x1e5dcf21515
003216ff: mov    rax,QWORD PTR [r12]
00321703: mov    rdx,QWORD PTR [rax+0x20]
00321707: call   rdx
00321709: mov    rcx,QWORD PTR [rax]
0032170c: mov    rdx,QWORD PTR [rcx+0x10]
00321710: mov    rcx,rax
00321713: call   rdx
00321715: cmp    DWORD PTR [rax+0x28],0x8a
0032171c: jne    0x1e5dcf21a59
00321722: mov    rax,QWORD PTR [r15+0x20]
00321726: test   rax,rax
00321729: je     0x1e5dcf21a59
0032172f: mov    rcx,QWORD PTR [rax+0x8]
00321733: test   rcx,rcx
00321736: je     0x1e5dcf21a59
0032173c: lea    rdx,[rip+0x360645]        # 0x1e5dd281d88
00321743: call   0x1e5dd0bde40
00321748: test   rax,rax
0032174b: je     0x1e5dcf21a59
00321751: mov    rcx,r12
00321754: call   0x1e5dcc07330
00321759: mov    DWORD PTR [rip+0x3d86f1],eax        # 0x1e5dd2f9e50
0032175f: cmp    BYTE PTR [rip+0x4c7845],dil        # 0x1e5dd3e8fab
00321766: je     0x1e5dcf21919
0032176c: mov    rax,QWORD PTR [rip+0x4c907d]        # 0x1e5dd3ea7f0
00321773: mov    rcx,QWORD PTR [rax]
00321776: mov    rbx,QWORD PTR [rcx+0x30]
0032177a: xorps  xmm0,xmm0
0032177d: movups XMMWORD PTR [rsp+0x38],xmm0
00321782: xorps  xmm1,xmm1
00321785: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032178b: mov    ecx,0x20
00321790: call   0x1e5dcc108e0
00321795: mov    QWORD PTR [rsp+0x38],rax
0032179a: movdqa xmm7,XMMWORD PTR [rip+0x36228e]        # 0x1e5dd283a30
003217a2: movdqu XMMWORD PTR [rsp+0x48],xmm7
003217a8: movups xmm0,XMMWORD PTR [rip+0x358421]        # 0x1e5dd279bd0
003217af: movups XMMWORD PTR [rax],xmm0
003217b2: movsd  xmm0,QWORD PTR [rip+0x358426]        # 0x1e5dd279be0
003217ba: movsd  QWORD PTR [rax+0x10],xmm0
003217bf: movzx  ecx,WORD PTR [rip+0x358422]        # 0x1e5dd279be8
003217c6: mov    WORD PTR [rax+0x18],cx
003217ca: mov    BYTE PTR [rax+0x1a],dil
003217ce: lea    r8,[rsp+0x38]
003217d3: lea    rdx,[rbp-0x50]
003217d7: call   0x1e5dcc200c0
003217dc: mov    rdx,QWORD PTR [rax]
003217df: add    rdx,0x30
003217e3: mov    rcx,QWORD PTR [rip+0x4c9006]        # 0x1e5dd3ea7f0
003217ea: call   rbx
003217ec: nop
003217ed: mov    rdx,QWORD PTR [rsp+0x50]
003217f2: cmp    rdx,0xf
003217f6: jbe    0x1e5dcf2182a
003217f8: inc    rdx
003217fb: mov    rcx,QWORD PTR [rsp+0x38]
00321800: mov    rax,rcx
00321803: cmp    rdx,0x1000
0032180a: jb     0x1e5dcf21825
0032180c: add    rdx,0x27
00321810: mov    rcx,QWORD PTR [rcx-0x8]
00321814: sub    rax,rcx
00321817: sub    rax,0x8
0032181b: cmp    rax,0x1f
0032181f: ja     0x1e5dcf21aad
00321825: call   0x1e5dd09c290
0032182a: movdqa xmm6,XMMWORD PTR [rip+0x36205e]        # 0x1e5dd283890
00321832: movdqu XMMWORD PTR [rsp+0x48],xmm6
00321838: mov    BYTE PTR [rsp+0x38],0x0
0032183d: mov    rax,QWORD PTR [rip+0x4c8fac]        # 0x1e5dd3ea7f0
00321844: mov    rcx,QWORD PTR [rax]
00321847: mov    rbx,QWORD PTR [rcx+0x20]
0032184b: xorps  xmm0,xmm0
0032184e: movups XMMWORD PTR [rsp+0x38],xmm0
00321853: xorps  xmm1,xmm1
00321856: movdqu XMMWORD PTR [rsp+0x48],xmm1
0032185c: mov    ecx,0x20
00321861: call   0x1e5dcc108e0
00321866: mov    QWORD PTR [rsp+0x38],rax
0032186b: movdqu XMMWORD PTR [rsp+0x48],xmm7
00321871: movups xmm0,XMMWORD PTR [rip+0x358358]        # 0x1e5dd279bd0
00321878: movups XMMWORD PTR [rax],xmm0
0032187b: movsd  xmm0,QWORD PTR [rip+0x35835d]        # 0x1e5dd279be0
00321883: movsd  QWORD PTR [rax+0x10],xmm0
00321888: movzx  ecx,WORD PTR [rip+0x358359]        # 0x1e5dd279be8
0032188f: mov    WORD PTR [rax+0x18],cx
00321893: mov    BYTE PTR [rax+0x1a],0x0
00321897: lea    r8,[rsp+0x38]
0032189c: lea    rdx,[rbp-0x50]
003218a0: call   0x1e5dcc200c0
003218a5: mov    rcx,QWORD PTR [rax]
003218a8: movss  xmm1,DWORD PTR [rcx+0x3c]
003218ad: mov    rcx,QWORD PTR [rip+0x4c8f3c]        # 0x1e5dd3ea7f0
003218b4: call   rbx
003218b6: nop
003218b7: mov    r8,QWORD PTR [rsp+0x50]
003218bc: cmp    r8,0xf
003218c0: jbe    0x1e5dcf218d1
003218c2: mov    rdx,QWORD PTR [rsp+0x38]
003218c7: lea    rcx,[rsp+0x38]
003218cc: call   0x1e5dcc11830
003218d1: movdqu XMMWORD PTR [rsp+0x48],xmm6
003218d7: mov    BYTE PTR [rsp+0x38],0x0
003218dc: mov    r9,QWORD PTR [rbp+0x178]
003218e3: mov    r8,r15
003218e6: mov    rdx,rsi
003218e9: mov    rcx,r14
003218ec: call   QWORD PTR [rip+0x501f5e]        # 0x1e5dd423850
003218f2: mov    rcx,QWORD PTR [rip+0x4c8ef7]        # 0x1e5dd3ea7f0
003218f9: mov    rax,QWORD PTR [rcx]
003218fc: lea    rdx,[rbp-0x10]
00321900: call   QWORD PTR [rax+0x30]
00321903: mov    rcx,QWORD PTR [rip+0x4c8ee6]        # 0x1e5dd3ea7f0
0032190a: mov    rax,QWORD PTR [rcx]
0032190d: movaps xmm1,xmm12
00321911: call   QWORD PTR [rax+0x20]
00321914: jmp    0x1e5dcf21a6f
00321919: cmp    BYTE PTR [rip+0x4c7688],dil        # 0x1e5dd3e8fa8
00321920: je     0x1e5dcf21a59
00321926: mov    rax,QWORD PTR [rip+0x4c8ec3]        # 0x1e5dd3ea7f0
0032192d: mov    rcx,QWORD PTR [rax]
00321930: mov    rbx,QWORD PTR [rcx+0x30]
00321934: xorps  xmm0,xmm0
00321937: movups XMMWORD PTR [rsp+0x38],xmm0
0032193c: xorps  xmm1,xmm1
0032193f: movdqu XMMWORD PTR [rsp+0x48],xmm1
00321945: mov    ecx,0x20
0032194a: call   0x1e5dcc108e0
0032194f: mov    QWORD PTR [rsp+0x38],rax
00321954: movdqa xmm0,XMMWORD PTR [rip+0x3620c4]        # 0x1e5dd283a20
0032195c: movdqu XMMWORD PTR [rsp+0x48],xmm0
00321962: movups xmm0,XMMWORD PTR [rip+0x3581cf]        # 0x1e5dd279b38
00321969: movups XMMWORD PTR [rax],xmm0
0032196c: movsd  xmm0,QWORD PTR [rip+0x3581d4]        # 0x1e5dd279b48
00321974: movsd  QWORD PTR [rax+0x10],xmm0
00321979: movzx  ecx,BYTE PTR [rip+0x3581d0]        # 0x1e5dd279b50
00321980: mov    BYTE PTR [rax+0x18],cl
00321983: mov    BYTE PTR [rax+0x19],dil
00321987: lea    r8,[rsp+0x38]
0032198c: lea    rdx,[rbp-0x50]
00321990: call   0x1e5dcc200c0
00321995: mov    rdx,QWORD PTR [rax]
00321998: add    rdx,0x30
0032199c: mov    rcx,QWORD PTR [rip+0x4c8e4d]        # 0x1e5dd3ea7f0
003219a3: call   rbx
003219a5: nop
003219a6: mov    r8,QWORD PTR [rsp+0x50]
003219ab: cmp    r8,0xf
003219af: jbe    0x1e5dcf219c0
003219b1: mov    rdx,QWORD PTR [rsp+0x38]
003219b6: lea    rcx,[rsp+0x38]
003219bb: call   0x1e5dcc11830
003219c0: movdqa xmm6,XMMWORD PTR [rip+0x361ec8]        # 0x1e5dd283890
003219c8: movdqu XMMWORD PTR [rsp+0x48],xmm6
003219ce: mov    BYTE PTR [rsp+0x38],0x0
003219d3: mov    rax,QWORD PTR [rip+0x4c8e16]        # 0x1e5dd3ea7f0
003219da: mov    rcx,QWORD PTR [rax]
003219dd: mov    rbx,QWORD PTR [rcx+0x20]
003219e1: xorps  xmm0,xmm0
003219e4: movups XMMWORD PTR [rsp+0x38],xmm0
003219e9: xorps  xmm1,xmm1
003219ec: movdqu XMMWORD PTR [rsp+0x48],xmm1
003219f2: mov    ecx,0x20
003219f7: call   0x1e5dcc108e0
003219fc: mov    QWORD PTR [rsp+0x38],rax
00321a01: movdqa xmm0,XMMWORD PTR [rip+0x362017]        # 0x1e5dd283a20
00321a09: movdqu XMMWORD PTR [rsp+0x48],xmm0
00321a0f: movups xmm0,XMMWORD PTR [rip+0x358122]        # 0x1e5dd279b38
00321a16: movups XMMWORD PTR [rax],xmm0
00321a19: movsd  xmm0,QWORD PTR [rip+0x358127]        # 0x1e5dd279b48
00321a21: movsd  QWORD PTR [rax+0x10],xmm0
00321a26: movzx  ecx,BYTE PTR [rip+0x358123]        # 0x1e5dd279b50
00321a2d: mov    BYTE PTR [rax+0x18],cl
00321a30: mov    BYTE PTR [rax+0x19],0x0
00321a34: lea    r8,[rsp+0x38]
00321a39: lea    rdx,[rbp-0x50]
00321a3d: call   0x1e5dcc200c0
00321a42: mov    rcx,QWORD PTR [rax]
00321a45: movss  xmm1,DWORD PTR [rcx+0x3c]
00321a4a: mov    rcx,QWORD PTR [rip+0x4c8d9f]        # 0x1e5dd3ea7f0
00321a51: call   rbx
00321a53: nop
00321a54: jmp    0x1e5dcf218b7
00321a59: mov    r9,QWORD PTR [rbp+0x178]
00321a60: mov    r8,r15
00321a63: mov    rdx,rsi
00321a66: mov    rcx,r14
00321a69: call   QWORD PTR [rip+0x501de1]        # 0x1e5dd423850
00321a6f: lea    r11,[rsp+0x220]
00321a77: mov    rbx,QWORD PTR [r11+0x50]
00321a7b: movaps xmm6,XMMWORD PTR [r11-0x10]
00321a80: movaps xmm7,XMMWORD PTR [r11-0x20]
00321a85: movaps xmm8,XMMWORD PTR [r11-0x30]
00321a8a: movaps xmm9,XMMWORD PTR [r11-0x40]
00321a8f: movaps xmm10,XMMWORD PTR [r11-0x50]
00321a94: movaps xmm11,XMMWORD PTR [r11-0x60]
00321a99: movaps xmm12,XMMWORD PTR [r11-0x70]
00321a9e: mov    rsp,r11
00321aa1: pop    r15
00321aa3: pop    r14
00321aa5: pop    r13
00321aa7: pop    r12
00321aa9: pop    rdi
00321aaa: pop    rsi
00321aab: pop    rbp
00321aac: ret
00321aad: mov    QWORD PTR [rsp+0x20],r13
00321ab2: xor    r9d,r9d
00321ab5: xor    r8d,r8d
00321ab8: xor    edx,edx
00321aba: xor    ecx,ecx
00321abc: call   0x1e5dd0c2024
00321ac1: int3
00321ac2: mov    QWORD PTR [rsp+0x20],r13
00321ac7: xor    r9d,r9d
00321aca: xor    r8d,r8d
00321acd: xor    edx,edx
00321acf: xor    ecx,ecx
00321ad1: call   0x1e5dd0c2024
00321ad6: int3
00321ad7: mov    QWORD PTR [rsp+0x20],r13
00321adc: xor    r9d,r9d
00321adf: xor    r8d,r8d
00321ae2: xor    edx,edx
00321ae4: xor    ecx,ecx
00321ae6: call   0x1e5dd0c2024
00321aeb: int3
00321aec: mov    QWORD PTR [rsp+0x20],r13
00321af1: xor    r9d,r9d
00321af4: xor    r8d,r8d
00321af7: xor    edx,edx
00321af9: xor    ecx,ecx
00321afb: call   0x1e5dd0c2024
00321b00: int3
00321b01: mov    QWORD PTR [rsp+0x20],r13
00321b06: xor    r9d,r9d
00321b09: xor    r8d,r8d
00321b0c: xor    edx,edx
00321b0e: xor    ecx,ecx
00321b10: call   0x1e5dd0c2024
00321b15: int3
00321b16: call   0x1e5dcc15010
00321b1b: int3
00321b1c: mov    QWORD PTR [rsp+0x20],r13
00321b21: xor    r9d,r9d
00321b24: xor    r8d,r8d
00321b27: xor    edx,edx
00321b29: xor    ecx,ecx
00321b2b: call   0x1e5dd0c2024
00321b30: int3
00321b31: mov    QWORD PTR [rsp+0x20],r13
00321b36: xor    r9d,r9d
00321b39: xor    r8d,r8d
00321b3c: xor    edx,edx
00321b3e: xor    ecx,ecx
00321b40: call   0x1e5dd0c2024
00321b45: int3
00321b46: mov    QWORD PTR [rsp+0x20],r13
00321b4b: xor    r9d,r9d
00321b4e: xor    r8d,r8d
00321b51: xor    edx,edx
00321b53: xor    ecx,ecx
00321b55: call   0x1e5dd0c2024
00321b5a: int3
00321b5b: mov    QWORD PTR [rsp+0x20],r13
00321b60: xor    r9d,r9d
00321b63: xor    r8d,r8d
