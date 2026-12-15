; FUN_1e5dcf1cd70 RVA 0x31cd70 Ghidra declared body 4259 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0031cd70: mov    rax,rsp
0031cd73: mov    QWORD PTR [rax+0x10],rdx
0031cd77: mov    QWORD PTR [rax+0x8],rcx
0031cd7b: push   rbp
0031cd7c: push   rbx
0031cd7d: push   rsi
0031cd7e: push   rdi
0031cd7f: push   r12
0031cd81: push   r13
0031cd83: push   r14
0031cd85: push   r15
0031cd87: lea    rbp,[rax-0x458]
0031cd8e: sub    rsp,0x518
0031cd95: movaps XMMWORD PTR [rax-0x58],xmm6
0031cd99: movaps XMMWORD PTR [rax-0x68],xmm7
0031cd9d: movaps XMMWORD PTR [rax-0x78],xmm8
0031cda2: mov    QWORD PTR [rbp+0xc8],rdx
0031cda9: mov    r12,rcx
0031cdac: xor    ebx,ebx
0031cdae: mov    DWORD PTR [rbp+0x470],ebx
0031cdb4: mov    rcx,QWORD PTR [rdx+0x10]
0031cdb8: mov    rax,rdx
0031cdbb: cmp    QWORD PTR [rdx+0x18],0xf
0031cdc0: jbe    0x1e5dcf1cdc5
0031cdc2: mov    rax,QWORD PTR [rdx]
0031cdc5: mov    QWORD PTR [rbp-0x20],rax
0031cdc9: mov    QWORD PTR [rbp-0x18],rcx
0031cdcd: xor    r8d,r8d
0031cdd0: lea    rdx,[rbp-0x20]
0031cdd4: lea    rcx,[rbp+0x110]
0031cddb: call   0x1e5dcc881c0
0031cde0: mov    r15d,0x100
0031cde6: mov    DWORD PTR [rbp-0x50],ebx
0031cde9: lea    rax,[rip+0x3ddc78]        # 0x1e5dd2faa68
0031cdf0: mov    QWORD PTR [rbp-0x48],rax
0031cdf4: lea    rdx,[rbp-0x50]
0031cdf8: lea    rcx,[rbp+0x110]
0031cdff: call   0x1e5dcc7cfb0
0031ce04: cmp    DWORD PTR [rbp-0x50],0x0
0031ce08: jne    0x1e5dcf1dcbc
0031ce0e: mov    rdx,r12
0031ce11: lea    rcx,[rbp+0x318]
0031ce18: call   0x1e5dcc0f400
0031ce1d: mov    rcx,rax
0031ce20: call   0x1e5dcc56f80
0031ce25: mov    QWORD PTR [rbp+0x478],rax
0031ce2c: xorps  xmm0,xmm0
0031ce2f: movdqa XMMWORD PTR [rbp+0xe0],xmm0
0031ce37: lea    rdx,[rbp+0x110]
0031ce3e: lea    rcx,[rbp+0xe0]
0031ce45: call   0x1e5dcc84bb0
0031ce4a: test   eax,eax
0031ce4c: jne    0x1e5dcf1dcd4
0031ce52: mov    r14,QWORD PTR [rbp+0xe8]
0031ce59: mov    QWORD PTR [rbp+0xc0],r14
0031ce60: test   r14,r14
0031ce63: je     0x1e5dcf1ce6a
0031ce65: lock inc DWORD PTR [r14+0x8]
0031ce6a: movaps xmm0,XMMWORD PTR [rbp+0xe0]
0031ce71: movdqa XMMWORD PTR [rbp-0x20],xmm0
0031ce76: test   r14,r14
0031ce79: je     0x1e5dcf1ce80
0031ce7b: lock inc DWORD PTR [r14+0x8]
0031ce80: xorps  xmm1,xmm1
0031ce83: movdqu XMMWORD PTR [rbp+0x2c0],xmm1
0031ce8b: mov    r12,0xffffffffffffffff
0031ce92: test   r14,r14
0031ce95: je     0x1e5dcf1cec5
0031ce97: mov    eax,r12d
0031ce9a: lock xadd DWORD PTR [r14+0x8],eax
0031cea0: cmp    eax,0x1
0031cea3: jne    0x1e5dcf1cec5
0031cea5: mov    rax,QWORD PTR [r14]
0031cea8: mov    rcx,r14
0031ceab: call   QWORD PTR [rax]
0031cead: mov    eax,r12d
0031ceb0: lock xadd DWORD PTR [r14+0xc],eax
0031ceb6: cmp    eax,0x1
0031ceb9: jne    0x1e5dcf1cec5
0031cebb: mov    rax,QWORD PTR [r14]
0031cebe: mov    rcx,r14
0031cec1: call   QWORD PTR [rax+0x8]
0031cec4: nop
0031cec5: movdqa xmm7,XMMWORD PTR [rip+0x3669c3]        # 0x1e5dd283890
0031cecd: movdqa xmm8,XMMWORD PTR [rip+0x3669ca]        # 0x1e5dd2838a0
0031ced6: movzx  esi,BYTE PTR [rbp+0x468]
0031cedd: movzx  ebx,BYTE PTR [rbp+0x468]
0031cee4: movzx  edi,BYTE PTR [rbp+0x468]
0031ceeb: lea    r14,[rip+0x34cb06]        # 0x1e5dd2699f8
0031cef2: mov    r13,QWORD PTR [rbp-0x20]
0031cef6: mov    QWORD PTR [rbp+0x10],r13
0031cefa: test   r13,r13
0031cefd: je     0x1e5dcf1dbed
0031cf03: mov    r8d,0x3
0031cf09: lea    rdx,[rbp+0xd0]
0031cf10: mov    rcx,r13
0031cf13: call   0x1e5dcc7c280
0031cf18: mov    rax,QWORD PTR [rbp+0xd0]
0031cf1f: mov    edx,DWORD PTR [rbp+0xd8]
0031cf25: test   edx,edx
0031cf27: je     0x1e5dcf1cf38
0031cf29: lea    ecx,[rax-0x1]
0031cf2c: test   ecx,0xfffffff7
0031cf32: jne    0x1e5dcf1dcea
0031cf38: cmp    eax,0x3
0031cf3b: je     0x1e5dcf1d0c5
0031cf41: mov    r8d,0x3
0031cf47: lea    rdx,[rbp-0x50]
0031cf4b: mov    rcx,r13
0031cf4e: call   0x1e5dcc7c280
0031cf53: mov    rax,QWORD PTR [rbp-0x50]
0031cf57: mov    edx,DWORD PTR [rbp-0x48]
0031cf5a: test   edx,edx
0031cf5c: je     0x1e5dcf1cf6d
0031cf5e: lea    ecx,[rax-0x1]
0031cf61: test   ecx,0xfffffff7
0031cf67: jne    0x1e5dcf1dcfb
0031cf6d: cmp    eax,0x2
0031cf70: jne    0x1e5dcf1d0c5
0031cf76: mov    QWORD PTR [rbp+0x130],r14
0031cf7d: mov    QWORD PTR [rbp+0x138],0x4
0031cf88: xor    r8d,r8d
0031cf8b: lea    rdx,[rbp+0x130]
0031cf92: lea    rcx,[rsp+0x70]
0031cf97: call   0x1e5dcc881c0
0031cf9c: bts    r15d,0x7
0031cfa1: or     r15d,0x1
0031cfa5: mov    DWORD PTR [rbp+0x470],r15d
0031cfac: lea    rcx,[r13+0x20]
0031cfb0: cmp    QWORD PTR [r13+0x38],0x7
0031cfb5: jbe    0x1e5dcf1cfba
0031cfb7: mov    rcx,QWORD PTR [rcx]
0031cfba: mov    rax,QWORD PTR [r13+0x30]
0031cfbe: lea    r12,[rcx+rax*2]
0031cfc2: mov    r14,r12
0031cfc5: mov    rdx,r12
0031cfc8: call   0x1e5dcc7a4e0
0031cfcd: cmp    rax,r12
0031cfd0: je     0x1e5dcf1d00c
0031cfd2: movzx  ecx,WORD PTR [rax]
0031cfd5: cmp    cx,0x5c
0031cfd9: je     0x1e5dcf1cfe1
0031cfdb: cmp    cx,0x2f
0031cfdf: jne    0x1e5dcf1cfea
0031cfe1: add    rax,0x2
0031cfe5: cmp    rax,r12
0031cfe8: jne    0x1e5dcf1cfd2
0031cfea: cmp    rax,r12
0031cfed: je     0x1e5dcf1d00c
0031cfef: nop
0031cff0: lea    r8,[r14-0x2]
0031cff4: movzx  ecx,WORD PTR [r8]
0031cff8: cmp    cx,0x5c
0031cffc: je     0x1e5dcf1d00c
0031cffe: cmp    cx,0x2f
0031d002: je     0x1e5dcf1d00c
0031d004: mov    r14,r8
0031d007: cmp    rax,r8
0031d00a: jne    0x1e5dcf1cff0
0031d00c: mov    r8d,0x3a
0031d012: mov    rdx,r12
0031d015: mov    rcx,r14
0031d018: call   0x1e5dd09f6a0
0031d01d: cmp    r14,rax
0031d020: je     0x1e5dcf1d05f
0031d022: lea    rdx,[rax-0x2]
0031d026: cmp    r14,rdx
0031d029: je     0x1e5dcf1d05f
0031d02b: cmp    WORD PTR [rdx],0x2e
0031d02f: jne    0x1e5dcf1d042
0031d031: lea    rcx,[rdx-0x2]
0031d035: cmp    r14,rcx
0031d038: jne    0x1e5dcf1d062
0031d03a: cmp    WORD PTR [rcx],0x2e
0031d03e: jne    0x1e5dcf1d062
0031d040: jmp    0x1e5dcf1d05f
0031d042: sub    rdx,0x2
0031d046: cmp    r14,rdx
0031d049: je     0x1e5dcf1d05f
0031d04b: nop    DWORD PTR [rax+rax*1+0x0]
0031d050: cmp    WORD PTR [rdx],0x2e
0031d054: je     0x1e5dcf1d062
0031d056: sub    rdx,0x2
0031d05a: cmp    r14,rdx
0031d05d: jne    0x1e5dcf1d050
0031d05f: mov    rdx,rax
0031d062: sub    rax,rdx
0031d065: sar    rax,1
0031d068: xorps  xmm0,xmm0
0031d06b: movups XMMWORD PTR [rbp-0x40],xmm0
0031d06f: xor    r12d,r12d
0031d072: mov    QWORD PTR [rbp-0x30],r12
0031d076: mov    QWORD PTR [rbp-0x28],r12
0031d07a: mov    r8,rax
0031d07d: lea    rcx,[rbp-0x40]
0031d081: call   0x1e5dcc86cd0
0031d086: or     r15d,0x72
0031d08a: lea    rax,[rsp+0x70]
0031d08f: cmp    QWORD PTR [rbp-0x78],0x7
0031d094: cmova  rax,QWORD PTR [rsp+0x70]
0031d09a: mov    QWORD PTR [rbp+0x140],rax
0031d0a1: mov    rax,QWORD PTR [rbp-0x80]
0031d0a5: mov    QWORD PTR [rbp+0x148],rax
0031d0ac: lea    rdx,[rbp+0x140]
0031d0b3: lea    rcx,[rbp-0x40]
0031d0b7: call   0x1e5dcc8e4f0
0031d0bc: test   eax,eax
0031d0be: jne    0x1e5dcf1d0c8
0031d0c0: xor    r14b,r14b
0031d0c3: jmp    0x1e5dcf1d0cb
0031d0c5: xor    r12d,r12d
0031d0c8: mov    r14b,0x1
0031d0cb: test   r15b,0x2
0031d0cf: je     0x1e5dcf1d0df
0031d0d1: and    r15d,0xfffffffd
0031d0d5: lea    rcx,[rbp-0x40]
0031d0d9: call   0x1e5dcc877e0
0031d0de: nop
0031d0df: test   r15b,0x1
0031d0e3: je     0x1e5dcf1d0f3
0031d0e5: and    r15d,0xfffffffe
0031d0e9: lea    rcx,[rsp+0x70]
0031d0ee: call   0x1e5dcc877e0
0031d0f3: test   r14b,r14b
0031d0f6: jne    0x1e5dcf1dbd7
0031d0fc: lea    r14,[r13+0x20]
0031d100: cmp    QWORD PTR [r13+0x38],0x7
0031d105: jbe    0x1e5dcf1d10b
0031d107: mov    r14,QWORD PTR [r13+0x20]
0031d10b: lea    rax,[rip+0x3467de]        # 0x1e5dd2638f0
0031d112: mov    QWORD PTR [rbp+0x150],rax
0031d119: mov    QWORD PTR [rbp+0x208],r12
0031d120: mov    QWORD PTR [rbp+0x210],0x0
0031d12b: mov    DWORD PTR [rbp+0x218],r12d
0031d132: xorps  xmm0,xmm0
0031d135: movdqa XMMWORD PTR [rbp+0x220],xmm0
0031d13d: xorps  xmm1,xmm1
0031d140: movdqa XMMWORD PTR [rbp+0x230],xmm1
0031d148: movdqa XMMWORD PTR [rbp+0x240],xmm0
0031d150: mov    QWORD PTR [rbp+0x250],r12
0031d157: mov    BYTE PTR [rbp+0x258],0x0
0031d15e: or     r15d,0x4
0031d162: mov    DWORD PTR [rbp+0x470],r15d
0031d169: lea    rax,[rip+0x274078]        # 0x1e5dd1911e8
0031d170: mov    QWORD PTR [rbp+0x200],rax
0031d177: mov    DWORD PTR [rbp+0x1fc],0x98
0031d181: mov    QWORD PTR [rbp+0x158],r12
0031d188: xor    r8d,r8d
0031d18b: lea    rdx,[rbp+0x160]
0031d192: lea    rcx,[rbp+0x200]
0031d199: call   0x1e5dcc3b850
0031d19e: nop
0031d19f: mov    rax,QWORD PTR [rbp+0x150]
0031d1a6: movsxd rcx,DWORD PTR [rax+0x4]
0031d1aa: lea    r13,[rip+0x2d6ee7]        # 0x1e5dd1f4098
0031d1b1: mov    QWORD PTR [rbp+rcx*1+0x150],r13
0031d1b9: mov    rax,QWORD PTR [rbp+0x150]
0031d1c0: movsxd rcx,DWORD PTR [rax+0x4]
0031d1c4: lea    r8d,[rcx-0xb0]
0031d1cb: mov    DWORD PTR [rbp+rcx*1+0x14c],r8d
0031d1d3: lea    rcx,[rbp+0x160]
0031d1da: call   0x1e5dcc880f0
0031d1df: nop
0031d1e0: mov    r8d,0x1
0031d1e6: mov    rdx,r14
0031d1e9: lea    rcx,[rbp+0x160]
0031d1f0: call   0x1e5dcc88d60
0031d1f5: test   rax,rax
0031d1f8: jne    0x1e5dcf1d238
0031d1fa: mov    rax,QWORD PTR [rbp+0x150]
0031d201: movsxd rcx,DWORD PTR [rax+0x4]
0031d205: mov    eax,0x4
0031d20a: cmp    QWORD PTR [rbp+rcx*1+0x198],0x0
0031d213: cmovne eax,r12d
0031d217: or     eax,DWORD PTR [rbp+rcx*1+0x160]
0031d21e: and    eax,0x15
0031d221: or     eax,0x2
0031d224: mov    DWORD PTR [rbp+rcx*1+0x160],eax
0031d22b: and    eax,DWORD PTR [rbp+rcx*1+0x164]
0031d232: jne    0x1e5dcf1dd0c
0031d238: mov    rax,QWORD PTR [rbp+0x150]
0031d23f: movsxd rcx,DWORD PTR [rax+0x4]
0031d243: mov    QWORD PTR [rbp+rcx*1+0x150],r13
0031d24b: mov    rax,QWORD PTR [rbp+0x150]
0031d252: movsxd rcx,DWORD PTR [rax+0x4]
0031d256: lea    edx,[rcx-0xb0]
0031d25c: mov    DWORD PTR [rbp+rcx*1+0x14c],edx
0031d263: cmp    QWORD PTR [rbp+0x1e0],0x0
0031d26b: je     0x1e5dcf1db4f
0031d271: mov    QWORD PTR [rbp+0x100],r12
0031d278: mov    WORD PTR [rbp+0x108],0x1
0031d281: mov    rax,QWORD PTR [rbp+0x150]
0031d288: movsxd rcx,DWORD PTR [rax+0x4]
0031d28c: mov    rcx,QWORD PTR [rbp+rcx*1+0x198]
0031d294: mov    QWORD PTR [rbp+0xf0],rcx
0031d29b: test   rcx,rcx
0031d29e: sete   BYTE PTR [rbp+0xf8]
0031d2a5: mov    BYTE PTR [rbp+0xf9],0x0
0031d2ac: xorps  xmm0,xmm0
0031d2af: movups XMMWORD PTR [rbp-0x10],xmm0
0031d2b3: mov    QWORD PTR [rbp+0x0],r12
0031d2b7: mov    QWORD PTR [rbp+0x8],r12
0031d2bb: movaps xmm0,XMMWORD PTR [rbp+0xf0]
0031d2c2: movaps XMMWORD PTR [rsp+0x30],xmm0
0031d2c7: movaps xmm6,XMMWORD PTR [rbp+0x100]
0031d2ce: test   rcx,rcx
0031d2d1: je     0x1e5dcf1d321
0031d2d3: mov    rax,QWORD PTR [rcx+0x38]
0031d2d7: mov    rdx,QWORD PTR [rax]
0031d2da: test   rdx,rdx
0031d2dd: je     0x1e5dcf1d2ed
0031d2df: mov    rax,QWORD PTR [rcx+0x50]
0031d2e3: cmp    DWORD PTR [rax],0x0
0031d2e6: jle    0x1e5dcf1d2ed
0031d2e8: movzx  eax,BYTE PTR [rdx]
0031d2eb: jmp    0x1e5dcf1d2f3
0031d2ed: mov    rax,QWORD PTR [rcx]
0031d2f0: call   QWORD PTR [rax+0x30]
0031d2f3: cmp    eax,0xffffffff
0031d2f6: je     0x1e5dcf1d30d
0031d2f8: mov    BYTE PTR [rsp+0x39],al
0031d2fc: mov    rax,QWORD PTR [rsp+0x30]
0031d301: mov    BYTE PTR [rsp+0x38],0x1
0031d306: movaps xmm0,XMMWORD PTR [rsp+0x30]
0031d30b: jmp    0x1e5dcf1d326
0031d30d: mov    rax,r12
0031d310: mov    QWORD PTR [rsp+0x30],rax
0031d315: mov    BYTE PTR [rsp+0x38],0x1
0031d31a: movaps xmm0,XMMWORD PTR [rsp+0x30]
0031d31f: jmp    0x1e5dcf1d326
0031d321: movq   rax,xmm0
0031d326: test   rax,rax
0031d329: movq   rax,xmm6
0031d32e: jne    0x1e5dcf1d3fb
0031d334: test   rax,rax
0031d337: je     0x1e5dcf1d404
0031d33d: movdqa XMMWORD PTR [rsp+0x30],xmm6
0031d343: movdqa XMMWORD PTR [rbp-0x70],xmm0
0031d348: lea    r8,[rsp+0x30]
0031d34d: lea    rdx,[rbp-0x70]
0031d351: lea    rcx,[rbp-0x10]
0031d355: call   0x1e5dcc86dc0
0031d35a: nop
0031d35b: lea    rax,[rbp+0x20]
0031d35f: mov    QWORD PTR [rbp+0x470],rax
0031d366: lea    rcx,[rbp+0x260]
0031d36d: call   0x1e5dcf23d90
0031d372: nop
0031d373: cmp    QWORD PTR [rax+0x18],0xf
0031d378: jbe    0x1e5dcf1d37d
0031d37a: mov    rax,QWORD PTR [rax]
0031d37d: xorps  xmm0,xmm0
0031d380: movups XMMWORD PTR [rbp+0x20],xmm0
0031d384: mov    QWORD PTR [rbp+0x30],r12
0031d388: mov    QWORD PTR [rbp+0x38],r12
0031d38c: mov    r8,0xffffffffffffffff
0031d393: inc    r8
0031d396: cmp    BYTE PTR [rax+r8*1],0x0
0031d39b: jne    0x1e5dcf1d393
0031d39d: mov    rdx,rax
0031d3a0: lea    rcx,[rbp+0x20]
0031d3a4: call   0x1e5dcc0ca90
0031d3a9: nop
0031d3aa: xorps  xmm0,xmm0
0031d3ad: movups XMMWORD PTR [rbp-0x70],xmm0
0031d3b1: mov    QWORD PTR [rbp-0x60],r12
0031d3b5: mov    QWORD PTR [rbp-0x58],r12
0031d3b9: mov    r13,QWORD PTR [rbp+0x0]
0031d3bd: lea    r12,[rbp-0x10]
0031d3c1: cmp    QWORD PTR [rbp+0x8],0xf
0031d3c6: cmova  r12,QWORD PTR [rbp-0x10]
0031d3cb: movabs rax,0x7fffffffffffffff
0031d3d5: cmp    r13,rax
0031d3d8: ja     0x1e5dcf1dcae
0031d3de: cmp    r13,0xf
0031d3e2: ja     0x1e5dcf1d419
0031d3e4: mov    QWORD PTR [rbp-0x60],r13
0031d3e8: mov    QWORD PTR [rbp-0x58],0xf
0031d3f0: movups xmm0,XMMWORD PTR [r12]
0031d3f5: movups XMMWORD PTR [rbp-0x70],xmm0
0031d3f9: jmp    0x1e5dcf1d45c
0031d3fb: test   rax,rax
0031d3fe: je     0x1e5dcf1d33d
0031d404: mov    QWORD PTR [rbp+0x0],r12
0031d408: mov    QWORD PTR [rbp+0x8],0xf
0031d410: mov    BYTE PTR [rbp-0x10],0x0
0031d414: jmp    0x1e5dcf1d35b
0031d419: mov    r14,r13
0031d41c: or     r14,0xf
0031d420: cmp    r14,rax
0031d423: jbe    0x1e5dcf1d42a
0031d425: mov    r14,rax
0031d428: jmp    0x1e5dcf1d437
0031d42a: cmp    r14,0x16
0031d42e: mov    eax,0x16
0031d433: cmovb  r14,rax
0031d437: lea    rcx,[r14+0x1]
0031d43b: call   0x1e5dcc108e0
0031d440: mov    QWORD PTR [rbp-0x70],rax
0031d444: mov    QWORD PTR [rbp-0x60],r13
0031d448: mov    QWORD PTR [rbp-0x58],r14
0031d44c: lea    r8,[r13+0x1]
0031d450: mov    rdx,r12
0031d453: mov    rcx,rax
0031d456: call   0x1e5dd16b4d0
0031d45b: nop
0031d45c: lea    r9,[rbp+0x20]
0031d460: lea    r8,[rbp-0x70]
0031d464: mov    rdx,QWORD PTR [rbp+0x478]
0031d46b: lea    rcx,[rbp+0x40]
0031d46f: call   0x1e5dcc59370
0031d474: nop
0031d475: mov    rdx,QWORD PTR [rbp+0x278]
0031d47c: cmp    rdx,0xf
0031d480: jbe    0x1e5dcf1d4b6
0031d482: inc    rdx
0031d485: mov    rcx,QWORD PTR [rbp+0x260]
0031d48c: mov    rax,rcx
0031d48f: cmp    rdx,0x1000
0031d496: jb     0x1e5dcf1d4b1
0031d498: add    rdx,0x27
0031d49c: mov    rcx,QWORD PTR [rcx-0x8]
0031d4a0: sub    rax,rcx
0031d4a3: sub    rax,0x8
0031d4a7: cmp    rax,0x1f
0031d4ab: ja     0x1e5dcf1dd61
0031d4b1: call   0x1e5dd09c290
0031d4b6: movdqu XMMWORD PTR [rbp+0x270],xmm7
0031d4be: mov    BYTE PTR [rbp+0x260],0x0
0031d4c5: cmp    QWORD PTR [rbp+0x50],0x0
0031d4ca: je     0x1e5dcf1d989
0031d4d0: lea    rdx,[rbp+0x338]
0031d4d7: mov    r13,QWORD PTR [rbp+0x10]
0031d4db: lea    rcx,[r13+0x20]
0031d4df: call   0x1e5dcc7aca0
0031d4e4: nop
0031d4e5: lea    rdx,[rbp+0x2a0]
0031d4ec: mov    rcx,rax
0031d4ef: call   0x1e5dcc7aa90
0031d4f4: mov    r14,rax
0031d4f7: xorps  xmm0,xmm0
0031d4fa: movups XMMWORD PTR [rbp-0x40],xmm0
0031d4fe: movdqu XMMWORD PTR [rbp-0x30],xmm8
0031d504: mov    WORD PTR [rbp-0x40],0x5b
0031d50a: mov    r12,QWORD PTR [rbp+0x460]
0031d511: mov    r8,r12
0031d514: lea    rdx,[rbp-0x40]
0031d518: lea    rcx,[rbp+0x280]
0031d51f: call   0x1e5dcc5f9f0
0031d524: nop
0031d525: mov    r8d,0x12
0031d52b: lea    rdx,[rip+0x364776]        # 0x1e5dd281ca8
0031d532: mov    rcx,rax
0031d535: call   0x1e5dcc2a7f0
0031d53a: movups xmm0,XMMWORD PTR [rax]
0031d53d: movups XMMWORD PTR [rbp+0xa0],xmm0
0031d544: movups xmm1,XMMWORD PTR [rax+0x10]
0031d548: movups XMMWORD PTR [rbp+0xb0],xmm1
0031d54f: mov    BYTE PTR [rax],0x0
0031d552: mov    QWORD PTR [rax+0x10],0x0
0031d55a: mov    QWORD PTR [rax+0x18],0xf
0031d562: bts    r15d,0x10
0031d567: mov    r9,r14
0031d56a: lea    r8,[rbp+0xa0]
0031d571: movzx  edx,dil
0031d575: lea    rcx,[rsp+0x50]
0031d57a: call   0x1e5dcc62cc0
0031d57f: bts    r15d,0x11
0031d584: lea    rcx,[rsp+0x50]
0031d589: cmp    QWORD PTR [rsp+0x68],0xf
0031d58f: cmova  rcx,QWORD PTR [rsp+0x50]
0031d595: mov    edx,0x2
0031d59a: call   0x1e5dce826e0
0031d59f: nop
0031d5a0: mov    rdx,QWORD PTR [rsp+0x68]
0031d5a5: cmp    rdx,0xf
0031d5a9: jbe    0x1e5dcf1d5de
0031d5ab: inc    rdx
0031d5ae: mov    rcx,QWORD PTR [rsp+0x50]
0031d5b3: mov    rax,rcx
0031d5b6: cmp    rdx,0x1000
0031d5bd: jb     0x1e5dcf1d5d8
0031d5bf: add    rdx,0x27
0031d5c3: mov    rcx,QWORD PTR [rcx-0x8]
0031d5c7: sub    rax,rcx
0031d5ca: sub    rax,0x8
0031d5ce: cmp    rax,0x1f
0031d5d2: ja     0x1e5dcf1dd7a
0031d5d8: call   0x1e5dd09c290
0031d5dd: nop
0031d5de: mov    rdx,QWORD PTR [rbp+0xb8]
0031d5e5: cmp    rdx,0xf
0031d5e9: jbe    0x1e5dcf1d620
0031d5eb: inc    rdx
0031d5ee: mov    rcx,QWORD PTR [rbp+0xa0]
0031d5f5: mov    rax,rcx
0031d5f8: cmp    rdx,0x1000
0031d5ff: jb     0x1e5dcf1d61a
0031d601: add    rdx,0x27
0031d605: mov    rcx,QWORD PTR [rcx-0x8]
0031d609: sub    rax,rcx
0031d60c: sub    rax,0x8
0031d610: cmp    rax,0x1f
0031d614: ja     0x1e5dcf1dd93
0031d61a: call   0x1e5dd09c290
0031d61f: nop
0031d620: mov    rdx,QWORD PTR [rbp+0x298]
0031d627: cmp    rdx,0xf
0031d62b: jbe    0x1e5dcf1d661
0031d62d: inc    rdx
0031d630: mov    rcx,QWORD PTR [rbp+0x280]
0031d637: mov    rax,rcx
0031d63a: cmp    rdx,0x1000
0031d641: jb     0x1e5dcf1d65c
0031d643: add    rdx,0x27
0031d647: mov    rcx,QWORD PTR [rcx-0x8]
0031d64b: sub    rax,rcx
0031d64e: sub    rax,0x8
0031d652: cmp    rax,0x1f
0031d656: ja     0x1e5dcf1ddac
0031d65c: call   0x1e5dd09c290
0031d661: movdqu XMMWORD PTR [rbp+0x290],xmm7
0031d669: mov    BYTE PTR [rbp+0x280],0x0
0031d670: mov    rdx,QWORD PTR [rbp-0x28]
0031d674: cmp    rdx,0xf
0031d678: jbe    0x1e5dcf1d6ab
0031d67a: inc    rdx
0031d67d: mov    rcx,QWORD PTR [rbp-0x40]
0031d681: mov    rax,rcx
0031d684: cmp    rdx,0x1000
0031d68b: jb     0x1e5dcf1d6a6
0031d68d: add    rdx,0x27
0031d691: mov    rcx,QWORD PTR [rcx-0x8]
0031d695: sub    rax,rcx
0031d698: sub    rax,0x8
0031d69c: cmp    rax,0x1f
0031d6a0: ja     0x1e5dcf1ddc5
0031d6a6: call   0x1e5dd09c290
0031d6ab: movdqu XMMWORD PTR [rbp-0x30],xmm7
0031d6b0: mov    BYTE PTR [rbp-0x40],0x0
0031d6b4: mov    rdx,QWORD PTR [rbp+0x2b8]
0031d6bb: cmp    rdx,0xf
0031d6bf: jbe    0x1e5dcf1d6f5
0031d6c1: inc    rdx
0031d6c4: mov    rcx,QWORD PTR [rbp+0x2a0]
0031d6cb: mov    rax,rcx
0031d6ce: cmp    rdx,0x1000
0031d6d5: jb     0x1e5dcf1d6f0
0031d6d7: add    rdx,0x27
0031d6db: mov    rcx,QWORD PTR [rcx-0x8]
0031d6df: sub    rax,rcx
0031d6e2: sub    rax,0x8
0031d6e6: cmp    rax,0x1f
0031d6ea: ja     0x1e5dcf1ddde
0031d6f0: call   0x1e5dd09c290
0031d6f5: movdqu XMMWORD PTR [rbp+0x2b0],xmm7
0031d6fd: mov    BYTE PTR [rbp+0x2a0],0x0
0031d704: lea    rcx,[rbp+0x338]
0031d70b: call   0x1e5dcc877e0
0031d710: lea    rcx,[r13+0x20]
0031d714: lea    rdx,[rbp+0x378]
0031d71b: call   0x1e5dcc7aca0
0031d720: nop
0031d721: lea    rdx,[rbp+0x358]
0031d728: mov    rcx,rax
0031d72b: call   0x1e5dcc7aa90
0031d730: mov    r14,rax
0031d733: xorps  xmm0,xmm0
0031d736: movups XMMWORD PTR [rbp+0x60],xmm0
0031d73a: movdqu XMMWORD PTR [rbp+0x70],xmm8
0031d740: mov    WORD PTR [rbp+0x60],0x5b
0031d746: mov    rdx,r12
0031d749: cmp    QWORD PTR [r12+0x18],0xf
0031d74f: jbe    0x1e5dcf1d755
0031d751: mov    rdx,QWORD PTR [r12]
0031d755: mov    r8,QWORD PTR [r12+0x10]
0031d75a: lea    rcx,[rbp+0x60]
0031d75e: call   0x1e5dcc2a7f0
0031d763: xorps  xmm0,xmm0
0031d766: movups XMMWORD PTR [rbp+0x80],xmm0
0031d76d: xorps  xmm1,xmm1
0031d770: movdqu XMMWORD PTR [rbp+0x90],xmm1
0031d778: movups xmm0,XMMWORD PTR [rax]
0031d77b: movups XMMWORD PTR [rbp+0x80],xmm0
0031d782: movups xmm1,XMMWORD PTR [rax+0x10]
0031d786: movups XMMWORD PTR [rbp+0x90],xmm1
0031d78d: mov    QWORD PTR [rax+0x18],0xf
0031d795: mov    BYTE PTR [rax],0x0
0031d798: xor    r12d,r12d
0031d79b: mov    QWORD PTR [rax+0x10],r12
0031d79f: bts    r15d,0x9
0031d7a4: mov    r8d,0x12
0031d7aa: lea    rdx,[rip+0x3644f7]        # 0x1e5dd281ca8
0031d7b1: lea    rcx,[rbp+0x80]
0031d7b8: call   0x1e5dcc2a7f0
0031d7bd: movups xmm0,XMMWORD PTR [rax]
0031d7c0: movups XMMWORD PTR [rbp+0x20],xmm0
0031d7c4: movups xmm1,XMMWORD PTR [rax+0x10]
0031d7c8: movups XMMWORD PTR [rbp+0x30],xmm1
0031d7cc: mov    QWORD PTR [rax+0x18],0xf
0031d7d4: mov    BYTE PTR [rax],r12b
0031d7d7: mov    QWORD PTR [rax+0x10],r12
0031d7db: bts    r15d,0xa
0031d7e0: mov    r9,r14
0031d7e3: lea    r8,[rbp+0x20]
0031d7e7: movzx  edx,sil
0031d7eb: lea    rcx,[rbp+0x2f8]
0031d7f2: call   0x1e5dcc62cc0
0031d7f7: bts    r15d,0xb
0031d7fc: mov    DWORD PTR [rbp+0x470],r15d
0031d803: mov    r8d,0x1
0031d809: lea    rdx,[rip+0x3444ec]        # 0x1e5dd261cfc
0031d810: lea    rcx,[rbp+0x2f8]
0031d817: call   0x1e5dcc2a7f0
0031d81c: xorps  xmm0,xmm0
0031d81f: movups XMMWORD PTR [rsp+0x30],xmm0
0031d824: xorps  xmm1,xmm1
0031d827: movdqu XMMWORD PTR [rsp+0x40],xmm1
0031d82d: movups xmm0,XMMWORD PTR [rax]
0031d830: movups XMMWORD PTR [rsp+0x30],xmm0
0031d835: movups xmm1,XMMWORD PTR [rax+0x10]
0031d839: movups XMMWORD PTR [rsp+0x40],xmm1
0031d83e: mov    BYTE PTR [rax],r12b
0031d841: mov    QWORD PTR [rax+0x10],r12
0031d845: mov    QWORD PTR [rax+0x18],0xf
0031d84d: bts    r15d,0xc
0031d852: lea    rdx,[rbp+0x40]
0031d856: cmp    QWORD PTR [rbp+0x58],0xf
0031d85b: cmova  rdx,QWORD PTR [rbp+0x40]
0031d860: mov    r8,QWORD PTR [rbp+0x50]
0031d864: lea    rcx,[rsp+0x30]
0031d869: call   0x1e5dcc2a7f0
0031d86e: movups xmm0,XMMWORD PTR [rax]
0031d871: movups XMMWORD PTR [rsp+0x50],xmm0
0031d876: movups xmm1,XMMWORD PTR [rax+0x10]
0031d87a: movups XMMWORD PTR [rsp+0x60],xmm1
0031d87f: mov    BYTE PTR [rax],r12b
0031d882: mov    QWORD PTR [rax+0x10],r12
0031d886: mov    QWORD PTR [rax+0x18],0xf
0031d88e: bts    r15d,0xd
0031d893: lea    r8,[rsp+0x50]
0031d898: movq   rcx,xmm0
0031d89d: psrldq xmm1,0x8
0031d8a2: movq   rax,xmm1
0031d8a7: cmp    rax,0xf
0031d8ab: cmova  r8,rcx
0031d8af: mov    edx,0x2
0031d8b4: mov    rcx,r8
0031d8b7: call   0x1e5dce7cd20
0031d8bc: mov    r8,QWORD PTR [rsp+0x68]
0031d8c1: cmp    r8,0xf
0031d8c5: jbe    0x1e5dcf1d8d7
0031d8c7: mov    rdx,QWORD PTR [rsp+0x50]
0031d8cc: lea    rcx,[rsp+0x50]
0031d8d1: call   0x1e5dcc11830
0031d8d6: nop
0031d8d7: mov    r8,QWORD PTR [rsp+0x48]
0031d8dc: cmp    r8,0xf
0031d8e0: jbe    0x1e5dcf1d8f1
0031d8e2: mov    rdx,QWORD PTR [rsp+0x30]
0031d8e7: lea    rcx,[rsp+0x30]
0031d8ec: call   0x1e5dcc11830
0031d8f1: movdqu XMMWORD PTR [rsp+0x40],xmm7
0031d8f7: mov    BYTE PTR [rsp+0x30],0x0
0031d8fc: lea    rcx,[rbp+0x2f8]
0031d903: call   0x1e5dcc10ce0
0031d908: nop
0031d909: mov    r8,QWORD PTR [rbp+0x38]
0031d90d: cmp    r8,0xf
0031d911: jbe    0x1e5dcf1d921
0031d913: mov    rdx,QWORD PTR [rbp+0x20]
0031d917: lea    rcx,[rbp+0x20]
0031d91b: call   0x1e5dcc11830
0031d920: nop
0031d921: mov    r8,QWORD PTR [rbp+0x98]
0031d928: cmp    r8,0xf
0031d92c: jbe    0x1e5dcf1d941
0031d92e: mov    rdx,QWORD PTR [rbp+0x80]
0031d935: lea    rcx,[rbp+0x80]
0031d93c: call   0x1e5dcc11830
0031d941: movdqu XMMWORD PTR [rbp+0x90],xmm7
0031d949: mov    BYTE PTR [rbp+0x80],0x0
0031d950: mov    r8,QWORD PTR [rbp+0x78]
0031d954: cmp    r8,0xf
0031d958: jbe    0x1e5dcf1d967
0031d95a: mov    rdx,QWORD PTR [rbp+0x60]
0031d95e: lea    rcx,[rbp+0x60]
0031d962: call   0x1e5dcc11830
0031d967: movdqu XMMWORD PTR [rbp+0x70],xmm7
0031d96c: mov    BYTE PTR [rbp+0x60],0x0
0031d970: lea    rcx,[rbp+0x358]
0031d977: call   0x1e5dcc10ce0
0031d97c: nop
0031d97d: lea    rcx,[rbp+0x378]
0031d984: jmp    0x1e5dcf1dac2
0031d989: lea    rdx,[rbp+0x2d0]
0031d990: mov    rcx,QWORD PTR [rbp+0x10]
0031d994: add    rcx,0x20
0031d998: call   0x1e5dcc7aca0
0031d99d: nop
0031d99e: lea    rdx,[rbp+0x3b8]
0031d9a5: mov    rcx,rax
0031d9a8: call   0x1e5dcc7aa90
0031d9ad: mov    r14,rax
0031d9b0: xorps  xmm0,xmm0
0031d9b3: movups XMMWORD PTR [rsp+0x70],xmm0
0031d9b8: movdqu XMMWORD PTR [rbp-0x80],xmm8
0031d9be: mov    WORD PTR [rsp+0x70],0x5b
0031d9c5: mov    r8,QWORD PTR [rbp+0x460]
0031d9cc: lea    rdx,[rsp+0x70]
0031d9d1: lea    rcx,[rbp+0x398]
0031d9d8: call   0x1e5dcc5f9f0
0031d9dd: nop
0031d9de: mov    r8d,0xb
0031d9e4: lea    rdx,[rip+0x3642d5]        # 0x1e5dd281cc0
0031d9eb: mov    rcx,rax
0031d9ee: call   0x1e5dcc2a7f0
0031d9f3: movups xmm0,XMMWORD PTR [rax]
0031d9f6: movups XMMWORD PTR [rsp+0x50],xmm0
0031d9fb: movups xmm1,XMMWORD PTR [rax+0x10]
0031d9ff: movups XMMWORD PTR [rsp+0x60],xmm1
0031da04: mov    BYTE PTR [rax],0x0
0031da07: xor    r12d,r12d
0031da0a: mov    QWORD PTR [rax+0x10],r12
0031da0e: mov    QWORD PTR [rax+0x18],0xf
0031da16: bts    r15d,0xe
0031da1b: mov    r9,r14
0031da1e: lea    r8,[rsp+0x50]
0031da23: movzx  edx,bl
0031da26: lea    rcx,[rbp+0xa0]
0031da2d: call   0x1e5dcc62cc0
0031da32: bts    r15d,0xf
0031da37: lea    rcx,[rbp+0xa0]
0031da3e: cmp    QWORD PTR [rbp+0xb8],0xf
0031da46: cmova  rcx,QWORD PTR [rbp+0xa0]
0031da4e: xor    edx,edx
0031da50: call   0x1e5dce826e0
0031da55: nop
0031da56: lea    rcx,[rbp+0xa0]
0031da5d: call   0x1e5dcc10ce0
0031da62: nop
0031da63: mov    r8,QWORD PTR [rsp+0x68]
0031da68: cmp    r8,0xf
0031da6c: jbe    0x1e5dcf1da7e
0031da6e: mov    rdx,QWORD PTR [rsp+0x50]
0031da73: lea    rcx,[rsp+0x50]
0031da78: call   0x1e5dcc11830
0031da7d: nop
0031da7e: lea    rcx,[rbp+0x398]
0031da85: call   0x1e5dcc10ce0
0031da8a: nop
0031da8b: mov    r8,QWORD PTR [rbp-0x78]
0031da8f: cmp    r8,0xf
0031da93: jbe    0x1e5dcf1daa4
0031da95: mov    rdx,QWORD PTR [rsp+0x70]
0031da9a: lea    rcx,[rsp+0x70]
0031da9f: call   0x1e5dcc11830
0031daa4: movdqu XMMWORD PTR [rbp-0x80],xmm7
0031daa9: mov    BYTE PTR [rsp+0x70],0x0
0031daae: lea    rcx,[rbp+0x3b8]
0031dab5: call   0x1e5dcc10ce0
0031daba: nop
0031dabb: lea    rcx,[rbp+0x2d0]
0031dac2: call   0x1e5dcc877e0
0031dac7: nop
0031dac8: mov    rdx,QWORD PTR [rbp+0x58]
0031dacc: cmp    rdx,0xf
0031dad0: jbe    0x1e5dcf1db03
0031dad2: inc    rdx
0031dad5: mov    rcx,QWORD PTR [rbp+0x40]
0031dad9: mov    rax,rcx
0031dadc: cmp    rdx,0x1000
0031dae3: jb     0x1e5dcf1dafe
0031dae5: add    rdx,0x27
0031dae9: mov    rcx,QWORD PTR [rcx-0x8]
0031daed: sub    rax,rcx
0031daf0: sub    rax,0x8
0031daf4: cmp    rax,0x1f
0031daf8: ja     0x1e5dcf1ddf7
0031dafe: call   0x1e5dd09c290
0031db03: mov    QWORD PTR [rbp+0x50],r12
0031db07: mov    QWORD PTR [rbp+0x58],0xf
0031db0f: mov    BYTE PTR [rbp+0x40],0x0
0031db13: mov    rdx,QWORD PTR [rbp+0x8]
0031db17: cmp    rdx,0xf
0031db1b: jbe    0x1e5dcf1db4f
0031db1d: inc    rdx
0031db20: mov    rcx,QWORD PTR [rbp-0x10]
0031db24: mov    rax,rcx
0031db27: cmp    rdx,0x1000
0031db2e: jb     0x1e5dcf1db49
0031db30: add    rdx,0x27
0031db34: mov    rcx,QWORD PTR [rcx-0x8]
0031db38: sub    rax,rcx
0031db3b: sub    rax,0x8
0031db3f: cmp    rax,0x1f
0031db43: ja     0x1e5dcf1de0c
0031db49: call   0x1e5dd09c290
0031db4e: nop
0031db4f: mov    rax,QWORD PTR [rbp+0x150]
0031db56: movsxd rcx,DWORD PTR [rax+0x4]
0031db5a: lea    rax,[rip+0x2d6537]        # 0x1e5dd1f4098
0031db61: mov    QWORD PTR [rbp+rcx*1+0x150],rax
0031db69: mov    rax,QWORD PTR [rbp+0x150]
0031db70: movsxd rcx,DWORD PTR [rax+0x4]
0031db74: lea    edx,[rcx-0xb0]
0031db7a: mov    DWORD PTR [rbp+rcx*1+0x14c],edx
0031db81: lea    rcx,[rbp+0x160]
0031db88: call   0x1e5dcc86680
0031db8d: mov    rax,QWORD PTR [rbp+0x150]
0031db94: movsxd rcx,DWORD PTR [rax+0x4]
0031db98: lea    rax,[rip+0x273649]        # 0x1e5dd1911e8
0031db9f: mov    QWORD PTR [rbp+rcx*1+0x150],rax
0031dba7: mov    rax,QWORD PTR [rbp+0x150]
0031dbae: movsxd rcx,DWORD PTR [rax+0x4]
0031dbb2: lea    edx,[rcx-0x18]
0031dbb5: mov    DWORD PTR [rbp+rcx*1+0x14c],edx
0031dbbc: lea    rax,[rip+0x273605]        # 0x1e5dd1911c8
0031dbc3: mov    QWORD PTR [rbp+0x200],rax
0031dbca: lea    rcx,[rbp+0x200]
0031dbd1: call   0x1e5dd0a07c4
0031dbd6: nop
0031dbd7: lea    rcx,[rbp-0x20]
0031dbdb: call   0x1e5dcc7c410
0031dbe0: test   eax,eax
0031dbe2: jne    0x1e5dcf1dcb4
0031dbe8: jmp    0x1e5dcf1ceeb
0031dbed: mov    rbx,QWORD PTR [rbp-0x18]
0031dbf1: mov    r12,0xffffffffffffffff
0031dbf8: test   rbx,rbx
0031dbfb: je     0x1e5dcf1dc29
0031dbfd: mov    eax,r12d
0031dc00: lock xadd DWORD PTR [rbx+0x8],eax
0031dc05: cmp    eax,0x1
0031dc08: jne    0x1e5dcf1dc29
0031dc0a: mov    rax,QWORD PTR [rbx]
0031dc0d: mov    rcx,rbx
0031dc10: call   QWORD PTR [rax]
0031dc12: mov    eax,r12d
0031dc15: lock xadd DWORD PTR [rbx+0xc],eax
0031dc1a: cmp    eax,0x1
0031dc1d: jne    0x1e5dcf1dc29
0031dc1f: mov    rax,QWORD PTR [rbx]
0031dc22: mov    rcx,rbx
0031dc25: call   QWORD PTR [rax+0x8]
0031dc28: nop
0031dc29: mov    r14,QWORD PTR [rbp+0xc0]
0031dc30: test   r14,r14
0031dc33: je     0x1e5dcf1dc61
0031dc35: mov    eax,r12d
0031dc38: lock xadd DWORD PTR [r14+0x8],eax
0031dc3e: cmp    eax,0x1
0031dc41: jne    0x1e5dcf1dc61
0031dc43: mov    rax,QWORD PTR [r14]
0031dc46: mov    rcx,r14
0031dc49: call   QWORD PTR [rax]
0031dc4b: lock xadd DWORD PTR [r14+0xc],r12d
0031dc51: cmp    r12d,0x1
0031dc55: jne    0x1e5dcf1dc61
0031dc57: mov    rax,QWORD PTR [r14]
0031dc5a: mov    rcx,r14
0031dc5d: call   QWORD PTR [rax+0x8]
0031dc60: nop
0031dc61: lea    rcx,[rbp+0x110]
0031dc68: call   0x1e5dcc877e0
0031dc6d: nop
0031dc6e: mov    rcx,QWORD PTR [rbp+0x460]
0031dc75: call   0x1e5dcc10ce0
0031dc7a: nop
0031dc7b: mov    rcx,QWORD PTR [rbp+0xc8]
0031dc82: call   0x1e5dcc10ce0
0031dc87: lea    r11,[rsp+0x518]
0031dc8f: movaps xmm6,XMMWORD PTR [r11-0x18]
0031dc94: movaps xmm7,XMMWORD PTR [r11-0x28]
0031dc99: movaps xmm8,XMMWORD PTR [r11-0x38]
0031dc9e: mov    rsp,r11
0031dca1: pop    r15
0031dca3: pop    r14
0031dca5: pop    r13
0031dca7: pop    r12
0031dca9: pop    rdi
0031dcaa: pop    rsi
0031dcab: pop    rbx
0031dcac: pop    rbp
0031dcad: ret
0031dcae: call   0x1e5dcc05ce0
0031dcb3: nop
0031dcb4: mov    edx,eax
0031dcb6: call   0x1e5dcc7c0c0
0031dcbb: nop
0031dcbc: lea    r8,[rbp+0x110]
0031dcc3: lea    rdx,[rbp-0x50]
0031dcc7: lea    rcx,[rip+0x34537a]        # 0x1e5dd263048
0031dcce: call   0x1e5dcc7c220
0031dcd3: nop
0031dcd4: lea    r8,[rbp+0x110]
0031dcdb: mov    edx,eax
0031dcdd: lea    rcx,[rip+0x3452cc]        # 0x1e5dd262fb0
0031dce4: call   0x1e5dcc7c1b0
0031dce9: nop
0031dcea: lea    r8,[r13+0x20]
0031dcee: lea    rcx,[rip+0x345d8b]        # 0x1e5dd263a80
0031dcf5: call   0x1e5dcc7c1b0
0031dcfa: int3
0031dcfb: lea    r8,[r13+0x20]
0031dcff: lea    rcx,[rip+0x345d7a]        # 0x1e5dd263a80
0031dd06: call   0x1e5dcc7c1b0
0031dd0b: nop
0031dd0c: test   al,0x4
0031dd0e: je     0x1e5dcf1dd19
0031dd10: lea    rbx,[rip+0x341b91]        # 0x1e5dd25f8a8
0031dd17: jmp    0x1e5dcf1dd2d
0031dd19: test   al,0x2
0031dd1b: lea    rbx,[rip+0x341b6e]        # 0x1e5dd25f890
0031dd22: lea    rax,[rip+0x341b97]        # 0x1e5dd25f8c0
0031dd29: cmove  rbx,rax
0031dd2d: mov    edx,0x1
0031dd32: lea    rcx,[rbp-0x70]
0031dd36: call   0x1e5dcc2e9d0
0031dd3b: mov    r8,rax
0031dd3e: mov    rdx,rbx
0031dd41: lea    rcx,[rbp+0x2d0]
0031dd48: call   0x1e5dcc2f1b0
0031dd4d: lea    rdx,[rip+0x3d3a7c]        # 0x1e5dd2f17d0
0031dd54: lea    rcx,[rbp+0x2d0]
0031dd5b: call   0x1e5dd0be040
0031dd60: nop
0031dd61: mov    QWORD PTR [rsp+0x20],0x0
0031dd6a: xor    r9d,r9d
0031dd6d: xor    r8d,r8d
0031dd70: xor    edx,edx
0031dd72: xor    ecx,ecx
0031dd74: call   0x1e5dd0c2024
0031dd79: nop
0031dd7a: mov    QWORD PTR [rsp+0x20],0x0
0031dd83: xor    r9d,r9d
0031dd86: xor    r8d,r8d
0031dd89: xor    edx,edx
0031dd8b: xor    ecx,ecx
0031dd8d: call   0x1e5dd0c2024
0031dd92: nop
0031dd93: mov    QWORD PTR [rsp+0x20],0x0
0031dd9c: xor    r9d,r9d
0031dd9f: xor    r8d,r8d
0031dda2: xor    edx,edx
0031dda4: xor    ecx,ecx
0031dda6: call   0x1e5dd0c2024
0031ddab: nop
0031ddac: mov    QWORD PTR [rsp+0x20],0x0
0031ddb5: xor    r9d,r9d
0031ddb8: xor    r8d,r8d
0031ddbb: xor    edx,edx
0031ddbd: xor    ecx,ecx
0031ddbf: call   0x1e5dd0c2024
0031ddc4: nop
0031ddc5: mov    QWORD PTR [rsp+0x20],0x0
0031ddce: xor    r9d,r9d
0031ddd1: xor    r8d,r8d
0031ddd4: xor    edx,edx
0031ddd6: xor    ecx,ecx
0031ddd8: call   0x1e5dd0c2024
0031dddd: nop
0031ddde: mov    QWORD PTR [rsp+0x20],0x0
0031dde7: xor    r9d,r9d
0031ddea: xor    r8d,r8d
0031dded: xor    edx,edx
0031ddef: xor    ecx,ecx
0031ddf1: call   0x1e5dd0c2024
0031ddf6: nop
0031ddf7: mov    QWORD PTR [rsp+0x20],r12
0031ddfc: xor    r9d,r9d
0031ddff: xor    r8d,r8d
0031de02: xor    edx,edx
0031de04: xor    ecx,ecx
0031de06: call   0x1e5dd0c2024
0031de0b: nop
0031de0c: mov    QWORD PTR [rsp+0x20],r12
0031de11: xor    r9d,r9d
