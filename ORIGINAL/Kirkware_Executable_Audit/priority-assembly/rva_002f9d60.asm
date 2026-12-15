; FUN_1e5dcef9d60 RVA 0x2f9d60 Ghidra declared body 3735 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002f9d60: mov    rax,rsp
002f9d63: mov    QWORD PTR [rax+0x20],rbx
002f9d67: push   rbp
002f9d68: push   rsi
002f9d69: push   rdi
002f9d6a: push   r12
002f9d6c: push   r13
002f9d6e: push   r14
002f9d70: push   r15
002f9d72: lea    rbp,[rax-0x458]
002f9d79: sub    rsp,0x520
002f9d80: movaps XMMWORD PTR [rax-0x48],xmm6
002f9d84: movaps XMMWORD PTR [rax-0x58],xmm7
002f9d88: xor    esi,esi
002f9d8a: mov    DWORD PTR [rbp+0x460],esi
002f9d90: mov    rcx,QWORD PTR [rip+0x4f0b11]        # 0x1e5dd3ea8a8
002f9d97: mov    rax,QWORD PTR [rcx]
002f9d9a: mov    rdx,QWORD PTR [rax+0x60]
002f9d9e: call   rdx
002f9da0: mov    rcx,QWORD PTR [rip+0x4f0af9]        # 0x1e5dd3ea8a0
002f9da7: mov    rdx,QWORD PTR [rcx]
002f9daa: mov    r8,QWORD PTR [rdx+0x18]
002f9dae: mov    edx,eax
002f9db0: call   r8
002f9db3: mov    r15,rax
002f9db6: mov    rcx,QWORD PTR [rip+0x4f0aeb]        # 0x1e5dd3ea8a8
002f9dbd: mov    rdx,QWORD PTR [rcx]
002f9dc0: mov    r8,QWORD PTR [rdx+0x240]
002f9dc7: call   r8
002f9dca: mov    r14,rax
002f9dcd: test   rax,rax
002f9dd0: je     0x1e5dcefaab3
002f9dd6: test   r15,r15
002f9dd9: je     0x1e5dcefaab3
002f9ddf: xorps  xmm0,xmm0
002f9de2: movups XMMWORD PTR [rbp-0x20],xmm0
002f9de6: xorps  xmm1,xmm1
002f9de9: movdqu XMMWORD PTR [rbp-0x10],xmm1
002f9dee: mov    ecx,0x20
002f9df3: call   0x1e5dcc108e0
002f9df8: mov    QWORD PTR [rbp-0x20],rax
002f9dfc: movdqa xmm0,XMMWORD PTR [rip+0x389bbc]        # 0x1e5dd2839c0
002f9e04: movdqu XMMWORD PTR [rbp-0x10],xmm0
002f9e09: movups xmm0,XMMWORD PTR [rip+0x37f5c0]        # 0x1e5dd2793d0
002f9e10: movups XMMWORD PTR [rax],xmm0
002f9e13: movzx  ecx,WORD PTR [rip+0x37f5c6]        # 0x1e5dd2793e0
002f9e1a: mov    WORD PTR [rax+0x10],cx
002f9e1e: movzx  ecx,BYTE PTR [rip+0x37f5bd]        # 0x1e5dd2793e2
002f9e25: mov    BYTE PTR [rax+0x12],cl
002f9e28: mov    BYTE PTR [rax+0x13],sil
002f9e2c: mov    DWORD PTR [rbp+0x460],0x1
002f9e36: lea    r8,[rbp-0x20]
002f9e3a: lea    rdx,[rbp-0x40]
002f9e3e: lea    rcx,[rip+0x8743bb]        # 0x1e5dd76e200
002f9e45: call   0x1e5dcc10600
002f9e4a: mov    rcx,QWORD PTR [rax]
002f9e4d: cmp    BYTE PTR [rcx+0x30],sil
002f9e51: je     0x1e5dcef9ec6
002f9e53: xorps  xmm0,xmm0
002f9e56: movups XMMWORD PTR [rsp+0x30],xmm0
002f9e5b: mov    QWORD PTR [rsp+0x40],rsi
002f9e60: mov    QWORD PTR [rsp+0x48],rsi
002f9e65: mov    ecx,0x20
002f9e6a: call   0x1e5dcc108e0
002f9e6f: mov    QWORD PTR [rsp+0x30],rax
002f9e74: mov    QWORD PTR [rsp+0x40],0x17
002f9e7d: mov    QWORD PTR [rsp+0x48],0x1f
002f9e86: movups xmm0,XMMWORD PTR [rip+0x36a34b]        # 0x1e5dd2641d8
002f9e8d: movups XMMWORD PTR [rax],xmm0
002f9e90: mov    ecx,DWORD PTR [rip+0x36a352]        # 0x1e5dd2641e8
002f9e96: mov    DWORD PTR [rax+0x10],ecx
002f9e99: movzx  ecx,WORD PTR [rip+0x36a34c]        # 0x1e5dd2641ec
002f9ea0: mov    WORD PTR [rax+0x14],cx
002f9ea4: movzx  ecx,BYTE PTR [rip+0x36a343]        # 0x1e5dd2641ee
002f9eab: mov    BYTE PTR [rax+0x16],cl
002f9eae: mov    BYTE PTR [rax+0x17],sil
002f9eb2: xor    edx,edx
002f9eb4: lea    rcx,[rsp+0x30]
002f9eb9: call   0x1e5dcc065e0
002f9ebe: test   al,al
002f9ec0: je     0x1e5dcef9ec6
002f9ec2: mov    bl,0x1
002f9ec4: jmp    0x1e5dcef9ec8
002f9ec6: xor    bl,bl
002f9ec8: mov    r12d,esi
002f9ecb: mov    DWORD PTR [rbp+0x460],esi
002f9ed1: mov    rdx,QWORD PTR [rbp-0x8]
002f9ed5: cmp    rdx,0xf
002f9ed9: jbe    0x1e5dcef9f0c
002f9edb: inc    rdx
002f9ede: mov    rcx,QWORD PTR [rbp-0x20]
002f9ee2: mov    rax,rcx
002f9ee5: cmp    rdx,0x1000
002f9eec: jb     0x1e5dcef9f07
002f9eee: add    rdx,0x27
002f9ef2: mov    rcx,QWORD PTR [rcx-0x8]
002f9ef6: sub    rax,rcx
002f9ef9: sub    rax,0x8
002f9efd: cmp    rax,0x1f
002f9f01: ja     0x1e5dcefaaf7
002f9f07: call   0x1e5dd09c290
002f9f0c: movdqa xmm0,XMMWORD PTR [rip+0x38997c]        # 0x1e5dd283890
002f9f14: movdqu XMMWORD PTR [rbp-0x10],xmm0
002f9f19: mov    BYTE PTR [rbp-0x20],r12b
002f9f1d: xorps  xmm7,xmm7
002f9f20: test   bl,bl
002f9f22: je     0x1e5dcefa0af
002f9f28: mov    rcx,QWORD PTR gs:0x58
002f9f31: mov    eax,DWORD PTR [rip+0x4ea859]        # 0x1e5dd3e4790
002f9f37: mov    edx,0x10
002f9f3c: mov    rax,QWORD PTR [rcx+rax*8]
002f9f40: mov    eax,DWORD PTR [rdx+rax*1]
002f9f43: cmp    DWORD PTR [rip+0x885387],eax        # 0x1e5dd77f2d0
002f9f49: jg     0x1e5dcefab0c
002f9f4f: lea    rdx,[rip+0x34989a]        # 0x1e5dd2437f0
002f9f56: mov    rcx,r15
002f9f59: call   0x1e5dcc06cb0
002f9f5e: test   rax,rax
002f9f61: jne    0x1e5dcef9f6e
002f9f63: xorps  xmm0,xmm0
002f9f66: xorps  xmm2,xmm2
002f9f69: xorps  xmm3,xmm3
002f9f6c: jmp    0x1e5dcef9f8f
002f9f6e: movsd  xmm1,QWORD PTR [rax+r15*1]
002f9f74: movss  xmm3,DWORD PTR [rax+r15*1+0x8]
002f9f7b: movaps xmm0,xmm1
002f9f7e: shufps xmm0,xmm0,0x55
002f9f82: movaps xmm2,xmm0
002f9f85: movsd  QWORD PTR [rbp-0x30],xmm1
002f9f8a: movss  xmm0,DWORD PTR [rbp-0x30]
002f9f8f: movss  DWORD PTR [rip+0x885341],xmm0        # 0x1e5dd77f2d8
002f9f97: movss  DWORD PTR [rip+0x88533d],xmm2        # 0x1e5dd77f2dc
002f9f9f: movss  DWORD PTR [rip+0x885339],xmm3        # 0x1e5dd77f2e0
002f9fa7: mov    eax,DWORD PTR [r14+0xc]
002f9fab: cmp    DWORD PTR [rip+0x8728b3],eax        # 0x1e5dd76c864
002f9fb1: je     0x1e5dcef9fe0
002f9fb3: movsd  xmm6,QWORD PTR [rip+0x88531d]        # 0x1e5dd77f2d8
002f9fbb: mov    ebx,DWORD PTR [rip+0x88531f]        # 0x1e5dd77f2e0
002f9fc1: lea    rdx,[rip+0x349828]        # 0x1e5dd2437f0
002f9fc8: mov    rcx,r15
002f9fcb: call   0x1e5dcc06cb0
002f9fd0: test   rax,rax
002f9fd3: je     0x1e5dcef9fe0
002f9fd5: movsd  QWORD PTR [rax+r15*1],xmm6
002f9fdb: mov    DWORD PTR [rax+r15*1+0x8],ebx
002f9fe0: mov    eax,DWORD PTR [r14+0xc]
002f9fe4: inc    eax
002f9fe6: mov    DWORD PTR [rip+0x872878],eax        # 0x1e5dd76c864
002f9fec: xorps  xmm0,xmm0
002f9fef: movups XMMWORD PTR [rbp-0x60],xmm0
002f9ff3: xorps  xmm1,xmm1
002f9ff6: movdqu XMMWORD PTR [rbp-0x50],xmm1
002f9ffb: mov    ecx,0x20
002fa000: call   0x1e5dcc108e0
002fa005: mov    rdx,rax
002fa008: mov    QWORD PTR [rbp-0x60],rax
002fa00c: movdqa xmm0,XMMWORD PTR [rip+0x3899ec]        # 0x1e5dd283a00
002fa014: movdqu XMMWORD PTR [rbp-0x50],xmm0
002fa019: movups xmm0,XMMWORD PTR [rip+0x37f3c8]        # 0x1e5dd2793e8
002fa020: movups XMMWORD PTR [rax],xmm0
002fa023: mov    ecx,DWORD PTR [rip+0x37f3cf]        # 0x1e5dd2793f8
002fa029: mov    DWORD PTR [rax+0x10],ecx
002fa02c: movzx  ecx,WORD PTR [rip+0x37f3c9]        # 0x1e5dd2793fc
002fa033: mov    WORD PTR [rax+0x14],cx
002fa037: movzx  eax,BYTE PTR [rip+0x37f3c0]        # 0x1e5dd2793fe
002fa03e: mov    BYTE PTR [rdx+0x16],al
002fa041: mov    BYTE PTR [rdx+0x17],0x0
002fa045: lea    r8,[rbp-0x60]
002fa049: lea    rdx,[rbp-0x30]
002fa04d: lea    rcx,[rip+0x872a1c]        # 0x1e5dd76ca70
002fa054: call   0x1e5dcc10150
002fa059: mov    rcx,QWORD PTR [rax]
002fa05c: mov    eax,DWORD PTR [rcx+0x30]
002fa05f: add    DWORD PTR [r14+0xc],eax
002fa063: mov    rdx,QWORD PTR [rbp-0x48]
002fa067: cmp    rdx,0xf
002fa06b: jbe    0x1e5dcefa09e
002fa06d: inc    rdx
002fa070: mov    rcx,QWORD PTR [rbp-0x60]
002fa074: mov    rax,rcx
002fa077: cmp    rdx,0x1000
002fa07e: jb     0x1e5dcefa099
002fa080: add    rdx,0x27
002fa084: mov    rcx,QWORD PTR [rcx-0x8]
002fa088: sub    rax,rcx
002fa08b: sub    rax,0x8
002fa08f: cmp    rax,0x1f
002fa093: ja     0x1e5dcefab72
002fa099: call   0x1e5dd09c290
002fa09e: movdqa xmm0,XMMWORD PTR [rip+0x3897ea]        # 0x1e5dd283890
002fa0a6: movdqu XMMWORD PTR [rbp-0x50],xmm0
002fa0ab: mov    BYTE PTR [rbp-0x60],0x0
002fa0af: mov    rdi,QWORD PTR [rip+0x8727a2]        # 0x1e5dd76c858
002fa0b6: test   rdi,rdi
002fa0b9: jne    0x1e5dcefa0de
002fa0bb: mov    rcx,QWORD PTR [rip+0x4f07c6]        # 0x1e5dd3ea888
002fa0c2: mov    rax,QWORD PTR [rcx]
002fa0c5: lea    rdx,[rip+0x382b6c]        # 0x1e5dd27cc38
002fa0cc: call   QWORD PTR [rax+0x88]
002fa0d2: mov    QWORD PTR [rip+0x87277f],rax        # 0x1e5dd76c858
002fa0d9: jmp    0x1e5dcefaabd
002fa0de: xor    edi,DWORD PTR [rdi+0x58]
002fa0e1: xorps  xmm0,xmm0
002fa0e4: movups XMMWORD PTR [rsp+0x30],xmm0
002fa0e9: xorps  xmm1,xmm1
002fa0ec: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa0f2: mov    ecx,0x20
002fa0f7: call   0x1e5dcc108e0
002fa0fc: mov    QWORD PTR [rsp+0x30],rax
002fa101: movdqa xmm0,XMMWORD PTR [rip+0x3898b7]        # 0x1e5dd2839c0
002fa109: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa10f: movups xmm0,XMMWORD PTR [rip+0x37f98a]        # 0x1e5dd279aa0
002fa116: movups XMMWORD PTR [rax],xmm0
002fa119: movzx  ecx,WORD PTR [rip+0x37f990]        # 0x1e5dd279ab0
002fa120: mov    WORD PTR [rax+0x10],cx
002fa124: movzx  ecx,BYTE PTR [rip+0x37f987]        # 0x1e5dd279ab2
002fa12b: mov    BYTE PTR [rax+0x12],cl
002fa12e: mov    BYTE PTR [rax+0x13],0x0
002fa132: lea    r8,[rsp+0x30]
002fa137: lea    rdx,[rbp-0x40]
002fa13b: lea    rcx,[rip+0x8740be]        # 0x1e5dd76e200
002fa142: call   0x1e5dcc10600
002fa147: mov    rcx,QWORD PTR [rax]
002fa14a: movzx  ebx,BYTE PTR [rcx+0x30]
002fa14e: mov    rdx,QWORD PTR [rsp+0x48]
002fa153: cmp    rdx,0xf
002fa157: jbe    0x1e5dcefa18b
002fa159: inc    rdx
002fa15c: mov    rcx,QWORD PTR [rsp+0x30]
002fa161: mov    rax,rcx
002fa164: cmp    rdx,0x1000
002fa16b: jb     0x1e5dcefa186
002fa16d: add    rdx,0x27
002fa171: mov    rcx,QWORD PTR [rcx-0x8]
002fa175: sub    rax,rcx
002fa178: sub    rax,0x8
002fa17c: cmp    rax,0x1f
002fa180: ja     0x1e5dcefab87
002fa186: call   0x1e5dd09c290
002fa18b: test   bl,bl
002fa18d: je     0x1e5dcefa484
002fa193: mov    BYTE PTR [rip+0x8726ba],0x1        # 0x1e5dd76c854
002fa19a: xorps  xmm0,xmm0
002fa19d: movups XMMWORD PTR [rsp+0x30],xmm0
002fa1a2: xorps  xmm1,xmm1
002fa1a5: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa1ab: mov    ecx,0x20
002fa1b0: call   0x1e5dcc108e0
002fa1b5: mov    rdx,rax
002fa1b8: mov    QWORD PTR [rsp+0x30],rax
002fa1bd: movdqa xmm0,XMMWORD PTR [rip+0x38983b]        # 0x1e5dd283a00
002fa1c5: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa1cb: movups xmm0,XMMWORD PTR [rip+0x37f8b6]        # 0x1e5dd279a88
002fa1d2: movups XMMWORD PTR [rax],xmm0
002fa1d5: mov    ecx,DWORD PTR [rip+0x37f8bd]        # 0x1e5dd279a98
002fa1db: mov    DWORD PTR [rax+0x10],ecx
002fa1de: movzx  ecx,WORD PTR [rip+0x37f8b7]        # 0x1e5dd279a9c
002fa1e5: mov    WORD PTR [rax+0x14],cx
002fa1e9: movzx  eax,BYTE PTR [rip+0x37f8ae]        # 0x1e5dd279a9e
002fa1f0: mov    BYTE PTR [rdx+0x16],al
002fa1f3: mov    BYTE PTR [rdx+0x17],0x0
002fa1f7: lea    r8,[rsp+0x30]
002fa1fc: lea    rdx,[rbp-0x40]
002fa200: lea    rcx,[rip+0x872869]        # 0x1e5dd76ca70
002fa207: call   0x1e5dcc10150
002fa20c: mov    rcx,QWORD PTR [rax]
002fa20f: mov    r13d,DWORD PTR [rcx+0x30]
002fa213: mov    rdx,QWORD PTR [rsp+0x48]
002fa218: cmp    rdx,0xf
002fa21c: jbe    0x1e5dcefa250
002fa21e: inc    rdx
002fa221: mov    rcx,QWORD PTR [rsp+0x30]
002fa226: mov    rax,rcx
002fa229: cmp    rdx,0x1000
002fa230: jb     0x1e5dcefa24b
002fa232: add    rdx,0x27
002fa236: mov    rcx,QWORD PTR [rcx-0x8]
002fa23a: sub    rax,rcx
002fa23d: sub    rax,0x8
002fa241: cmp    rax,0x1f
002fa245: ja     0x1e5dcefab9c
002fa24b: call   0x1e5dd09c290
002fa250: cmp    r13d,DWORD PTR [rip+0x3fff31]        # 0x1e5dd2fa188
002fa257: je     0x1e5dcefaabd
002fa25d: mov    DWORD PTR [rip+0x3fff24],r13d        # 0x1e5dd2fa188
002fa264: mov    BYTE PTR [rsp+0x58],0x1
002fa269: mov    QWORD PTR [rsp+0x60],rsi
002fa26e: lea    rax,[rip+0x3498db]        # 0x1e5dd243b50
002fa275: mov    QWORD PTR [rsp+0x50],rax
002fa27a: mov    WORD PTR [rbp-0x7c],0x100
002fa280: mov    QWORD PTR [rbp-0x78],rsi
002fa284: mov    DWORD PTR [rbp-0x70],0x5
002fa28b: lea    rax,[rbp+0x0]
002fa28f: mov    QWORD PTR [rsp+0x70],rax
002fa294: mov    DWORD PTR [rsp+0x78],0x400
002fa29c: mov    QWORD PTR [rsp+0x7c],0x2000
002fa2a5: mov    edx,0x5
002fa2aa: mov    r8d,0x6
002fa2b0: lea    rcx,[rsp+0x70]
002fa2b5: call   0x1e5dcc15570
002fa2ba: mov    eax,DWORD PTR [rsp+0x7c]
002fa2be: mov    ecx,DWORD PTR [rbp-0x80]
002fa2c1: sub    eax,ecx
002fa2c3: cmp    eax,0x8
002fa2c6: jb     0x1e5dcefa336
002fa2c8: mov    edi,ecx
002fa2ca: and    edi,0x1f
002fa2cd: mov    eax,ecx
002fa2cf: sar    eax,0x5
002fa2d2: add    ecx,0x8
002fa2d5: mov    DWORD PTR [rbp-0x80],ecx
002fa2d8: movsxd rcx,eax
002fa2db: mov    rax,QWORD PTR [rsp+0x70]
002fa2e0: lea    rbx,[rax+rcx*4]
002fa2e4: mov    ecx,0x20
002fa2e9: sub    ecx,edi
002fa2eb: mov    r11d,0x1
002fa2f1: shr    r11d,cl
002fa2f4: bts    r11d,edi
002fa2f8: mov    ecx,0x1f
002fa2fd: sub    ecx,edi
002fa2ff: mov    eax,0x7f
002fa304: shr    eax,cl
002fa306: mov    r9d,eax
002fa309: mov    r10d,DWORD PTR [rbx]
002fa30c: and    r9d,0x1
002fa310: mov    edx,DWORD PTR [rbx+r9*4]
002fa314: xor    edx,r11d
002fa317: and    edx,eax
002fa319: xor    DWORD PTR [rbx+r9*4],edx
002fa31d: mov    edx,r10d
002fa320: xor    edx,r11d
002fa323: mov    ecx,edi
002fa325: mov    eax,0xff
002fa32a: shl    eax,cl
002fa32c: and    edx,eax
002fa32e: xor    edx,r10d
002fa331: mov    DWORD PTR [rbx],edx
002fa333: mov    ecx,DWORD PTR [rbp-0x80]
002fa336: lea    rsi,[rip+0x3828fb]        # 0x1e5dd27cc38
002fa33d: nop    DWORD PTR [rax]
002fa340: mov    r12,rsi
002fa343: movsx  edx,BYTE PTR [rsi]
002fa346: inc    rsi
002fa349: mov    eax,DWORD PTR [rsp+0x7c]
002fa34d: sub    eax,ecx
002fa34f: cmp    eax,0x8
002fa352: jb     0x1e5dcefa3ba
002fa354: mov    edi,ecx
002fa356: and    edi,0x1f
002fa359: mov    eax,ecx
002fa35b: sar    eax,0x5
002fa35e: add    ecx,0x8
002fa361: mov    DWORD PTR [rbp-0x80],ecx
002fa364: movsxd rcx,eax
002fa367: mov    rax,QWORD PTR [rsp+0x70]
002fa36c: lea    rbx,[rax+rcx*4]
002fa370: mov    r11d,edx
002fa373: movzx  ecx,dil
002fa377: rol    r11d,cl
002fa37a: mov    ecx,0x1f
002fa37f: sub    ecx,edi
002fa381: mov    eax,0x7f
002fa386: shr    eax,cl
002fa388: mov    r9d,eax
002fa38b: mov    r10d,DWORD PTR [rbx]
002fa38e: and    r9d,0x1
002fa392: mov    edx,r11d
002fa395: xor    edx,DWORD PTR [rbx+r9*4]
002fa399: and    edx,eax
002fa39b: xor    DWORD PTR [rbx+r9*4],edx
002fa39f: mov    r8d,r10d
002fa3a2: xor    r8d,r11d
002fa3a5: mov    ecx,edi
002fa3a7: mov    eax,0xff
002fa3ac: shl    eax,cl
002fa3ae: and    r8d,eax
002fa3b1: xor    r8d,r10d
002fa3b4: mov    DWORD PTR [rbx],r8d
002fa3b7: mov    ecx,DWORD PTR [rbp-0x80]
002fa3ba: cmp    BYTE PTR [r12],0x0
002fa3bf: jne    0x1e5dcefa340
002fa3c5: mov    edx,r13d
002fa3c8: lea    rcx,[rsp+0x30]
002fa3cd: call   0x1e5dcc17160
002fa3d2: mov    rdi,rax
002fa3d5: cmp    QWORD PTR [rax+0x18],0xf
002fa3da: jbe    0x1e5dcefa3df
002fa3dc: mov    rdi,QWORD PTR [rax]
002fa3df: test   rdi,rdi
002fa3e2: jne    0x1e5dcefa400
002fa3e4: xor    edx,edx
002fa3e6: mov    r8d,0x8
002fa3ec: lea    rcx,[rsp+0x70]
002fa3f1: call   0x1e5dcc15570
002fa3f6: jmp    0x1e5dcefa41e
002fa3f8: nop    DWORD PTR [rax+rax*1+0x0]
002fa400: mov    rbx,rdi
002fa403: movsx  edx,BYTE PTR [rdi]
002fa406: inc    rdi
002fa409: mov    r8d,0x8
002fa40f: lea    rcx,[rsp+0x70]
002fa414: call   0x1e5dcc15570
002fa419: cmp    BYTE PTR [rbx],0x0
002fa41c: jne    0x1e5dcefa400
002fa41e: mov    rdx,QWORD PTR [rsp+0x48]
002fa423: cmp    rdx,0xf
002fa427: jbe    0x1e5dcefa45c
002fa429: inc    rdx
002fa42c: mov    rcx,QWORD PTR [rsp+0x30]
002fa431: mov    rax,rcx
002fa434: cmp    rdx,0x1000
002fa43b: jb     0x1e5dcefa456
002fa43d: add    rdx,0x27
002fa441: mov    rcx,QWORD PTR [rcx-0x8]
002fa445: sub    rax,rcx
002fa448: sub    rax,0x8
002fa44c: cmp    rax,0x1f
002fa450: ja     0x1e5dcefabb1
002fa456: call   0x1e5dd09c290
002fa45b: nop
002fa45c: mov    rax,QWORD PTR [r14]
002fa45f: mov    r10,QWORD PTR [rax+0x140]
002fa466: xor    r9d,r9d
002fa469: mov    r8b,0x1
002fa46c: lea    rdx,[rsp+0x50]
002fa471: mov    rcx,r14
002fa474: call   r10
002fa477: nop
002fa478: mov    r12d,DWORD PTR [rbp+0x460]
002fa47f: jmp    0x1e5dcefa5bc
002fa484: cmp    BYTE PTR [rip+0x8723c9],0x0        # 0x1e5dd76c854
002fa48b: je     0x1e5dcefa5be
002fa491: cmp    DWORD PTR [rip+0x3ffcf1],edi        # 0x1e5dd2fa188
002fa497: je     0x1e5dcefa5be
002fa49d: mov    DWORD PTR [rip+0x3ffce5],edi        # 0x1e5dd2fa188
002fa4a3: mov    BYTE PTR [rsp+0x58],0x1
002fa4a8: mov    QWORD PTR [rsp+0x60],rsi
002fa4ad: lea    rax,[rip+0x34969c]        # 0x1e5dd243b50
002fa4b4: mov    QWORD PTR [rsp+0x50],rax
002fa4b9: mov    WORD PTR [rbp-0x7c],0x100
002fa4bf: mov    QWORD PTR [rbp-0x78],rsi
002fa4c3: mov    DWORD PTR [rbp-0x70],0x5
002fa4ca: lea    rax,[rbp+0x0]
002fa4ce: mov    QWORD PTR [rsp+0x70],rax
002fa4d3: mov    DWORD PTR [rsp+0x78],0x400
002fa4db: mov    QWORD PTR [rsp+0x7c],0x2000
002fa4e4: mov    edx,0x5
002fa4e9: mov    r8d,0x6
002fa4ef: lea    rcx,[rsp+0x70]
002fa4f4: call   0x1e5dcc15570
002fa4f9: mov    edx,0x1
002fa4fe: mov    r8d,0x8
002fa504: lea    rcx,[rsp+0x70]
002fa509: call   0x1e5dcc15570
002fa50e: lea    rsi,[rip+0x382723]        # 0x1e5dd27cc38
002fa515: data16 data16 nop WORD PTR [rax+rax*1+0x0]
002fa520: mov    rbx,rsi
002fa523: movsx  edx,BYTE PTR [rsi]
002fa526: inc    rsi
002fa529: mov    r8d,0x8
002fa52f: lea    rcx,[rsp+0x70]
002fa534: call   0x1e5dcc15570
002fa539: cmp    BYTE PTR [rbx],0x0
002fa53c: jne    0x1e5dcefa520
002fa53e: mov    edx,edi
002fa540: lea    rcx,[rsp+0x30]
002fa545: call   0x1e5dcc17160
002fa54a: mov    rdi,rax
002fa54d: cmp    QWORD PTR [rax+0x18],0xf
002fa552: jbe    0x1e5dcefa557
002fa554: mov    rdi,QWORD PTR [rax]
002fa557: test   rdi,rdi
002fa55a: jne    0x1e5dcefa570
002fa55c: xor    edx,edx
002fa55e: mov    r8d,0x8
002fa564: lea    rcx,[rsp+0x70]
002fa569: call   0x1e5dcc15570
002fa56e: jmp    0x1e5dcefa58e
002fa570: mov    rbx,rdi
002fa573: movsx  edx,BYTE PTR [rdi]
002fa576: inc    rdi
002fa579: mov    r8d,0x8
002fa57f: lea    rcx,[rsp+0x70]
002fa584: call   0x1e5dcc15570
002fa589: cmp    BYTE PTR [rbx],0x0
002fa58c: jne    0x1e5dcefa570
002fa58e: lea    rcx,[rsp+0x30]
002fa593: call   0x1e5dcc10ce0
002fa598: nop
002fa599: mov    rax,QWORD PTR [r14]
002fa59c: mov    r10,QWORD PTR [rax+0x140]
002fa5a3: xor    r9d,r9d
002fa5a6: mov    r8b,0x1
002fa5a9: lea    rdx,[rsp+0x50]
002fa5ae: mov    rcx,r14
002fa5b1: call   r10
002fa5b4: nop
002fa5b5: mov    BYTE PTR [rip+0x872298],0x0        # 0x1e5dd76c854
002fa5bc: xor    esi,esi
002fa5be: xorps  xmm0,xmm0
002fa5c1: movups XMMWORD PTR [rsp+0x30],xmm0
002fa5c6: mov    QWORD PTR [rsp+0x40],rsi
002fa5cb: mov    QWORD PTR [rsp+0x48],rsi
002fa5d0: mov    ecx,0x20
002fa5d5: call   0x1e5dcc108e0
002fa5da: mov    QWORD PTR [rsp+0x30],rax
002fa5df: mov    QWORD PTR [rsp+0x40],0x14
002fa5e8: mov    QWORD PTR [rsp+0x48],0x1f
002fa5f1: movups xmm0,XMMWORD PTR [rip+0x369c38]        # 0x1e5dd264230
002fa5f8: movups XMMWORD PTR [rax],xmm0
002fa5fb: mov    ecx,DWORD PTR [rip+0x369c3f]        # 0x1e5dd264240
002fa601: mov    DWORD PTR [rax+0x10],ecx
002fa604: mov    BYTE PTR [rax+0x14],0x0
002fa608: xor    edx,edx
002fa60a: lea    rcx,[rsp+0x30]
002fa60f: call   0x1e5dcc065e0
002fa614: test   al,al
002fa616: je     0x1e5dcefa67e
002fa618: xorps  xmm0,xmm0
002fa61b: movups XMMWORD PTR [rbp-0x60],xmm0
002fa61f: xorps  xmm1,xmm1
002fa622: movdqu XMMWORD PTR [rbp-0x50],xmm1
002fa627: mov    ecx,0x20
002fa62c: call   0x1e5dcc108e0
002fa631: mov    QWORD PTR [rbp-0x60],rax
002fa635: movdqa xmm0,XMMWORD PTR [rip+0x389353]        # 0x1e5dd283990
002fa63d: movdqu XMMWORD PTR [rbp-0x50],xmm0
002fa642: movups xmm0,XMMWORD PTR [rip+0x37f047]        # 0x1e5dd279690
002fa649: movups XMMWORD PTR [rax],xmm0
002fa64c: mov    BYTE PTR [rax+0x10],0x0
002fa650: mov    r12d,0x2
002fa656: mov    DWORD PTR [rbp+0x460],r12d
002fa65d: lea    r8,[rbp-0x60]
002fa661: lea    rdx,[rbp-0x40]
002fa665: lea    rcx,[rip+0x873b94]        # 0x1e5dd76e200
002fa66c: call   0x1e5dcc10600
002fa671: mov    rcx,QWORD PTR [rax]
002fa674: cmp    BYTE PTR [rcx+0x30],0x0
002fa678: je     0x1e5dcefa67e
002fa67a: mov    bl,0x1
002fa67c: jmp    0x1e5dcefa680
002fa67e: xor    bl,bl
002fa680: test   r12b,0x2
002fa684: je     0x1e5dcefa6d6
002fa686: and    r12d,0xfffffffd
002fa68a: mov    rdx,QWORD PTR [rbp-0x48]
002fa68e: cmp    rdx,0xf
002fa692: jbe    0x1e5dcefa6c5
002fa694: inc    rdx
002fa697: mov    rcx,QWORD PTR [rbp-0x60]
002fa69b: mov    rax,rcx
002fa69e: cmp    rdx,0x1000
002fa6a5: jb     0x1e5dcefa6c0
002fa6a7: add    rdx,0x27
002fa6ab: mov    rcx,QWORD PTR [rcx-0x8]
002fa6af: sub    rax,rcx
002fa6b2: sub    rax,0x8
002fa6b6: cmp    rax,0x1f
002fa6ba: ja     0x1e5dcefabc9
002fa6c0: call   0x1e5dd09c290
002fa6c5: movdqa xmm0,XMMWORD PTR [rip+0x3891c3]        # 0x1e5dd283890
002fa6cd: movdqu XMMWORD PTR [rbp-0x50],xmm0
002fa6d2: mov    BYTE PTR [rbp-0x60],0x0
002fa6d6: test   bl,bl
002fa6d8: je     0x1e5dcefa906
002fa6de: mov    rax,QWORD PTR [rip+0x4f00fb]        # 0x1e5dd3ea7e0
002fa6e5: mov    esi,DWORD PTR [rax+0x580]
002fa6eb: lea    rdx,[rip+0x365526]        # 0x1e5dd25fc18
002fa6f2: mov    rcx,r15
002fa6f5: call   0x1e5dcc06cb0
002fa6fa: test   rax,rax
002fa6fd: jne    0x1e5dcefa704
002fa6ff: movaps xmm6,xmm7
002fa702: jmp    0x1e5dcefa71e
002fa704: movsd  xmm1,QWORD PTR [rax+r15*1]
002fa70a: movaps xmm0,xmm1
002fa70d: shufps xmm0,xmm0,0x55
002fa711: movaps xmm6,xmm0
002fa714: movsd  QWORD PTR [rbp-0x30],xmm1
002fa719: movss  xmm7,DWORD PTR [rbp-0x30]
002fa71e: mov    rcx,r15
002fa721: call   0x1e5dcc07430
002fa726: mov    ebx,eax
002fa728: xor    r15d,r15d
002fa72b: mov    edi,r15d
002fa72e: mulss  xmm6,xmm6
002fa732: mulss  xmm7,xmm7
002fa736: addss  xmm6,xmm7
002fa73a: xorps  xmm0,xmm0
002fa73d: ucomiss xmm0,xmm6
002fa740: ja     0x1e5dcefa74b
002fa742: xorps  xmm0,xmm0
002fa745: sqrtss xmm0,xmm6
002fa749: jmp    0x1e5dcefa753
002fa74b: movaps xmm0,xmm6
002fa74e: call   0x1e5dd1695e0
002fa753: comiss xmm0,DWORD PTR [rip+0x388e8a]        # 0x1e5dd2835e4
002fa75a: jbe    0x1e5dcefa768
002fa75c: not    ebx
002fa75e: and    ebx,0x1
002fa761: lea    edi,[rbx*4+0x1]
002fa768: lea    ebx,[rdi+0x1]
002fa76b: xorps  xmm0,xmm0
002fa76e: movups XMMWORD PTR [rsp+0x30],xmm0
002fa773: xorps  xmm1,xmm1
002fa776: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa77c: mov    ecx,0x20
002fa781: call   0x1e5dcc108e0
002fa786: mov    QWORD PTR [rsp+0x30],rax
002fa78b: movdqa xmm0,XMMWORD PTR [rip+0x38925d]        # 0x1e5dd2839f0
002fa793: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa799: movups xmm0,XMMWORD PTR [rip+0x37ef98]        # 0x1e5dd279738
002fa7a0: movups XMMWORD PTR [rax],xmm0
002fa7a3: mov    ecx,DWORD PTR [rip+0x37ef9f]        # 0x1e5dd279748
002fa7a9: mov    DWORD PTR [rax+0x10],ecx
002fa7ac: movzx  ecx,WORD PTR [rip+0x37ef99]        # 0x1e5dd27974c
002fa7b3: mov    WORD PTR [rax+0x14],cx
002fa7b7: mov    BYTE PTR [rax+0x16],r15b
002fa7bb: lea    r8,[rsp+0x30]
002fa7c0: lea    rdx,[rbp-0x40]
002fa7c4: lea    rcx,[rip+0x8722a5]        # 0x1e5dd76ca70
002fa7cb: call   0x1e5dcc10150
002fa7d0: mov    rcx,QWORD PTR [rax]
002fa7d3: mov    edi,DWORD PTR [rcx+0x30]
002fa7d6: mov    rdx,QWORD PTR [rsp+0x48]
002fa7db: cmp    rdx,0xf
002fa7df: jbe    0x1e5dcefa813
002fa7e1: inc    rdx
002fa7e4: mov    rcx,QWORD PTR [rsp+0x30]
002fa7e9: mov    rax,rcx
002fa7ec: cmp    rdx,0x1000
002fa7f3: jb     0x1e5dcefa80e
002fa7f5: add    rdx,0x27
002fa7f9: mov    rcx,QWORD PTR [rcx-0x8]
002fa7fd: sub    rax,rcx
002fa800: sub    rax,0x8
002fa804: cmp    rax,0x1f
002fa808: ja     0x1e5dcefabde
002fa80e: call   0x1e5dd09c290
002fa813: cmp    ebx,edi
002fa815: cmovg  ebx,r15d
002fa819: mov    DWORD PTR [rbp+0x468],ebx
002fa81f: cmp    ebx,esi
002fa821: jle    0x1e5dcefa85c
002fa823: mov    DWORD PTR [rbp+0x470],0x4
002fa82d: mov    DWORD PTR [rbp+0x460],0x1
002fa837: lea    rcx,[rbp+0x460]
002fa83e: lea    rax,[rbp+0x468]
002fa845: cmp    ebx,0x1
002fa848: cmovge rcx,rax
002fa84c: lea    rax,[rbp+0x470]
002fa853: cmp    ebx,0x4
002fa856: cmovle rax,rcx
002fa85a: mov    ebx,DWORD PTR [rax]
002fa85c: test   ebx,ebx
002fa85e: jle    0x1e5dcefa904
002fa864: mov    rax,QWORD PTR [rip+0x4eff7d]        # 0x1e5dd3ea7e8
002fa86b: mov    BYTE PTR [rax],0x1
002fa86e: xorps  xmm0,xmm0
002fa871: movups XMMWORD PTR [rsp+0x30],xmm0
002fa876: xorps  xmm1,xmm1
002fa879: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa87f: mov    ecx,0x20
002fa884: call   0x1e5dcc108e0
002fa889: mov    QWORD PTR [rsp+0x30],rax
002fa88e: movdqa xmm0,XMMWORD PTR [rip+0x38915a]        # 0x1e5dd2839f0
002fa896: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa89c: movups xmm0,XMMWORD PTR [rip+0x37ee95]        # 0x1e5dd279738
002fa8a3: movups XMMWORD PTR [rax],xmm0
002fa8a6: mov    ecx,DWORD PTR [rip+0x37ee9c]        # 0x1e5dd279748
002fa8ac: mov    DWORD PTR [rax+0x10],ecx
002fa8af: movzx  ecx,WORD PTR [rip+0x37ee96]        # 0x1e5dd27974c
002fa8b6: mov    WORD PTR [rax+0x14],cx
002fa8ba: mov    BYTE PTR [rax+0x16],0x0
002fa8be: or     r12d,0x4
002fa8c2: mov    DWORD PTR [rbp+0x460],r12d
002fa8c9: lea    r8,[rsp+0x30]
002fa8ce: lea    rdx,[rbp-0x40]
002fa8d2: lea    rcx,[rip+0x872197]        # 0x1e5dd76ca70
002fa8d9: call   0x1e5dcc10150
002fa8de: mov    rcx,QWORD PTR [rax]
002fa8e1: mov    eax,DWORD PTR [rcx+0x30]
002fa8e4: mov    DWORD PTR [rip+0x5100c2],eax        # 0x1e5dd40a9ac
002fa8ea: mov    r8,QWORD PTR [rsp+0x48]
002fa8ef: cmp    r8,0xf
002fa8f3: jbe    0x1e5dcefa904
002fa8f5: mov    rdx,QWORD PTR [rsp+0x30]
002fa8fa: lea    rcx,[rsp+0x30]
002fa8ff: call   0x1e5dcc11830
002fa904: xor    esi,esi
002fa906: xorps  xmm0,xmm0
002fa909: movups XMMWORD PTR [rsp+0x30],xmm0
002fa90e: xorps  xmm1,xmm1
002fa911: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa917: mov    ecx,0x20
002fa91c: call   0x1e5dcc108e0
002fa921: mov    r8,rax
002fa924: mov    QWORD PTR [rsp+0x30],rax
002fa929: movdqa xmm0,XMMWORD PTR [rip+0x3890cf]        # 0x1e5dd283a00
002fa931: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa937: movups xmm0,XMMWORD PTR [rip+0x37eb9a]        # 0x1e5dd2794d8
002fa93e: movups XMMWORD PTR [rax],xmm0
002fa941: mov    edx,DWORD PTR [rip+0x37eba1]        # 0x1e5dd2794e8
002fa947: mov    DWORD PTR [rax+0x10],edx
002fa94a: movzx  edx,WORD PTR [rip+0x37eb9b]        # 0x1e5dd2794ec
002fa951: mov    WORD PTR [rax+0x14],dx
002fa955: movzx  eax,BYTE PTR [rip+0x37eb92]        # 0x1e5dd2794ee
002fa95c: mov    BYTE PTR [r8+0x16],al
002fa960: mov    BYTE PTR [r8+0x17],0x0
002fa965: lea    r8,[rsp+0x30]
002fa96a: lea    rdx,[rbp-0x40]
002fa96e: lea    rcx,[rip+0x87388b]        # 0x1e5dd76e200
002fa975: call   0x1e5dcc10600
002fa97a: mov    rcx,QWORD PTR [rax]
002fa97d: movzx  ebx,BYTE PTR [rcx+0x30]
002fa981: mov    rdx,QWORD PTR [rsp+0x48]
002fa986: cmp    rdx,0xf
002fa98a: jbe    0x1e5dcefa9be
002fa98c: inc    rdx
002fa98f: mov    rcx,QWORD PTR [rsp+0x30]
002fa994: mov    rax,rcx
002fa997: cmp    rdx,0x1000
002fa99e: jb     0x1e5dcefa9b9
002fa9a0: add    rdx,0x27
002fa9a4: mov    rcx,QWORD PTR [rcx-0x8]
002fa9a8: sub    rax,rcx
002fa9ab: sub    rax,0x8
002fa9af: cmp    rax,0x1f
002fa9b3: ja     0x1e5dcefabf3
002fa9b9: call   0x1e5dd09c290
002fa9be: test   bl,bl
002fa9c0: je     0x1e5dcefaabd
002fa9c6: xorps  xmm0,xmm0
002fa9c9: movups XMMWORD PTR [rsp+0x30],xmm0
002fa9ce: xorps  xmm1,xmm1
002fa9d1: movdqu XMMWORD PTR [rsp+0x40],xmm1
002fa9d7: mov    ecx,0x20
002fa9dc: call   0x1e5dcc108e0
002fa9e1: mov    r8,rax
002fa9e4: mov    QWORD PTR [rsp+0x30],rax
002fa9e9: movdqa xmm0,XMMWORD PTR [rip+0x38907f]        # 0x1e5dd283a70
002fa9f1: movdqu XMMWORD PTR [rsp+0x40],xmm0
002fa9f7: movups xmm0,XMMWORD PTR [rip+0x37ed6a]        # 0x1e5dd279768
002fa9fe: movups XMMWORD PTR [rax],xmm0
002faa01: movsd  xmm0,QWORD PTR [rip+0x37ed6f]        # 0x1e5dd279778
002faa09: movsd  QWORD PTR [rax+0x10],xmm0
002faa0e: mov    edx,DWORD PTR [rip+0x37ed6c]        # 0x1e5dd279780
002faa14: mov    DWORD PTR [rax+0x18],edx
002faa17: movzx  eax,WORD PTR [rip+0x37ed66]        # 0x1e5dd279784
002faa1e: mov    WORD PTR [r8+0x1c],ax
002faa23: mov    BYTE PTR [r8+0x1e],0x0
002faa28: lea    r8,[rsp+0x30]
002faa2d: lea    rdx,[rbp-0x40]
002faa31: lea    rcx,[rip+0x872038]        # 0x1e5dd76ca70
002faa38: call   0x1e5dcc10150
002faa3d: mov    rcx,QWORD PTR [rax]
002faa40: mov    ebx,DWORD PTR [rcx+0x30]
002faa43: mov    rdx,QWORD PTR [rsp+0x48]
002faa48: cmp    rdx,0xf
002faa4c: jbe    0x1e5dcefaa7c
002faa4e: inc    rdx
002faa51: mov    rcx,QWORD PTR [rsp+0x30]
002faa56: mov    rax,rcx
002faa59: cmp    rdx,0x1000
002faa60: jb     0x1e5dcefaa77
002faa62: add    rdx,0x27
002faa66: mov    rcx,QWORD PTR [rcx-0x8]
002faa6a: sub    rax,rcx
002faa6d: sub    rax,0x8
002faa71: cmp    rax,0x1f
002faa75: ja     0x1e5dcefaae2
002faa77: call   0x1e5dd09c290
002faa7c: test   ebx,ebx
002faa7e: je     0x1e5dcefaabd
002faa80: mov    ebx,0x13
002faa85: data16 data16 nop WORD PTR [rax+rax*1+0x0]
002faa90: mov    rax,QWORD PTR [r14]
002faa93: mov    r9,QWORD PTR [rax+0x1f0]
002faa9a: xor    r8d,r8d
002faa9d: lea    rdx,[rip+0x384f8c]        # 0x1e5dd27fa30
002faaa4: mov    rcx,r14
002faaa7: call   r9
002faaaa: nop
002faaab: sub    rbx,0x1
002faaaf: jne    0x1e5dcefaa90
002faab1: jmp    0x1e5dcefaabd
002faab3: mov    DWORD PTR [rip+0x3ff6cb],0xffffffff        # 0x1e5dd2fa188
002faabd: lea    r11,[rsp+0x520]
002faac5: mov    rbx,QWORD PTR [r11+0x58]
002faac9: movaps xmm6,XMMWORD PTR [r11-0x10]
002faace: movaps xmm7,XMMWORD PTR [r11-0x20]
002faad3: mov    rsp,r11
002faad6: pop    r15
002faad8: pop    r14
002faada: pop    r13
002faadc: pop    r12
002faade: pop    rdi
002faadf: pop    rsi
002faae0: pop    rbp
002faae1: ret
002faae2: mov    QWORD PTR [rsp+0x20],rsi
002faae7: xor    r9d,r9d
002faaea: xor    r8d,r8d
002faaed: xor    edx,edx
002faaef: xor    ecx,ecx
002faaf1: call   0x1e5dd0c2024
002faaf6: int3
002faaf7: mov    QWORD PTR [rsp+0x20],rsi
002faafc: xor    r9d,r9d
002faaff: xor    r8d,r8d
002fab02: xor    edx,edx
002fab04: xor    ecx,ecx
002fab06: call   0x1e5dd0c2024
002fab0b: int3
002fab0c: lea    rcx,[rip+0x8847bd]        # 0x1e5dd77f2d0
002fab13: call   0x1e5dd09be68
002fab18: cmp    DWORD PTR [rip+0x8847b1],0xffffffff        # 0x1e5dd77f2d0
002fab1f: jne    0x1e5dcef9f4f
002fab25: lea    rdx,[rip+0x348cc4]        # 0x1e5dd2437f0
002fab2c: mov    rcx,r15
002fab2f: call   0x1e5dcc06cb0
002fab34: test   rax,rax
002fab37: jne    0x1e5dcefab48
002fab39: mov    QWORD PTR [rip+0x884798],rax        # 0x1e5dd77f2d8
002fab40: mov    DWORD PTR [rip+0x88479a],eax        # 0x1e5dd77f2e0
002fab46: jmp    0x1e5dcefab61
002fab48: movsd  xmm0,QWORD PTR [rax+r15*1]
002fab4e: movsd  QWORD PTR [rip+0x884782],xmm0        # 0x1e5dd77f2d8
002fab56: mov    eax,DWORD PTR [rax+r15*1+0x8]
002fab5b: mov    DWORD PTR [rip+0x88477f],eax        # 0x1e5dd77f2e0
002fab61: lea    rcx,[rip+0x884768]        # 0x1e5dd77f2d0
002fab68: call   0x1e5dd09bdfc
002fab6d: jmp    0x1e5dcef9f4f
002fab72: mov    QWORD PTR [rsp+0x20],rsi
002fab77: xor    r9d,r9d
002fab7a: xor    r8d,r8d
002fab7d: xor    edx,edx
002fab7f: xor    ecx,ecx
002fab81: call   0x1e5dd0c2024
002fab86: int3
002fab87: mov    QWORD PTR [rsp+0x20],rsi
002fab8c: xor    r9d,r9d
002fab8f: xor    r8d,r8d
002fab92: xor    edx,edx
002fab94: xor    ecx,ecx
002fab96: call   0x1e5dd0c2024
002fab9b: int3
002fab9c: mov    QWORD PTR [rsp+0x20],rsi
002faba1: xor    r9d,r9d
002faba4: xor    r8d,r8d
002faba7: xor    edx,edx
002faba9: xor    ecx,ecx
002fabab: call   0x1e5dd0c2024
002fabb0: nop
002fabb1: xor    r15d,r15d
002fabb4: mov    QWORD PTR [rsp+0x20],r15
002fabb9: xor    r9d,r9d
002fabbc: xor    r8d,r8d
002fabbf: xor    edx,edx
002fabc1: xor    ecx,ecx
002fabc3: call   0x1e5dd0c2024
002fabc8: nop
002fabc9: mov    QWORD PTR [rsp+0x20],rsi
002fabce: xor    r9d,r9d
002fabd1: xor    r8d,r8d
002fabd4: xor    edx,edx
002fabd6: xor    ecx,ecx
002fabd8: call   0x1e5dd0c2024
002fabdd: int3
002fabde: mov    QWORD PTR [rsp+0x20],r15
002fabe3: xor    r9d,r9d
002fabe6: xor    r8d,r8d
002fabe9: xor    edx,edx
002fabeb: xor    ecx,ecx
002fabed: call   0x1e5dd0c2024
002fabf2: int3
002fabf3: mov    QWORD PTR [rsp+0x20],rsi
