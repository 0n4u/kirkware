; FUN_1e5dcef7110 RVA 0x2f7110 Ghidra declared body 4244 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002f7110: test   rdx,rdx
002f7113: je     0x1e5dcef80db
002f7119: mov    rax,rsp
002f711c: mov    QWORD PTR [rax+0x8],rbx
002f7120: push   rbp
002f7121: push   rsi
002f7122: push   rdi
002f7123: push   r14
002f7125: push   r15
002f7127: lea    rbp,[rax-0x58]
002f712b: sub    rsp,0x130
002f7132: movaps XMMWORD PTR [rax-0x38],xmm6
002f7136: movaps XMMWORD PTR [rax-0x48],xmm7
002f713a: movaps XMMWORD PTR [rax-0x58],xmm8
002f713f: movaps XMMWORD PTR [rax-0x68],xmm9
002f7144: movaps XMMWORD PTR [rax-0x78],xmm10
002f7149: movaps XMMWORD PTR [rax-0x88],xmm11
002f7151: movaps XMMWORD PTR [rax-0x98],xmm12
002f7159: mov    r14,rdx
002f715c: mov    rdi,rcx
002f715f: xor    r15d,r15d
002f7162: mov    DWORD PTR [rbp+0x68],r15d
002f7166: mov    rax,QWORD PTR [rdx]
002f7169: mov    r8,QWORD PTR [rax+0x418]
002f7170: mov    rcx,rdx
002f7173: call   r8
002f7176: test   al,al
002f7178: je     0x1e5dcef80a2
002f717e: mov    rcx,QWORD PTR [rip+0x4f3723]        # 0x1e5dd3ea8a8
002f7185: mov    rax,QWORD PTR [rcx]
002f7188: mov    rdx,QWORD PTR [rax+0xd0]
002f718f: call   rdx
002f7191: test   al,al
002f7193: je     0x1e5dcef80a2
002f7199: movzx  eax,BYTE PTR [r14+0x1fc]
002f71a1: cmp    al,0x8
002f71a3: je     0x1e5dcef80a2
002f71a9: sub    al,0x9
002f71ab: cmp    al,0x1
002f71ad: jbe    0x1e5dcef80a2
002f71b3: xorps  xmm0,xmm0
002f71b6: movups XMMWORD PTR [rbp-0x60],xmm0
002f71ba: xorps  xmm1,xmm1
002f71bd: movdqu XMMWORD PTR [rbp-0x50],xmm1
002f71c2: mov    ecx,0x20
002f71c7: call   0x1e5dcc108e0
002f71cc: mov    QWORD PTR [rbp-0x60],rax
002f71d0: movdqa xmm0,XMMWORD PTR [rip+0x38c7e8]        # 0x1e5dd2839c0
002f71d8: movdqu XMMWORD PTR [rbp-0x50],xmm0
002f71dd: movups xmm0,XMMWORD PTR [rip+0x3825d4]        # 0x1e5dd2797b8
002f71e4: movups XMMWORD PTR [rax],xmm0
002f71e7: movzx  ecx,WORD PTR [rip+0x3825da]        # 0x1e5dd2797c8
002f71ee: mov    WORD PTR [rax+0x10],cx
002f71f2: movzx  ecx,BYTE PTR [rip+0x3825d1]        # 0x1e5dd2797ca
002f71f9: mov    BYTE PTR [rax+0x12],cl
002f71fc: mov    BYTE PTR [rax+0x13],r15b
002f7200: mov    ebx,0x1
002f7205: mov    DWORD PTR [rbp+0x68],ebx
002f7208: lea    r8,[rbp-0x60]
002f720c: lea    rdx,[rsp+0x70]
002f7211: lea    rcx,[rip+0x876fe8]        # 0x1e5dd76e200
002f7218: call   0x1e5dcc10600
002f721d: mov    rcx,QWORD PTR [rax]
002f7220: cmp    BYTE PTR [rcx+0x30],r15b
002f7224: je     0x1e5dcef7349
002f722a: xorps  xmm0,xmm0
002f722d: movups XMMWORD PTR [rbp-0x80],xmm0
002f7231: mov    QWORD PTR [rbp-0x70],r15
002f7235: mov    QWORD PTR [rbp-0x68],r15
002f7239: mov    ecx,0x20
002f723e: call   0x1e5dcc108e0
002f7243: mov    rdx,rax
002f7246: mov    QWORD PTR [rbp-0x80],rax
002f724a: mov    QWORD PTR [rbp-0x70],0x17
002f7252: mov    QWORD PTR [rbp-0x68],0x1f
002f725a: movups xmm0,XMMWORD PTR [rip+0x36cef7]        # 0x1e5dd264158
002f7261: movups XMMWORD PTR [rax],xmm0
002f7264: mov    ecx,DWORD PTR [rip+0x36cefe]        # 0x1e5dd264168
002f726a: mov    DWORD PTR [rax+0x10],ecx
002f726d: movzx  ecx,WORD PTR [rip+0x36cef8]        # 0x1e5dd26416c
002f7274: mov    WORD PTR [rax+0x14],cx
002f7278: movzx  eax,BYTE PTR [rip+0x36ceef]        # 0x1e5dd26416e
002f727f: mov    BYTE PTR [rdx+0x16],al
002f7282: mov    BYTE PTR [rdx+0x17],r15b
002f7286: xor    edx,edx
002f7288: lea    rcx,[rbp-0x80]
002f728c: call   0x1e5dcc065e0
002f7291: test   al,al
002f7293: je     0x1e5dcef7349
002f7299: xorps  xmm0,xmm0
002f729c: movups XMMWORD PTR [rsp+0x30],xmm0
002f72a1: movdqa xmm1,XMMWORD PTR [rip+0x38c6a7]        # 0x1e5dd283950
002f72a9: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f72af: movsd  xmm0,QWORD PTR [rip+0x34c9f1]        # 0x1e5dd243ca8
002f72b7: movsd  QWORD PTR [rsp+0x30],xmm0
002f72bd: mov    eax,DWORD PTR [rip+0x34c9ed]        # 0x1e5dd243cb0
002f72c3: mov    DWORD PTR [rsp+0x38],eax
002f72c7: mov    BYTE PTR [rsp+0x3c],r15b
002f72cc: mov    ebx,0x3
002f72d1: mov    DWORD PTR [rbp+0x68],ebx
002f72d4: lea    r8,[rsp+0x30]
002f72d9: lea    rdx,[rsp+0x70]
002f72de: lea    rcx,[rip+0x876f1b]        # 0x1e5dd76e200
002f72e5: call   0x1e5dcc10600
002f72ea: mov    rcx,QWORD PTR [rax]
002f72ed: cmp    BYTE PTR [rcx+0x30],r15b
002f72f1: je     0x1e5dcef7344
002f72f3: xorps  xmm0,xmm0
002f72f6: movups XMMWORD PTR [rsp+0x50],xmm0
002f72fb: mov    QWORD PTR [rsp+0x60],r15
002f7300: mov    QWORD PTR [rsp+0x68],r15
002f7305: mov    ecx,0x20
002f730a: call   0x1e5dcc108e0
002f730f: mov    QWORD PTR [rsp+0x50],rax
002f7314: mov    QWORD PTR [rsp+0x60],0x10
002f731d: mov    QWORD PTR [rsp+0x68],0x1f
002f7326: movups xmm0,XMMWORD PTR [rip+0x34d313]        # 0x1e5dd244640
002f732d: movups XMMWORD PTR [rax],xmm0
002f7330: mov    BYTE PTR [rax+0x10],r15b
002f7334: xor    edx,edx
002f7336: lea    rcx,[rsp+0x50]
002f733b: call   0x1e5dcc065e0
002f7340: test   al,al
002f7342: jne    0x1e5dcef7349
002f7344: xor    sil,sil
002f7347: jmp    0x1e5dcef734c
002f7349: mov    sil,0x1
002f734c: movdqa xmm7,XMMWORD PTR [rip+0x38c53c]        # 0x1e5dd283890
002f7354: test   bl,0x2
002f7357: je     0x1e5dcef73a4
002f7359: and    ebx,0xfffffffd
002f735c: mov    rdx,QWORD PTR [rsp+0x48]
002f7361: cmp    rdx,0xf
002f7365: jbe    0x1e5dcef7399
002f7367: inc    rdx
002f736a: mov    rcx,QWORD PTR [rsp+0x30]
002f736f: mov    rax,rcx
002f7372: cmp    rdx,0x1000
002f7379: jb     0x1e5dcef7394
002f737b: add    rdx,0x27
002f737f: mov    rcx,QWORD PTR [rcx-0x8]
002f7383: sub    rax,rcx
002f7386: sub    rax,0x8
002f738a: cmp    rax,0x1f
002f738e: ja     0x1e5dcef80f1
002f7394: call   0x1e5dd09c290
002f7399: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f739f: mov    BYTE PTR [rsp+0x30],0x0
002f73a4: test   bl,0x1
002f73a7: je     0x1e5dcef73e7
002f73a9: and    ebx,0xfffffffe
002f73ac: mov    rdx,QWORD PTR [rbp-0x48]
002f73b0: cmp    rdx,0xf
002f73b4: jbe    0x1e5dcef73e7
002f73b6: inc    rdx
002f73b9: mov    rcx,QWORD PTR [rbp-0x60]
002f73bd: mov    rax,rcx
002f73c0: cmp    rdx,0x1000
002f73c7: jb     0x1e5dcef73e2
002f73c9: add    rdx,0x27
002f73cd: mov    rcx,QWORD PTR [rcx-0x8]
002f73d1: sub    rax,rcx
002f73d4: sub    rax,0x8
002f73d8: cmp    rax,0x1f
002f73dc: ja     0x1e5dcef8106
002f73e2: call   0x1e5dd09c290
002f73e7: test   sil,sil
002f73ea: je     0x1e5dcef7407
002f73ec: movsd  xmm0,QWORD PTR [rdi+0x8]
002f73f1: movsd  QWORD PTR [rip+0x4d759f],xmm0        # 0x1e5dd3ce998
002f73f9: mov    eax,DWORD PTR [rdi+0x10]
002f73fc: mov    DWORD PTR [rip+0x4d759e],eax        # 0x1e5dd3ce9a0
002f7402: jmp    0x1e5dcef80a2
002f7407: mov    eax,DWORD PTR [rdi+0x20]
002f740a: test   al,0x1
002f740c: je     0x1e5dcef741b
002f740e: cmp    BYTE PTR [rip+0x4dd680],0x0        # 0x1e5dd3d4a95
002f7415: je     0x1e5dcef8085
002f741b: test   al,0x20
002f741d: jne    0x1e5dcef8085
002f7423: mov    rcx,r14
002f7426: call   0x1e5dcc07430
002f742b: bt     eax,0xa
002f742f: jb     0x1e5dcef8085
002f7435: xorps  xmm0,xmm0
002f7438: movups XMMWORD PTR [rsp+0x30],xmm0
002f743d: xorps  xmm1,xmm1
002f7440: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f7446: mov    ecx,0x20
002f744b: call   0x1e5dcc108e0
002f7450: mov    QWORD PTR [rsp+0x30],rax
002f7455: movdqa xmm10,XMMWORD PTR [rip+0x38c5b2]        # 0x1e5dd283a10
002f745e: movdqu XMMWORD PTR [rsp+0x40],xmm10
002f7465: movups xmm0,XMMWORD PTR [rip+0x3847c4]        # 0x1e5dd27bc30
002f746c: movups XMMWORD PTR [rax],xmm0
002f746f: movsd  xmm0,QWORD PTR [rip+0x3847c9]        # 0x1e5dd27bc40
002f7477: movsd  QWORD PTR [rax+0x10],xmm0
002f747c: mov    BYTE PTR [rax+0x18],0x0
002f7480: lea    r8,[rsp+0x30]
002f7485: lea    rdx,[rsp+0x70]
002f748a: lea    rcx,[rip+0x876d6f]        # 0x1e5dd76e200
002f7491: call   0x1e5dcc10600
002f7496: mov    rcx,QWORD PTR [rax]
002f7499: movzx  esi,BYTE PTR [rcx+0x30]
002f749d: mov    rdx,QWORD PTR [rsp+0x48]
002f74a2: cmp    rdx,0xf
002f74a6: jbe    0x1e5dcef74da
002f74a8: inc    rdx
002f74ab: mov    rcx,QWORD PTR [rsp+0x30]
002f74b0: mov    rax,rcx
002f74b3: cmp    rdx,0x1000
002f74ba: jb     0x1e5dcef74d5
002f74bc: add    rdx,0x27
002f74c0: mov    rcx,QWORD PTR [rcx-0x8]
002f74c4: sub    rax,rcx
002f74c7: sub    rax,0x8
002f74cb: cmp    rax,0x1f
002f74cf: ja     0x1e5dcef811b
002f74d5: call   0x1e5dd09c290
002f74da: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f74e0: mov    BYTE PTR [rsp+0x30],0x0
002f74e5: test   sil,sil
002f74e8: je     0x1e5dcef7502
002f74ea: mov    rax,QWORD PTR [rip+0x4f32f7]        # 0x1e5dd3ea7e8
002f74f1: cmp    BYTE PTR [rax],0x0
002f74f4: je     0x1e5dcef7502
002f74f6: cmp    BYTE PTR [rip+0x4d74c6],0x0        # 0x1e5dd3ce9c3
002f74fd: je     0x1e5dcef7502
002f74ff: mov    BYTE PTR [rax],0x0
002f7502: xorps  xmm0,xmm0
002f7505: movups XMMWORD PTR [rsp+0x30],xmm0
002f750a: xorps  xmm1,xmm1
002f750d: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f7513: mov    ecx,0x20
002f7518: call   0x1e5dcc108e0
002f751d: mov    rdx,rax
002f7520: mov    QWORD PTR [rsp+0x30],rax
002f7525: movdqa xmm0,XMMWORD PTR [rip+0x38c4d3]        # 0x1e5dd283a00
002f752d: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f7533: movups xmm0,XMMWORD PTR [rip+0x38475e]        # 0x1e5dd27bc98
002f753a: movups XMMWORD PTR [rax],xmm0
002f753d: mov    ecx,DWORD PTR [rip+0x384765]        # 0x1e5dd27bca8
002f7543: mov    DWORD PTR [rax+0x10],ecx
002f7546: movzx  ecx,WORD PTR [rip+0x38475f]        # 0x1e5dd27bcac
002f754d: mov    WORD PTR [rax+0x14],cx
002f7551: movzx  eax,BYTE PTR [rip+0x384756]        # 0x1e5dd27bcae
002f7558: mov    BYTE PTR [rdx+0x16],al
002f755b: mov    BYTE PTR [rdx+0x17],0x0
002f755f: lea    r8,[rsp+0x30]
002f7564: lea    rdx,[rsp+0x70]
002f7569: lea    rcx,[rip+0x875500]        # 0x1e5dd76ca70
002f7570: call   0x1e5dcc10150
002f7575: mov    rcx,QWORD PTR [rax]
002f7578: mov    esi,DWORD PTR [rcx+0x30]
002f757b: mov    rdx,QWORD PTR [rsp+0x48]
002f7580: cmp    rdx,0xf
002f7584: jbe    0x1e5dcef75b8
002f7586: inc    rdx
002f7589: mov    rcx,QWORD PTR [rsp+0x30]
002f758e: mov    rax,rcx
002f7591: cmp    rdx,0x1000
002f7598: jb     0x1e5dcef75b3
002f759a: add    rdx,0x27
002f759e: mov    rcx,QWORD PTR [rcx-0x8]
002f75a2: sub    rax,rcx
002f75a5: sub    rax,0x8
002f75a9: cmp    rax,0x1f
002f75ad: ja     0x1e5dcef8130
002f75b3: call   0x1e5dd09c290
002f75b8: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f75be: mov    BYTE PTR [rsp+0x30],0x0
002f75c3: movss  xmm11,DWORD PTR [rip+0x38c03c]        # 0x1e5dd283608
002f75cc: movss  xmm12,DWORD PTR [rip+0x38c1e3]        # 0x1e5dd2837b8
002f75d5: sub    esi,0x1
002f75d8: je     0x1e5dcef7601
002f75da: sub    esi,0x1
002f75dd: je     0x1e5dcef75f8
002f75df: cmp    esi,0x1
002f75e2: jne    0x1e5dcef7608
002f75e4: movaps xmm1,xmm11
002f75e8: movaps xmm0,xmm12
002f75ec: call   0x1e5dcef6cf0
002f75f1: movss  DWORD PTR [rdi+0x8],xmm0
002f75f6: jmp    0x1e5dcef7608
002f75f8: mov    DWORD PTR [rdi+0x8],0xc2b20000
002f75ff: jmp    0x1e5dcef7608
002f7601: mov    DWORD PTR [rdi+0x8],0x42b20000
002f7608: xorps  xmm0,xmm0
002f760b: movups XMMWORD PTR [rsp+0x30],xmm0
002f7610: xorps  xmm1,xmm1
002f7613: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f7619: mov    ecx,0x20
002f761e: call   0x1e5dcc108e0
002f7623: mov    QWORD PTR [rsp+0x30],rax
002f7628: movdqa xmm0,XMMWORD PTR [rip+0x38c3c0]        # 0x1e5dd2839f0
002f7630: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f7636: movups xmm0,XMMWORD PTR [rip+0x384583]        # 0x1e5dd27bbc0
002f763d: movups XMMWORD PTR [rax],xmm0
002f7640: mov    ecx,DWORD PTR [rip+0x38458a]        # 0x1e5dd27bbd0
002f7646: mov    DWORD PTR [rax+0x10],ecx
002f7649: movzx  ecx,WORD PTR [rip+0x384584]        # 0x1e5dd27bbd4
002f7650: mov    WORD PTR [rax+0x14],cx
002f7654: mov    BYTE PTR [rax+0x16],0x0
002f7658: lea    r8,[rsp+0x30]
002f765d: lea    rdx,[rsp+0x70]
002f7662: lea    rcx,[rip+0x875407]        # 0x1e5dd76ca70
002f7669: call   0x1e5dcc10150
002f766e: mov    rcx,QWORD PTR [rax]
002f7671: mov    esi,DWORD PTR [rcx+0x30]
002f7674: mov    rdx,QWORD PTR [rsp+0x48]
002f7679: cmp    rdx,0xf
002f767d: jbe    0x1e5dcef76b1
002f767f: inc    rdx
002f7682: mov    rcx,QWORD PTR [rsp+0x30]
002f7687: mov    rax,rcx
002f768a: cmp    rdx,0x1000
002f7691: jb     0x1e5dcef76ac
002f7693: add    rdx,0x27
002f7697: mov    rcx,QWORD PTR [rcx-0x8]
002f769b: sub    rax,rcx
002f769e: sub    rax,0x8
002f76a2: cmp    rax,0x1f
002f76a6: ja     0x1e5dcef8145
002f76ac: call   0x1e5dd09c290
002f76b1: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f76b7: mov    BYTE PTR [rsp+0x30],0x0
002f76bc: movss  xmm6,DWORD PTR [rip+0x38bf8c]        # 0x1e5dd283650
002f76c4: test   esi,esi
002f76c6: je     0x1e5dcef7792
002f76cc: sub    esi,0x1
002f76cf: je     0x1e5dcef7787
002f76d5: cmp    esi,0x1
002f76d8: jne    0x1e5dcef779f
002f76de: xorps  xmm0,xmm0
002f76e1: movups XMMWORD PTR [rsp+0x50],xmm0
002f76e6: xorps  xmm1,xmm1
002f76e9: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f76ef: mov    ecx,0x20
002f76f4: call   0x1e5dcc108e0
002f76f9: mov    rdx,rax
002f76fc: mov    QWORD PTR [rsp+0x50],rax
002f7701: movdqa xmm0,XMMWORD PTR [rip+0x38c357]        # 0x1e5dd283a60
002f7709: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f770f: movups xmm0,XMMWORD PTR [rip+0x381f5a]        # 0x1e5dd279670
002f7716: movups XMMWORD PTR [rax],xmm0
002f7719: movsd  xmm0,QWORD PTR [rip+0x381f5f]        # 0x1e5dd279680
002f7721: movsd  QWORD PTR [rax+0x10],xmm0
002f7726: mov    ecx,DWORD PTR [rip+0x381f5c]        # 0x1e5dd279688
002f772c: mov    DWORD PTR [rax+0x18],ecx
002f772f: movzx  eax,BYTE PTR [rip+0x381f56]        # 0x1e5dd27968c
002f7736: mov    BYTE PTR [rdx+0x1c],al
002f7739: mov    BYTE PTR [rdx+0x1d],0x0
002f773d: lea    r8,[rsp+0x50]
002f7742: lea    rdx,[rsp+0x70]
002f7747: lea    rcx,[rip+0x875322]        # 0x1e5dd76ca70
002f774e: call   0x1e5dcc10150
002f7753: mov    rcx,QWORD PTR [rax]
002f7756: movd   xmm0,DWORD PTR [rcx+0x30]
002f775b: cvtdq2ps xmm0,xmm0
002f775e: addss  xmm0,DWORD PTR [rdi+0xc]
002f7763: movss  DWORD PTR [rip+0x887b79],xmm0        # 0x1e5dd77f2e4
002f776b: mov    r8,QWORD PTR [rsp+0x68]
002f7770: cmp    r8,0xf
002f7774: jbe    0x1e5dcef779f
002f7776: mov    rdx,QWORD PTR [rsp+0x50]
002f777b: lea    rcx,[rsp+0x50]
002f7780: call   0x1e5dcc11830
002f7785: jmp    0x1e5dcef779f
002f7787: movss  xmm0,DWORD PTR [rdi+0xc]
002f778c: addss  xmm0,xmm6
002f7790: jmp    0x1e5dcef7797
002f7792: movss  xmm0,DWORD PTR [rdi+0xc]
002f7797: movss  DWORD PTR [rip+0x887b45],xmm0        # 0x1e5dd77f2e4
002f779f: movzx  eax,BYTE PTR [rip+0x4f2dc0]        # 0x1e5dd3ea566
002f77a6: test   eax,eax
002f77a8: sete   BYTE PTR [rip+0x4f2db7]        # 0x1e5dd3ea566
002f77af: test   eax,eax
002f77b1: je     0x1e5dcef781a
002f77b3: xorps  xmm0,xmm0
002f77b6: movups XMMWORD PTR [rbp-0x60],xmm0
002f77ba: xorps  xmm1,xmm1
002f77bd: movdqu XMMWORD PTR [rbp-0x50],xmm1
002f77c2: mov    ecx,0x20
002f77c7: call   0x1e5dcc108e0
002f77cc: mov    QWORD PTR [rbp-0x60],rax
002f77d0: movdqu XMMWORD PTR [rbp-0x50],xmm10
002f77d6: movups xmm0,XMMWORD PTR [rip+0x384453]        # 0x1e5dd27bc30
002f77dd: movups XMMWORD PTR [rax],xmm0
002f77e0: movsd  xmm0,QWORD PTR [rip+0x384458]        # 0x1e5dd27bc40
002f77e8: movsd  QWORD PTR [rax+0x10],xmm0
002f77ed: mov    BYTE PTR [rax+0x18],0x0
002f77f1: or     ebx,0x4
002f77f4: mov    DWORD PTR [rbp+0x68],ebx
002f77f7: lea    r8,[rbp-0x60]
002f77fb: lea    rdx,[rsp+0x70]
002f7800: lea    rcx,[rip+0x8769f9]        # 0x1e5dd76e200
002f7807: call   0x1e5dcc10600
002f780c: mov    rcx,QWORD PTR [rax]
002f780f: cmp    BYTE PTR [rcx+0x30],0x0
002f7813: je     0x1e5dcef781a
002f7815: xor    sil,sil
002f7818: jmp    0x1e5dcef781d
002f781a: mov    sil,0x1
002f781d: test   bl,0x4
002f7820: je     0x1e5dcef7860
002f7822: and    ebx,0xfffffffb
002f7825: mov    rdx,QWORD PTR [rbp-0x48]
002f7829: cmp    rdx,0xf
002f782d: jbe    0x1e5dcef7860
002f782f: inc    rdx
002f7832: mov    rcx,QWORD PTR [rbp-0x60]
002f7836: mov    rax,rcx
002f7839: cmp    rdx,0x1000
002f7840: jb     0x1e5dcef785b
002f7842: add    rdx,0x27
002f7846: mov    rcx,QWORD PTR [rcx-0x8]
002f784a: sub    rax,rcx
002f784d: sub    rax,0x8
002f7851: cmp    rax,0x1f
002f7855: ja     0x1e5dcef815a
002f785b: call   0x1e5dd09c290
002f7860: movss  xmm8,DWORD PTR [rip+0x38ba47]        # 0x1e5dd2832b0
002f7869: xorps  xmm1,xmm1
002f786c: mov    ecx,0x20
002f7871: test   sil,sil
002f7874: je     0x1e5dcef7cd0
002f787a: movss  xmm0,DWORD PTR [rip+0x887a62]        # 0x1e5dd77f2e4
002f7882: movss  DWORD PTR [rdi+0xc],xmm0
002f7887: movups XMMWORD PTR [rbp-0x80],xmm1
002f788b: xorps  xmm0,xmm0
002f788e: movdqu XMMWORD PTR [rbp-0x70],xmm0
002f7893: call   0x1e5dcc108e0
002f7898: mov    QWORD PTR [rbp-0x80],rax
002f789c: movdqa xmm0,XMMWORD PTR [rip+0x38c13c]        # 0x1e5dd2839e0
002f78a4: movdqu XMMWORD PTR [rbp-0x70],xmm0
002f78a9: movups xmm0,XMMWORD PTR [rip+0x384330]        # 0x1e5dd27bbe0
002f78b0: movups XMMWORD PTR [rax],xmm0
002f78b3: mov    ecx,DWORD PTR [rip+0x384337]        # 0x1e5dd27bbf0
002f78b9: mov    DWORD PTR [rax+0x10],ecx
002f78bc: movzx  ecx,BYTE PTR [rip+0x384331]        # 0x1e5dd27bbf4
002f78c3: mov    BYTE PTR [rax+0x14],cl
002f78c6: mov    BYTE PTR [rax+0x15],0x0
002f78ca: lea    r8,[rbp-0x80]
002f78ce: lea    rdx,[rsp+0x70]
002f78d3: lea    rcx,[rip+0x875196]        # 0x1e5dd76ca70
002f78da: call   0x1e5dcc10150
002f78df: mov    rcx,QWORD PTR [rax]
002f78e2: mov    esi,DWORD PTR [rcx+0x30]
002f78e5: mov    rdx,QWORD PTR [rbp-0x68]
002f78e9: cmp    rdx,0xf
002f78ed: jbe    0x1e5dcef7920
002f78ef: inc    rdx
002f78f2: mov    rcx,QWORD PTR [rbp-0x80]
002f78f6: mov    rax,rcx
002f78f9: cmp    rdx,0x1000
002f7900: jb     0x1e5dcef791b
002f7902: add    rdx,0x27
002f7906: mov    rcx,QWORD PTR [rcx-0x8]
002f790a: sub    rax,rcx
002f790d: sub    rax,0x8
002f7911: cmp    rax,0x1f
002f7915: ja     0x1e5dcef816f
002f791b: call   0x1e5dd09c290
002f7920: movdqu XMMWORD PTR [rbp-0x70],xmm7
002f7925: mov    BYTE PTR [rbp-0x80],0x0
002f7929: sub    esi,0x1
002f792c: je     0x1e5dcef7b31
002f7932: sub    esi,0x1
002f7935: je     0x1e5dcef7a54
002f793b: cmp    esi,0x1
002f793e: jne    0x1e5dcef7bed
002f7944: movss  xmm1,DWORD PTR [rip+0x4dd14c]        # 0x1e5dd3d4a98
002f794c: cvtps2pd xmm1,xmm1
002f794f: mov    rax,QWORD PTR [rip+0x4f2f62]        # 0x1e5dd3ea8b8
002f7956: movsd  xmm0,QWORD PTR [rax+0x10]
002f795b: comisd xmm0,xmm1
002f795f: jb     0x1e5dcef7a42
002f7965: xorps  xmm0,xmm0
002f7968: movups XMMWORD PTR [rsp+0x50],xmm0
002f796d: xorps  xmm1,xmm1
002f7970: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f7976: mov    ecx,0x20
002f797b: call   0x1e5dcc108e0
002f7980: mov    QWORD PTR [rsp+0x50],rax
002f7985: movdqa xmm0,XMMWORD PTR [rip+0x38c093]        # 0x1e5dd283a20
002f798d: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f7993: movups xmm0,XMMWORD PTR [rip+0x381c66]        # 0x1e5dd279600
002f799a: movups XMMWORD PTR [rax],xmm0
002f799d: movsd  xmm0,QWORD PTR [rip+0x381c6b]        # 0x1e5dd279610
002f79a5: movsd  QWORD PTR [rax+0x10],xmm0
002f79aa: movzx  edx,BYTE PTR [rip+0x381c67]        # 0x1e5dd279618
002f79b1: mov    BYTE PTR [rax+0x18],dl
002f79b4: mov    BYTE PTR [rax+0x19],0x0
002f79b8: lea    r8,[rsp+0x50]
002f79bd: lea    rdx,[rsp+0x70]
002f79c2: lea    rcx,[rip+0x8750a7]        # 0x1e5dd76ca70
002f79c9: call   0x1e5dcc10150
002f79ce: mov    rcx,QWORD PTR [rax]
002f79d1: movd   xmm0,DWORD PTR [rcx+0x30]
002f79d6: cvtdq2ps xmm0,xmm0
002f79d9: divss  xmm0,DWORD PTR [rip+0x38bc2f]        # 0x1e5dd283610
002f79e1: movaps xmm9,xmm8
002f79e5: subss  xmm9,xmm0
002f79ea: mov    r8,QWORD PTR [rsp+0x68]
002f79ef: cmp    r8,0xf
002f79f3: jbe    0x1e5dcef7a04
002f79f5: mov    rdx,QWORD PTR [rsp+0x50]
002f79fa: lea    rcx,[rsp+0x50]
002f79ff: call   0x1e5dcc11830
002f7a04: movaps xmm1,xmm6
002f7a07: movss  xmm0,DWORD PTR [rip+0x38bdb9]        # 0x1e5dd2837c8
002f7a0f: call   0x1e5dcef6cf0
002f7a14: movss  DWORD PTR [rip+0x8878cc],xmm0        # 0x1e5dd77f2e8
002f7a1c: cvtps2pd xmm1,xmm9
002f7a20: mov    rax,QWORD PTR [rip+0x4f2e91]        # 0x1e5dd3ea8b8
002f7a27: addsd  xmm1,QWORD PTR [rax+0x10]
002f7a2c: cvtpd2ps xmm1,xmm1
002f7a30: movss  DWORD PTR [rip+0x4dd060],xmm1        # 0x1e5dd3d4a98
002f7a38: movss  DWORD PTR [rdi+0xc],xmm0
002f7a3d: jmp    0x1e5dcef7bed
002f7a42: movss  xmm0,DWORD PTR [rip+0x88789e]        # 0x1e5dd77f2e8
002f7a4a: movss  DWORD PTR [rdi+0xc],xmm0
002f7a4f: jmp    0x1e5dcef7bed
002f7a54: xorps  xmm0,xmm0
002f7a57: movups XMMWORD PTR [rsp+0x30],xmm0
002f7a5c: xorps  xmm1,xmm1
002f7a5f: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f7a65: mov    ecx,0x20
002f7a6a: call   0x1e5dcc108e0
002f7a6f: mov    rdx,rax
002f7a72: mov    QWORD PTR [rsp+0x30],rax
002f7a77: movdqa xmm0,XMMWORD PTR [rip+0x38bf81]        # 0x1e5dd283a00
002f7a7f: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f7a85: movups xmm0,XMMWORD PTR [rip+0x381b94]        # 0x1e5dd279620
002f7a8c: movups XMMWORD PTR [rax],xmm0
002f7a8f: mov    ecx,DWORD PTR [rip+0x381b9b]        # 0x1e5dd279630
002f7a95: mov    DWORD PTR [rax+0x10],ecx
002f7a98: movzx  ecx,WORD PTR [rip+0x381b95]        # 0x1e5dd279634
002f7a9f: mov    WORD PTR [rax+0x14],cx
002f7aa3: movzx  eax,BYTE PTR [rip+0x381b8c]        # 0x1e5dd279636
002f7aaa: mov    BYTE PTR [rdx+0x16],al
002f7aad: mov    BYTE PTR [rdx+0x17],0x0
002f7ab1: lea    r8,[rsp+0x30]
002f7ab6: lea    rdx,[rsp+0x70]
002f7abb: lea    rcx,[rip+0x874fae]        # 0x1e5dd76ca70
002f7ac2: call   0x1e5dcc10150
002f7ac7: mov    rcx,QWORD PTR [rax]
002f7aca: movd   xmm6,DWORD PTR [rcx+0x30]
002f7acf: cvtdq2ps xmm6,xmm6
002f7ad2: mulss  xmm6,DWORD PTR [rip+0x38ba22]        # 0x1e5dd2834fc
002f7ada: mov    r8,QWORD PTR [rsp+0x48]
002f7adf: cmp    r8,0xf
002f7ae3: jbe    0x1e5dcef7af4
002f7ae5: mov    rdx,QWORD PTR [rsp+0x30]
002f7aea: lea    rcx,[rsp+0x30]
002f7aef: call   0x1e5dcc11830
002f7af4: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f7afa: mov    BYTE PTR [rsp+0x30],0x0
002f7aff: cvtps2pd xmm0,xmm6
002f7b02: mov    rax,QWORD PTR [rip+0x4f2daf]        # 0x1e5dd3ea8b8
002f7b09: mulsd  xmm0,QWORD PTR [rax+0x10]
002f7b0e: movsd  xmm1,QWORD PTR [rip+0x38b93a]        # 0x1e5dd283450
002f7b16: call   0x1e5dd167180
002f7b1b: xorps  xmm1,xmm1
002f7b1e: cvtsd2ss xmm1,xmm0
002f7b22: addss  xmm1,DWORD PTR [rdi+0xc]
002f7b27: movss  DWORD PTR [rdi+0xc],xmm1
002f7b2c: jmp    0x1e5dcef7bed
002f7b31: xorps  xmm0,xmm0
002f7b34: movups XMMWORD PTR [rsp+0x50],xmm0
002f7b39: xorps  xmm1,xmm1
002f7b3c: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f7b42: mov    ecx,0x20
002f7b47: call   0x1e5dcc108e0
002f7b4c: mov    QWORD PTR [rsp+0x50],rax
002f7b51: movdqa xmm0,XMMWORD PTR [rip+0x38bec7]        # 0x1e5dd283a20
002f7b59: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f7b5f: movups xmm0,XMMWORD PTR [rip+0x381a5a]        # 0x1e5dd2795c0
002f7b66: movups XMMWORD PTR [rax],xmm0
002f7b69: movsd  xmm0,QWORD PTR [rip+0x381a5f]        # 0x1e5dd2795d0
002f7b71: movsd  QWORD PTR [rax+0x10],xmm0
002f7b76: movzx  ecx,BYTE PTR [rip+0x381a5b]        # 0x1e5dd2795d8
002f7b7d: mov    BYTE PTR [rax+0x18],cl
002f7b80: mov    BYTE PTR [rax+0x19],0x0
002f7b84: lea    r8,[rsp+0x50]
002f7b89: lea    rdx,[rsp+0x70]
002f7b8e: lea    rcx,[rip+0x874edb]        # 0x1e5dd76ca70
002f7b95: call   0x1e5dcc10150
002f7b9a: mov    rcx,QWORD PTR [rax]
002f7b9d: movd   xmm6,DWORD PTR [rcx+0x30]
002f7ba2: cvtdq2ps xmm6,xmm6
002f7ba5: mulss  xmm6,DWORD PTR [rip+0x38b673]        # 0x1e5dd283220
002f7bad: mov    r8,QWORD PTR [rsp+0x68]
002f7bb2: cmp    r8,0xf
002f7bb6: jbe    0x1e5dcef7bc7
002f7bb8: mov    rdx,QWORD PTR [rsp+0x50]
002f7bbd: lea    rcx,[rsp+0x50]
002f7bc2: call   0x1e5dcc11830
002f7bc7: movss  xmm0,DWORD PTR [rdi+0xc]
002f7bcc: mov    eax,DWORD PTR [rip+0x874c8e]        # 0x1e5dd76c860
002f7bd2: test   eax,eax
002f7bd4: je     0x1e5dcef7bdc
002f7bd6: subss  xmm0,xmm6
002f7bda: jmp    0x1e5dcef7be0
002f7bdc: addss  xmm0,xmm6
002f7be0: movss  DWORD PTR [rdi+0xc],xmm0
002f7be5: not    eax
002f7be7: mov    DWORD PTR [rip+0x874c73],eax        # 0x1e5dd76c860
002f7bed: movsd  xmm0,QWORD PTR [rdi+0x8]
002f7bf2: movsd  QWORD PTR [rip+0x4d6d92],xmm0        # 0x1e5dd3ce98c
002f7bfa: mov    eax,DWORD PTR [rdi+0x10]
002f7bfd: mov    DWORD PTR [rip+0x4d6d91],eax        # 0x1e5dd3ce994
002f7c03: xorps  xmm0,xmm0
002f7c06: movups XMMWORD PTR [rbp-0x80],xmm0
002f7c0a: xorps  xmm1,xmm1
002f7c0d: movdqu XMMWORD PTR [rbp-0x70],xmm1
002f7c12: mov    ecx,0x20
002f7c17: call   0x1e5dcc108e0
002f7c1c: mov    QWORD PTR [rbp-0x80],rax
002f7c20: movdqu XMMWORD PTR [rbp-0x70],xmm10
002f7c26: movups xmm0,XMMWORD PTR [rip+0x384003]        # 0x1e5dd27bc30
002f7c2d: movups XMMWORD PTR [rax],xmm0
002f7c30: movsd  xmm0,QWORD PTR [rip+0x384008]        # 0x1e5dd27bc40
002f7c38: movsd  QWORD PTR [rax+0x10],xmm0
002f7c3d: mov    BYTE PTR [rax+0x18],0x0
002f7c41: lea    r8,[rbp-0x80]
002f7c45: lea    rdx,[rsp+0x70]
002f7c4a: lea    rcx,[rip+0x8765af]        # 0x1e5dd76e200
002f7c51: call   0x1e5dcc10600
002f7c56: mov    rcx,QWORD PTR [rax]
002f7c59: movzx  esi,BYTE PTR [rcx+0x30]
002f7c5d: mov    rdx,QWORD PTR [rbp-0x68]
002f7c61: cmp    rdx,0xf
002f7c65: jbe    0x1e5dcef7c98
002f7c67: inc    rdx
002f7c6a: mov    rcx,QWORD PTR [rbp-0x80]
002f7c6e: mov    rax,rcx
002f7c71: cmp    rdx,0x1000
002f7c78: jb     0x1e5dcef7c93
002f7c7a: add    rdx,0x27
002f7c7e: mov    rcx,QWORD PTR [rcx-0x8]
002f7c82: sub    rax,rcx
002f7c85: sub    rax,0x8
002f7c89: cmp    rax,0x1f
002f7c8d: ja     0x1e5dcef8184
002f7c93: call   0x1e5dd09c290
002f7c98: movdqu XMMWORD PTR [rbp-0x70],xmm7
002f7c9d: mov    BYTE PTR [rbp-0x80],0x0
002f7ca1: test   sil,sil
002f7ca4: je     0x1e5dcef7cb5
002f7ca6: mov    rax,QWORD PTR [rip+0x4f2b3b]        # 0x1e5dd3ea7e8
002f7cad: mov    BYTE PTR [rax],0x1
002f7cb0: jmp    0x1e5dcef7e00
002f7cb5: movsd  xmm0,QWORD PTR [rdi+0x8]
002f7cba: movsd  QWORD PTR [rip+0x4d6cd6],xmm0        # 0x1e5dd3ce998
002f7cc2: mov    eax,DWORD PTR [rdi+0x10]
002f7cc5: mov    DWORD PTR [rip+0x4d6cd5],eax        # 0x1e5dd3ce9a0
002f7ccb: jmp    0x1e5dcef7e00
002f7cd0: xorps  xmm0,xmm0
002f7cd3: movups XMMWORD PTR [rsp+0x50],xmm0
002f7cd8: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f7cde: call   0x1e5dcc108e0
002f7ce3: mov    QWORD PTR [rsp+0x50],rax
002f7ce8: movdqu XMMWORD PTR [rsp+0x60],xmm10
002f7cef: movups xmm0,XMMWORD PTR [rip+0x383f3a]        # 0x1e5dd27bc30
002f7cf6: movups XMMWORD PTR [rax],xmm0
002f7cf9: movsd  xmm0,QWORD PTR [rip+0x383f3f]        # 0x1e5dd27bc40
002f7d01: movsd  QWORD PTR [rax+0x10],xmm0
002f7d06: mov    BYTE PTR [rax+0x18],0x0
002f7d0a: lea    r8,[rsp+0x50]
002f7d0f: lea    rdx,[rsp+0x70]
002f7d14: lea    rcx,[rip+0x8764e5]        # 0x1e5dd76e200
002f7d1b: call   0x1e5dcc10600
002f7d20: mov    rcx,QWORD PTR [rax]
002f7d23: movzx  esi,BYTE PTR [rcx+0x30]
002f7d27: mov    r8,QWORD PTR [rsp+0x68]
002f7d2c: cmp    r8,0xf
002f7d30: jbe    0x1e5dcef7d41
002f7d32: mov    rdx,QWORD PTR [rsp+0x50]
002f7d37: lea    rcx,[rsp+0x50]
002f7d3c: call   0x1e5dcc11830
002f7d41: test   sil,sil
002f7d44: je     0x1e5dcef7d57
002f7d46: movss  xmm0,DWORD PTR [rip+0x887596]        # 0x1e5dd77f2e4
002f7d4e: addss  xmm0,xmm6
002f7d52: movss  DWORD PTR [rdi+0xc],xmm0
002f7d57: movsd  xmm0,QWORD PTR [rdi+0x8]
002f7d5c: movsd  QWORD PTR [rip+0x4d6c34],xmm0        # 0x1e5dd3ce998
002f7d64: mov    eax,DWORD PTR [rdi+0x10]
002f7d67: mov    DWORD PTR [rip+0x4d6c33],eax        # 0x1e5dd3ce9a0
002f7d6d: xorps  xmm0,xmm0
002f7d70: movups XMMWORD PTR [rsp+0x30],xmm0
002f7d75: xorps  xmm1,xmm1
002f7d78: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f7d7e: mov    ecx,0x20
002f7d83: call   0x1e5dcc108e0
002f7d88: mov    QWORD PTR [rsp+0x30],rax
002f7d8d: movdqu XMMWORD PTR [rsp+0x40],xmm10
002f7d94: movups xmm0,XMMWORD PTR [rip+0x383e95]        # 0x1e5dd27bc30
002f7d9b: movups XMMWORD PTR [rax],xmm0
002f7d9e: movsd  xmm0,QWORD PTR [rip+0x383e9a]        # 0x1e5dd27bc40
002f7da6: movsd  QWORD PTR [rax+0x10],xmm0
002f7dab: mov    BYTE PTR [rax+0x18],0x0
002f7daf: lea    r8,[rsp+0x30]
002f7db4: lea    rdx,[rsp+0x70]
002f7db9: lea    rcx,[rip+0x876440]        # 0x1e5dd76e200
002f7dc0: call   0x1e5dcc10600
002f7dc5: mov    rcx,QWORD PTR [rax]
002f7dc8: movzx  esi,BYTE PTR [rcx+0x30]
002f7dcc: mov    r8,QWORD PTR [rsp+0x48]
002f7dd1: cmp    r8,0xf
002f7dd5: jbe    0x1e5dcef7de6
002f7dd7: mov    rdx,QWORD PTR [rsp+0x30]
002f7ddc: lea    rcx,[rsp+0x30]
002f7de1: call   0x1e5dcc11830
002f7de6: movdqu XMMWORD PTR [rsp+0x40],xmm7
002f7dec: mov    BYTE PTR [rsp+0x30],0x0
002f7df1: test   sil,sil
002f7df4: je     0x1e5dcef7e00
002f7df6: mov    rax,QWORD PTR [rip+0x4f29eb]        # 0x1e5dd3ea7e8
002f7dfd: mov    BYTE PTR [rax],0x0
002f7e00: mov    rax,QWORD PTR [rip+0x4f29e1]        # 0x1e5dd3ea7e8
002f7e07: cmp    BYTE PTR [rax],0x0
002f7e0a: je     0x1e5dcef7f5e
002f7e10: lea    rdx,[rip+0x367e01]        # 0x1e5dd25fc18
002f7e17: mov    rcx,r14
002f7e1a: call   0x1e5dcc06cb0
002f7e1f: test   rax,rax
002f7e22: jne    0x1e5dcef7e2c
002f7e24: xorps  xmm0,xmm0
002f7e27: xorps  xmm2,xmm2
002f7e2a: jmp    0x1e5dcef7e51
002f7e2c: movsd  xmm1,QWORD PTR [rax+r14*1]
002f7e32: mov    eax,DWORD PTR [rax+r14*1+0x8]
002f7e37: mov    DWORD PTR [rsp+0x78],eax
002f7e3b: movaps xmm0,xmm1
002f7e3e: shufps xmm0,xmm0,0x55
002f7e42: movaps xmm2,xmm0
002f7e45: movsd  QWORD PTR [rsp+0x70],xmm1
002f7e4b: movss  xmm0,DWORD PTR [rsp+0x70]
002f7e51: mulss  xmm2,xmm2
002f7e55: mulss  xmm0,xmm0
002f7e59: addss  xmm2,xmm0
002f7e5d: xorps  xmm0,xmm0
002f7e60: ucomiss xmm0,xmm2
002f7e63: ja     0x1e5dcef7e6e
002f7e65: xorps  xmm0,xmm0
002f7e68: sqrtss xmm0,xmm2
002f7e6c: jmp    0x1e5dcef7e76
002f7e6e: movaps xmm0,xmm2
002f7e71: call   0x1e5dd1695e0
002f7e76: movss  xmm1,DWORD PTR [rip+0x38b6b6]        # 0x1e5dd283534
002f7e7e: comiss xmm1,xmm0
002f7e81: jbe    0x1e5dcef7f5e
002f7e87: xorps  xmm0,xmm0
002f7e8a: movups XMMWORD PTR [rbp-0x60],xmm0
002f7e8e: xorps  xmm1,xmm1
002f7e91: movdqu XMMWORD PTR [rbp-0x50],xmm1
002f7e96: mov    ecx,0x20
002f7e9b: call   0x1e5dcc108e0
002f7ea0: mov    QWORD PTR [rbp-0x60],rax
002f7ea4: movdqu XMMWORD PTR [rbp-0x50],xmm10
002f7eaa: movups xmm0,XMMWORD PTR [rip+0x383d7f]        # 0x1e5dd27bc30
002f7eb1: movups XMMWORD PTR [rax],xmm0
002f7eb4: movsd  xmm0,QWORD PTR [rip+0x383d84]        # 0x1e5dd27bc40
002f7ebc: movsd  QWORD PTR [rax+0x10],xmm0
002f7ec1: mov    BYTE PTR [rax+0x18],0x0
002f7ec5: or     ebx,0x8
002f7ec8: mov    DWORD PTR [rbp+0x68],ebx
002f7ecb: lea    r8,[rbp-0x60]
002f7ecf: lea    rdx,[rsp+0x70]
002f7ed4: lea    rcx,[rip+0x876325]        # 0x1e5dd76e200
002f7edb: call   0x1e5dcc10600
002f7ee0: mov    rdx,QWORD PTR [rax]
002f7ee3: cmp    BYTE PTR [rdx+0x30],0x0
002f7ee7: je     0x1e5dcef7f5e
002f7ee9: xorps  xmm0,xmm0
002f7eec: movups XMMWORD PTR [rbp-0x80],xmm0
002f7ef0: xorps  xmm1,xmm1
002f7ef3: movdqu XMMWORD PTR [rbp-0x70],xmm1
002f7ef8: mov    ecx,0x20
002f7efd: call   0x1e5dcc108e0
002f7f02: mov    QWORD PTR [rbp-0x80],rax
002f7f06: movdqa xmm0,XMMWORD PTR [rip+0x38bae2]        # 0x1e5dd2839f0
002f7f0e: movdqu XMMWORD PTR [rbp-0x70],xmm0
002f7f13: movups xmm0,XMMWORD PTR [rip+0x381996]        # 0x1e5dd2798b0
002f7f1a: movups XMMWORD PTR [rax],xmm0
002f7f1d: mov    edx,DWORD PTR [rip+0x38199d]        # 0x1e5dd2798c0
002f7f23: mov    DWORD PTR [rax+0x10],edx
002f7f26: movzx  edx,WORD PTR [rip+0x381997]        # 0x1e5dd2798c4
002f7f2d: mov    WORD PTR [rax+0x14],dx
002f7f31: mov    BYTE PTR [rax+0x16],0x0
002f7f35: or     ebx,0x10
002f7f38: mov    DWORD PTR [rbp+0x68],ebx
002f7f3b: lea    r8,[rbp-0x80]
002f7f3f: lea    rdx,[rsp+0x70]
002f7f44: lea    rcx,[rip+0x8762b5]        # 0x1e5dd76e200
002f7f4b: call   0x1e5dcc10600
002f7f50: mov    rcx,QWORD PTR [rax]
002f7f53: cmp    BYTE PTR [rcx+0x30],0x0
002f7f57: je     0x1e5dcef7f5e
002f7f59: mov    sil,0x1
002f7f5c: jmp    0x1e5dcef7f61
002f7f5e: xor    sil,sil
002f7f61: test   bl,0x10
002f7f64: je     0x1e5dcef7fad
002f7f66: and    ebx,0xffffffef
002f7f69: mov    rdx,QWORD PTR [rbp-0x68]
002f7f6d: cmp    rdx,0xf
002f7f71: jbe    0x1e5dcef7fa4
002f7f73: inc    rdx
002f7f76: mov    rcx,QWORD PTR [rbp-0x80]
002f7f7a: mov    rax,rcx
002f7f7d: cmp    rdx,0x1000
002f7f84: jb     0x1e5dcef7f9f
002f7f86: add    rdx,0x27
002f7f8a: mov    rcx,QWORD PTR [rcx-0x8]
002f7f8e: sub    rax,rcx
002f7f91: sub    rax,0x8
002f7f95: cmp    rax,0x1f
002f7f99: ja     0x1e5dcef8199
002f7f9f: call   0x1e5dd09c290
002f7fa4: movdqu XMMWORD PTR [rbp-0x70],xmm7
002f7fa9: mov    BYTE PTR [rbp-0x80],0x0
002f7fad: test   bl,0x8
002f7fb0: je     0x1e5dcef7fed
002f7fb2: mov    rdx,QWORD PTR [rbp-0x48]
002f7fb6: cmp    rdx,0xf
002f7fba: jbe    0x1e5dcef7fed
002f7fbc: inc    rdx
002f7fbf: mov    rcx,QWORD PTR [rbp-0x60]
002f7fc3: mov    rax,rcx
002f7fc6: cmp    rdx,0x1000
002f7fcd: jb     0x1e5dcef7fe8
002f7fcf: add    rdx,0x27
002f7fd3: mov    rcx,QWORD PTR [rcx-0x8]
002f7fd7: sub    rax,rcx
002f7fda: sub    rax,0x8
002f7fde: cmp    rax,0x1f
002f7fe2: ja     0x1e5dcef80dc
002f7fe8: call   0x1e5dd09c290
002f7fed: test   sil,sil
002f7ff0: je     0x1e5dcef801e
002f7ff2: movzx  eax,BYTE PTR [rip+0x87485c]        # 0x1e5dd76c855
002f7ff9: test   al,al
002f7ffb: jne    0x1e5dcef8006
002f7ffd: movss  xmm8,DWORD PTR [rip+0x38b762]        # 0x1e5dd283768
002f8006: mulss  xmm8,DWORD PTR [rip+0x38b511]        # 0x1e5dd283520
002f800f: movss  DWORD PTR [rdi+0x14],xmm8
002f8015: test   al,al
002f8017: sete   BYTE PTR [rip+0x874837]        # 0x1e5dd76c855
002f801e: mov    DWORD PTR [rbp+0x70],0x42b20000
002f8025: mov    DWORD PTR [rbp+0x68],0xc2b20000
002f802c: lea    rbx,[rdi+0x8]
002f8030: movss  xmm0,DWORD PTR [rbx]
002f8034: lea    rcx,[rbp+0x68]
002f8038: comiss xmm12,xmm0
002f803c: cmovbe rcx,rbx
002f8040: lea    rax,[rbp+0x70]
002f8044: comiss xmm0,xmm11
002f8048: cmovbe rax,rcx
002f804c: mov    eax,DWORD PTR [rax]
002f804e: mov    DWORD PTR [rbx],eax
002f8050: movss  xmm1,DWORD PTR [rip+0x38b648]        # 0x1e5dd2836a0
002f8058: movss  xmm0,DWORD PTR [rdi+0xc]
002f805d: call   0x1e5dd0c2070
002f8062: movss  DWORD PTR [rdi+0xc],xmm0
002f8067: mov    BYTE PTR [rip+0x4dca12],0x1        # 0x1e5dd3d4a80
002f806e: movsd  xmm0,QWORD PTR [rbx]
002f8072: movsd  QWORD PTR [rip+0x4dc9ee],xmm0        # 0x1e5dd3d4a68
002f807a: mov    eax,DWORD PTR [rbx+0x8]
002f807d: mov    DWORD PTR [rip+0x4dc9ed],eax        # 0x1e5dd3d4a70
002f8083: jmp    0x1e5dcef809b
002f8085: movsd  xmm0,QWORD PTR [rdi+0x8]
002f808a: movsd  QWORD PTR [rip+0x4d6906],xmm0        # 0x1e5dd3ce998
002f8092: mov    eax,DWORD PTR [rdi+0x10]
002f8095: mov    DWORD PTR [rip+0x4d6905],eax        # 0x1e5dd3ce9a0
002f809b: mov    BYTE PTR [rip+0x4dc9f3],0x0        # 0x1e5dd3d4a95
002f80a2: lea    r11,[rsp+0x130]
002f80aa: mov    rbx,QWORD PTR [r11+0x30]
002f80ae: movaps xmm6,XMMWORD PTR [r11-0x10]
002f80b3: movaps xmm7,XMMWORD PTR [r11-0x20]
002f80b8: movaps xmm8,XMMWORD PTR [r11-0x30]
002f80bd: movaps xmm9,XMMWORD PTR [r11-0x40]
002f80c2: movaps xmm10,XMMWORD PTR [r11-0x50]
002f80c7: movaps xmm11,XMMWORD PTR [r11-0x60]
002f80cc: movaps xmm12,XMMWORD PTR [r11-0x70]
002f80d1: mov    rsp,r11
002f80d4: pop    r15
002f80d6: pop    r14
002f80d8: pop    rdi
002f80d9: pop    rsi
002f80da: pop    rbp
002f80db: ret
002f80dc: mov    QWORD PTR [rsp+0x20],r15
002f80e1: xor    r9d,r9d
002f80e4: xor    r8d,r8d
002f80e7: xor    edx,edx
002f80e9: xor    ecx,ecx
002f80eb: call   0x1e5dd0c2024
002f80f0: nop
002f80f1: mov    QWORD PTR [rsp+0x20],r15
002f80f6: xor    r9d,r9d
002f80f9: xor    r8d,r8d
002f80fc: xor    edx,edx
002f80fe: xor    ecx,ecx
002f8100: call   0x1e5dd0c2024
002f8105: nop
002f8106: mov    QWORD PTR [rsp+0x20],r15
002f810b: xor    r9d,r9d
002f810e: xor    r8d,r8d
002f8111: xor    edx,edx
002f8113: xor    ecx,ecx
002f8115: call   0x1e5dd0c2024
002f811a: int3
002f811b: mov    QWORD PTR [rsp+0x20],r15
002f8120: xor    r9d,r9d
002f8123: xor    r8d,r8d
002f8126: xor    edx,edx
002f8128: xor    ecx,ecx
002f812a: call   0x1e5dd0c2024
002f812f: int3
002f8130: mov    QWORD PTR [rsp+0x20],r15
002f8135: xor    r9d,r9d
002f8138: xor    r8d,r8d
002f813b: xor    edx,edx
002f813d: xor    ecx,ecx
002f813f: call   0x1e5dd0c2024
002f8144: int3
002f8145: mov    QWORD PTR [rsp+0x20],r15
002f814a: xor    r9d,r9d
002f814d: xor    r8d,r8d
002f8150: xor    edx,edx
002f8152: xor    ecx,ecx
002f8154: call   0x1e5dd0c2024
002f8159: int3
002f815a: mov    QWORD PTR [rsp+0x20],r15
002f815f: xor    r9d,r9d
002f8162: xor    r8d,r8d
002f8165: xor    edx,edx
002f8167: xor    ecx,ecx
002f8169: call   0x1e5dd0c2024
002f816e: int3
002f816f: mov    QWORD PTR [rsp+0x20],r15
002f8174: xor    r9d,r9d
002f8177: xor    r8d,r8d
002f817a: xor    edx,edx
002f817c: xor    ecx,ecx
002f817e: call   0x1e5dd0c2024
002f8183: int3
002f8184: mov    QWORD PTR [rsp+0x20],r15
002f8189: xor    r9d,r9d
002f818c: xor    r8d,r8d
002f818f: xor    edx,edx
002f8191: xor    ecx,ecx
002f8193: call   0x1e5dd0c2024
002f8198: nop
002f8199: mov    QWORD PTR [rsp+0x20],r15
002f819e: xor    r9d,r9d
002f81a1: xor    r8d,r8d
