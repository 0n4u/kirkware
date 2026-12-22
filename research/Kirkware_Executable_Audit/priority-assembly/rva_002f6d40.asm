; FUN_1e5dcef6d40 RVA 0x2f6d40 Ghidra declared body 964 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002f6d40: mov    QWORD PTR [rsp+0x8],rbx
002f6d45: push   rbp
002f6d46: push   rsi
002f6d47: push   rdi
002f6d48: push   r14
002f6d4a: push   r15
002f6d4c: mov    rbp,rsp
002f6d4f: sub    rsp,0x80
002f6d56: mov    rbx,rdx
002f6d59: mov    rsi,rcx
002f6d5c: xor    r15d,r15d
002f6d5f: mov    edi,r15d
002f6d62: mov    DWORD PTR [rbp+0x38],r15d
002f6d66: test   rdx,rdx
002f6d69: je     0x1e5dcef6e72
002f6d6f: mov    rax,QWORD PTR [rdx]
002f6d72: mov    rdx,QWORD PTR [rax+0x418]
002f6d79: mov    rcx,rbx
002f6d7c: call   rdx
002f6d7e: test   al,al
002f6d80: je     0x1e5dcef6e72
002f6d86: lea    rdx,[rip+0x34ca93]        # 0x1e5dd243820
002f6d8d: mov    rcx,rbx
002f6d90: call   0x1e5dcc06cb0
002f6d95: test   rax,rax
002f6d98: je     0x1e5dcef6e72
002f6d9e: test   BYTE PTR [rax+rbx*1],0x1
002f6da2: je     0x1e5dcef6e72
002f6da8: xorps  xmm0,xmm0
002f6dab: movups XMMWORD PTR [rbp-0x20],xmm0
002f6daf: xorps  xmm1,xmm1
002f6db2: movdqu XMMWORD PTR [rbp-0x10],xmm1
002f6db7: mov    ecx,0x20
002f6dbc: call   0x1e5dcc108e0
002f6dc1: mov    QWORD PTR [rbp-0x20],rax
002f6dc5: movdqa xmm0,XMMWORD PTR [rip+0x38cbd3]        # 0x1e5dd2839a0
002f6dcd: movdqu XMMWORD PTR [rbp-0x10],xmm0
002f6dd2: movups xmm0,XMMWORD PTR [rip+0x3828e7]        # 0x1e5dd2796c0
002f6dd9: movups XMMWORD PTR [rax],xmm0
002f6ddc: movzx  ecx,BYTE PTR [rip+0x3828ed]        # 0x1e5dd2796d0
002f6de3: mov    BYTE PTR [rax+0x10],cl
002f6de6: mov    BYTE PTR [rax+0x11],dil
002f6dea: mov    edi,0x1
002f6def: mov    DWORD PTR [rbp+0x38],edi
002f6df2: lea    r8,[rbp-0x20]
002f6df6: lea    rdx,[rbp-0x50]
002f6dfa: lea    rcx,[rip+0x8773ff]        # 0x1e5dd76e200
002f6e01: call   0x1e5dcc10600
002f6e06: mov    rcx,QWORD PTR [rax]
002f6e09: cmp    BYTE PTR [rcx+0x30],r15b
002f6e0d: je     0x1e5dcef6e72
002f6e0f: xorps  xmm0,xmm0
002f6e12: movups XMMWORD PTR [rbp-0x40],xmm0
002f6e16: mov    QWORD PTR [rbp-0x30],r15
002f6e1a: mov    QWORD PTR [rbp-0x28],r15
002f6e1e: mov    ecx,0x20
002f6e23: call   0x1e5dcc108e0
002f6e28: mov    QWORD PTR [rbp-0x40],rax
002f6e2c: mov    QWORD PTR [rbp-0x30],0x15
002f6e34: mov    QWORD PTR [rbp-0x28],0x1f
002f6e3c: movups xmm0,XMMWORD PTR [rip+0x36d4ed]        # 0x1e5dd264330
002f6e43: movups XMMWORD PTR [rax],xmm0
002f6e46: mov    ecx,DWORD PTR [rip+0x36d4f4]        # 0x1e5dd264340
002f6e4c: mov    DWORD PTR [rax+0x10],ecx
002f6e4f: movzx  ecx,BYTE PTR [rip+0x36d4ee]        # 0x1e5dd264344
002f6e56: mov    BYTE PTR [rax+0x14],cl
002f6e59: mov    BYTE PTR [rax+0x15],r15b
002f6e5d: xor    edx,edx
002f6e5f: lea    rcx,[rbp-0x40]
002f6e63: call   0x1e5dcc065e0
002f6e68: test   al,al
002f6e6a: je     0x1e5dcef6e72
002f6e6c: movzx  r14d,dil
002f6e70: jmp    0x1e5dcef6e75
002f6e72: xor    r14b,r14b
002f6e75: test   dil,0x1
002f6e79: je     0x1e5dcef6eb6
002f6e7b: mov    rdx,QWORD PTR [rbp-0x8]
002f6e7f: cmp    rdx,0xf
002f6e83: jbe    0x1e5dcef6eb6
002f6e85: inc    rdx
002f6e88: mov    rcx,QWORD PTR [rbp-0x20]
002f6e8c: mov    rax,rcx
002f6e8f: cmp    rdx,0x1000
002f6e96: jb     0x1e5dcef6eb1
002f6e98: add    rdx,0x27
002f6e9c: mov    rcx,QWORD PTR [rcx-0x8]
002f6ea0: sub    rax,rcx
002f6ea3: sub    rax,0x8
002f6ea7: cmp    rax,0x1f
002f6eab: ja     0x1e5dcef70dd
002f6eb1: call   0x1e5dd09c290
002f6eb6: test   r14b,r14b
002f6eb9: je     0x1e5dcef70aa
002f6ebf: mov    BYTE PTR [rip+0x4f36a1],0x1        # 0x1e5dd3ea567
002f6ec6: xorps  xmm0,xmm0
002f6ec9: movups XMMWORD PTR [rbp-0x40],xmm0
002f6ecd: xorps  xmm1,xmm1
002f6ed0: movdqu XMMWORD PTR [rbp-0x30],xmm1
002f6ed5: mov    ecx,0x20
002f6eda: call   0x1e5dcc108e0
002f6edf: mov    rdx,rax
002f6ee2: mov    QWORD PTR [rbp-0x40],rax
002f6ee6: movdqa xmm0,XMMWORD PTR [rip+0x38cb12]        # 0x1e5dd283a00
002f6eee: movdqu XMMWORD PTR [rbp-0x30],xmm0
002f6ef3: movups xmm0,XMMWORD PTR [rip+0x382a7e]        # 0x1e5dd279978
002f6efa: movups XMMWORD PTR [rax],xmm0
002f6efd: mov    ecx,DWORD PTR [rip+0x382a85]        # 0x1e5dd279988
002f6f03: mov    DWORD PTR [rax+0x10],ecx
002f6f06: movzx  ecx,WORD PTR [rip+0x382a7f]        # 0x1e5dd27998c
002f6f0d: mov    WORD PTR [rax+0x14],cx
002f6f11: movzx  eax,BYTE PTR [rip+0x382a76]        # 0x1e5dd27998e
002f6f18: mov    BYTE PTR [rdx+0x16],al
002f6f1b: mov    BYTE PTR [rdx+0x17],0x0
002f6f1f: lea    r8,[rbp-0x40]
002f6f23: lea    rdx,[rbp-0x50]
002f6f27: lea    rcx,[rip+0x875b42]        # 0x1e5dd76ca70
002f6f2e: call   0x1e5dcc10150
002f6f33: mov    rcx,QWORD PTR [rax]
002f6f36: mov    eax,DWORD PTR [rcx+0x30]
002f6f39: cmp    DWORD PTR [rip+0x875929],eax        # 0x1e5dd76c868
002f6f3f: setg   dil
002f6f43: mov    rdx,QWORD PTR [rbp-0x28]
002f6f47: cmp    rdx,0xf
002f6f4b: jbe    0x1e5dcef6f7e
002f6f4d: inc    rdx
002f6f50: mov    rcx,QWORD PTR [rbp-0x40]
002f6f54: mov    rax,rcx
002f6f57: cmp    rdx,0x1000
002f6f5e: jb     0x1e5dcef6f79
002f6f60: add    rdx,0x27
002f6f64: mov    rcx,QWORD PTR [rcx-0x8]
002f6f68: sub    rax,rcx
002f6f6b: sub    rax,0x8
002f6f6f: cmp    rax,0x1f
002f6f73: ja     0x1e5dcef70f2
002f6f79: call   0x1e5dd09c290
002f6f7e: movdqa xmm0,XMMWORD PTR [rip+0x38c90a]        # 0x1e5dd283890
002f6f86: movdqu XMMWORD PTR [rbp-0x30],xmm0
002f6f8b: mov    BYTE PTR [rbp-0x40],0x0
002f6f8f: mov    rax,QWORD PTR [rip+0x4f3852]        # 0x1e5dd3ea7e8
002f6f96: test   dil,dil
002f6f99: je     0x1e5dcef6fa3
002f6f9b: mov    ecx,r15d
002f6f9e: mov    BYTE PTR [rax],0x1
002f6fa1: jmp    0x1e5dcef6fca
002f6fa3: mov    BYTE PTR [rax],0x0
002f6fa6: lea    rdx,[rip+0x34c873]        # 0x1e5dd243820
002f6fad: mov    rcx,rbx
002f6fb0: call   0x1e5dcc06cb0
002f6fb5: test   rax,rax
002f6fb8: je     0x1e5dcef6fc0
002f6fba: test   BYTE PTR [rax+rbx*1],0x2
002f6fbe: jne    0x1e5dcef6fc4
002f6fc0: and    DWORD PTR [rsi+0x20],0xfffffffe
002f6fc4: mov    ecx,DWORD PTR [rip+0x87589e]        # 0x1e5dd76c868
002f6fca: inc    ecx
002f6fcc: mov    DWORD PTR [rip+0x875896],ecx        # 0x1e5dd76c868
002f6fd2: mov    rax,QWORD PTR [rip+0x4f3807]        # 0x1e5dd3ea7e0
002f6fd9: mov    ebx,DWORD PTR [rax+0x580]
002f6fdf: xorps  xmm0,xmm0
002f6fe2: movups XMMWORD PTR [rbp-0x20],xmm0
002f6fe6: xorps  xmm1,xmm1
002f6fe9: movdqu XMMWORD PTR [rbp-0x10],xmm1
002f6fee: mov    ecx,0x20
002f6ff3: call   0x1e5dcc108e0
002f6ff8: mov    r8,rax
002f6ffb: mov    QWORD PTR [rbp-0x20],rax
002f6fff: movdqa xmm0,XMMWORD PTR [rip+0x38c9f9]        # 0x1e5dd283a00
002f7007: movdqu XMMWORD PTR [rbp-0x10],xmm0
002f700c: movups xmm0,XMMWORD PTR [rip+0x382965]        # 0x1e5dd279978
002f7013: movups XMMWORD PTR [rax],xmm0
002f7016: mov    edx,DWORD PTR [rip+0x38296c]        # 0x1e5dd279988
002f701c: mov    DWORD PTR [rax+0x10],edx
002f701f: movzx  edx,WORD PTR [rip+0x382966]        # 0x1e5dd27998c
002f7026: mov    WORD PTR [rax+0x14],dx
002f702a: movzx  eax,BYTE PTR [rip+0x38295d]        # 0x1e5dd27998e
002f7031: mov    BYTE PTR [r8+0x16],al
002f7035: mov    BYTE PTR [r8+0x17],0x0
002f703a: lea    r8,[rbp-0x20]
002f703e: lea    rdx,[rbp-0x50]
002f7042: lea    rcx,[rip+0x875a27]        # 0x1e5dd76ca70
002f7049: call   0x1e5dcc10150
002f704e: mov    rax,QWORD PTR [rax]
002f7051: mov    eax,DWORD PTR [rax+0x30]
002f7054: cdq
002f7055: sub    eax,edx
002f7057: sar    eax,1
002f7059: mov    edi,eax
002f705b: mov    rdx,QWORD PTR [rbp-0x8]
002f705f: cmp    rdx,0xf
002f7063: jbe    0x1e5dcef7095
002f7065: inc    rdx
002f7068: mov    r8,QWORD PTR [rbp-0x20]
002f706c: mov    rcx,r8
002f706f: cmp    rdx,0x1000
002f7076: jb     0x1e5dcef708d
002f7078: add    rdx,0x27
002f707c: mov    r8,QWORD PTR [r8-0x8]
002f7080: sub    rcx,r8
002f7083: sub    rcx,0x8
002f7087: cmp    rcx,0x1f
002f708b: ja     0x1e5dcef70c8
002f708d: mov    rcx,r8
002f7090: call   0x1e5dd09c290
002f7095: mov    ecx,DWORD PTR [rsi+0x20]
002f7098: mov    eax,ecx
002f709a: and    eax,0xfffffffb
002f709d: or     ecx,0x4
002f70a0: cmp    ebx,edi
002f70a2: cmovl  ecx,eax
002f70a5: mov    DWORD PTR [rsi+0x20],ecx
002f70a8: jmp    0x1e5dcef70b1
002f70aa: mov    BYTE PTR [rip+0x4f34b6],0x0        # 0x1e5dd3ea567
002f70b1: mov    rbx,QWORD PTR [rsp+0xb0]
002f70b9: add    rsp,0x80
002f70c0: pop    r15
002f70c2: pop    r14
002f70c4: pop    rdi
002f70c5: pop    rsi
002f70c6: pop    rbp
002f70c7: ret
002f70c8: mov    QWORD PTR [rsp+0x20],r15
002f70cd: xor    r9d,r9d
002f70d0: xor    r8d,r8d
002f70d3: xor    edx,edx
002f70d5: xor    ecx,ecx
002f70d7: call   0x1e5dd0c2024
002f70dc: int3
002f70dd: mov    QWORD PTR [rsp+0x20],r15
002f70e2: xor    r9d,r9d
002f70e5: xor    r8d,r8d
002f70e8: xor    edx,edx
002f70ea: xor    ecx,ecx
002f70ec: call   0x1e5dd0c2024
002f70f1: int3
002f70f2: mov    QWORD PTR [rsp+0x20],r15
002f70f7: xor    r9d,r9d
002f70fa: xor    r8d,r8d
002f70fd: xor    edx,edx
002f70ff: xor    ecx,ecx
002f7101: call   0x1e5dd0c2024
