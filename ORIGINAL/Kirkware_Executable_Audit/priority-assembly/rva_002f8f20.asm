; FUN_1e5dcef8f20 RVA 0x2f8f20 Ghidra declared body 3637 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002f8f20: mov    rax,rsp
002f8f23: mov    QWORD PTR [rax+0x8],rbx
002f8f27: mov    QWORD PTR [rax+0x10],rsi
002f8f2b: push   rdi
002f8f2c: push   r12
002f8f2e: push   r13
002f8f30: push   r14
002f8f32: push   r15
002f8f34: sub    rsp,0xb0
002f8f3b: movaps XMMWORD PTR [rax-0x38],xmm6
002f8f3f: mov    r15,rdx
002f8f42: mov    rdi,rcx
002f8f45: xor    r13d,r13d
002f8f48: mov    DWORD PTR [rax+0x18],r13d
002f8f4c: mov    rcx,QWORD PTR [rip+0x4f1955]        # 0x1e5dd3ea8a8
002f8f53: mov    rax,QWORD PTR [rcx]
002f8f56: mov    r8,QWORD PTR [rax+0x240]
002f8f5d: call   r8
002f8f60: test   rax,rax
002f8f63: je     0x1e5dcef9ca9
002f8f69: test   rdi,rdi
002f8f6c: je     0x1e5dcef9ca9
002f8f72: test   r15,r15
002f8f75: je     0x1e5dcef9ca9
002f8f7b: mov    rdx,rdi
002f8f7e: call   0x1e5dcda6e50
002f8f83: xorps  xmm0,xmm0
002f8f86: movups XMMWORD PTR [rsp+0x50],xmm0
002f8f8b: movdqa xmm1,XMMWORD PTR [rip+0x38a9cd]        # 0x1e5dd283960
002f8f93: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f8f99: movsd  xmm0,QWORD PTR [rip+0x3804a7]        # 0x1e5dd279448
002f8fa1: movsd  QWORD PTR [rsp+0x50],xmm0
002f8fa7: mov    eax,DWORD PTR [rip+0x3804a3]        # 0x1e5dd279450
002f8fad: mov    DWORD PTR [rsp+0x58],eax
002f8fb1: movzx  eax,BYTE PTR [rip+0x38049c]        # 0x1e5dd279454
002f8fb8: mov    BYTE PTR [rsp+0x5c],al
002f8fbc: mov    BYTE PTR [rsp+0x5d],r13b
002f8fc1: mov    DWORD PTR [rsp+0xf0],0x1
002f8fcc: lea    r8,[rsp+0x50]
002f8fd1: lea    rdx,[rsp+0x70]
002f8fd6: lea    rcx,[rip+0x875223]        # 0x1e5dd76e200
002f8fdd: call   0x1e5dcc10600
002f8fe2: mov    rax,QWORD PTR [rax]
002f8fe5: cmp    BYTE PTR [rax+0x30],r13b
002f8fe9: je     0x1e5dcef905d
002f8feb: xorps  xmm0,xmm0
002f8fee: movups XMMWORD PTR [rsp+0x30],xmm0
002f8ff3: mov    QWORD PTR [rsp+0x40],r13
002f8ff8: mov    QWORD PTR [rsp+0x48],r13
002f8ffd: mov    ecx,0x20
002f9002: call   0x1e5dcc108e0
002f9007: mov    QWORD PTR [rsp+0x30],rax
002f900c: mov    QWORD PTR [rsp+0x40],0x11
002f9015: mov    QWORD PTR [rsp+0x48],0x1f
002f901e: movups xmm0,XMMWORD PTR [rip+0x36b2d3]        # 0x1e5dd2642f8
002f9025: movups XMMWORD PTR [rax],xmm0
002f9028: movzx  ecx,BYTE PTR [rip+0x36b2d9]        # 0x1e5dd264308
002f902f: mov    BYTE PTR [rax+0x10],cl
002f9032: mov    BYTE PTR [rax+0x11],r13b
002f9036: xor    edx,edx
002f9038: lea    rcx,[rsp+0x30]
002f903d: call   0x1e5dcc065e0
002f9042: test   al,al
002f9044: je     0x1e5dcef905d
002f9046: lea    rbx,[r15+0x1fc]
002f904d: movzx  eax,BYTE PTR [rbx]
002f9050: cmp    al,0x8
002f9052: je     0x1e5dcef905d
002f9054: cmp    al,0x9
002f9056: je     0x1e5dcef905d
002f9058: mov    r14b,0x1
002f905b: jmp    0x1e5dcef9067
002f905d: xor    r14b,r14b
002f9060: lea    rbx,[r15+0x1fc]
002f9067: mov    esi,r13d
002f906a: mov    rdx,QWORD PTR [rsp+0x68]
002f906f: cmp    rdx,0xf
002f9073: jbe    0x1e5dcef90a7
002f9075: inc    rdx
002f9078: mov    rcx,QWORD PTR [rsp+0x50]
002f907d: mov    rax,rcx
002f9080: cmp    rdx,0x1000
002f9087: jb     0x1e5dcef90a2
002f9089: add    rdx,0x27
002f908d: mov    rcx,QWORD PTR [rcx-0x8]
002f9091: sub    rax,rcx
002f9094: sub    rax,0x8
002f9098: cmp    rax,0x1f
002f909c: ja     0x1e5dcef9cb5
002f90a2: call   0x1e5dd09c290
002f90a7: test   r14b,r14b
002f90aa: je     0x1e5dcef9829
002f90b0: movzx  ebx,BYTE PTR [rbx]
002f90b3: mov    rcx,r15
002f90b6: call   0x1e5dcc07430
002f90bb: and    eax,0x400
002f90c0: cmp    bl,0x2
002f90c3: jne    0x1e5dcef9829
002f90c9: test   eax,eax
002f90cb: jne    0x1e5dcef9829
002f90d1: cmp    DWORD PTR [rdi],esi
002f90d3: je     0x1e5dcef9829
002f90d9: xorps  xmm0,xmm0
002f90dc: movups XMMWORD PTR [rsp+0x30],xmm0
002f90e1: xorps  xmm1,xmm1
002f90e4: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f90ea: mov    ecx,0x20
002f90ef: call   0x1e5dcc108e0
002f90f4: mov    QWORD PTR [rsp+0x30],rax
002f90f9: movdqa xmm0,XMMWORD PTR [rip+0x38a8af]        # 0x1e5dd2839b0
002f9101: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f9107: movups xmm0,XMMWORD PTR [rip+0x380322]        # 0x1e5dd279430
002f910e: movups XMMWORD PTR [rax],xmm0
002f9111: movzx  ecx,WORD PTR [rip+0x380328]        # 0x1e5dd279440
002f9118: mov    WORD PTR [rax+0x10],cx
002f911c: mov    BYTE PTR [rax+0x12],sil
002f9120: lea    r8,[rsp+0x30]
002f9125: lea    rdx,[rsp+0x70]
002f912a: lea    rcx,[rip+0x87393f]        # 0x1e5dd76ca70
002f9131: call   0x1e5dcc10150
002f9136: mov    rax,QWORD PTR [rax]
002f9139: mov    ebx,DWORD PTR [rax+0x30]
002f913c: mov    rdx,QWORD PTR [rsp+0x48]
002f9141: cmp    rdx,0xf
002f9145: jbe    0x1e5dcef9179
002f9147: inc    rdx
002f914a: mov    rcx,QWORD PTR [rsp+0x30]
002f914f: mov    rax,rcx
002f9152: cmp    rdx,0x1000
002f9159: jb     0x1e5dcef9174
002f915b: add    rdx,0x27
002f915f: mov    rcx,QWORD PTR [rcx-0x8]
002f9163: sub    rax,rcx
002f9166: sub    rax,0x8
002f916a: cmp    rax,0x1f
002f916e: ja     0x1e5dcef9cca
002f9174: call   0x1e5dd09c290
002f9179: test   ebx,ebx
002f917b: jne    0x1e5dcef92ec
002f9181: test   BYTE PTR [rdi+0x20],0x2
002f9185: je     0x1e5dcef9829
002f918b: mov    rcx,r15
002f918e: call   0x1e5dcc07430
002f9193: test   al,0x1
002f9195: je     0x1e5dcef9243
002f919b: call   0x1e5dd0c241c
002f91a0: mov    r14d,eax
002f91a3: mov    eax,0x51eb851f
002f91a8: imul   r14d
002f91ab: sar    edx,0x5
002f91ae: mov    ecx,edx
002f91b0: shr    ecx,0x1f
002f91b3: add    edx,ecx
002f91b5: imul   ecx,edx,0x64
002f91b8: sub    r14d,ecx
002f91bb: xorps  xmm0,xmm0
002f91be: movups XMMWORD PTR [rsp+0x30],xmm0
002f91c3: xorps  xmm1,xmm1
002f91c6: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f91cc: mov    ecx,0x20
002f91d1: call   0x1e5dcc108e0
002f91d6: mov    QWORD PTR [rsp+0x30],rax
002f91db: movdqa xmm0,XMMWORD PTR [rip+0x38a7ed]        # 0x1e5dd2839d0
002f91e3: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f91e9: movups xmm0,XMMWORD PTR [rip+0x3800c8]        # 0x1e5dd2792b8
002f91f0: movups XMMWORD PTR [rax],xmm0
002f91f3: mov    edx,DWORD PTR [rip+0x3800cf]        # 0x1e5dd2792c8
002f91f9: mov    DWORD PTR [rax+0x10],edx
002f91fc: mov    BYTE PTR [rax+0x14],bl
002f91ff: lea    r8,[rsp+0x30]
002f9204: lea    rdx,[rsp+0x70]
002f9209: lea    rcx,[rip+0x873860]        # 0x1e5dd76ca70
002f9210: call   0x1e5dcc10150
002f9215: mov    rax,QWORD PTR [rax]
002f9218: mov    ebx,DWORD PTR [rax+0x30]
002f921b: mov    r8,QWORD PTR [rsp+0x48]
002f9220: cmp    r8,0xf
002f9224: jbe    0x1e5dcef9235
002f9226: mov    rdx,QWORD PTR [rsp+0x30]
002f922b: lea    rcx,[rsp+0x30]
002f9230: call   0x1e5dcc11830
002f9235: cmp    r14d,ebx
002f9238: jl     0x1e5dcef9829
002f923e: jmp    0x1e5dcef9825
002f9243: call   0x1e5dd0c241c
002f9248: mov    r14d,eax
002f924b: mov    eax,0x51eb851f
002f9250: imul   r14d
002f9253: sar    edx,0x5
002f9256: mov    ecx,edx
002f9258: shr    ecx,0x1f
002f925b: add    edx,ecx
002f925d: imul   ecx,edx,0x64
002f9260: sub    r14d,ecx
002f9263: xorps  xmm0,xmm0
002f9266: movups XMMWORD PTR [rsp+0x30],xmm0
002f926b: xorps  xmm1,xmm1
002f926e: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f9274: mov    ecx,0x20
002f9279: call   0x1e5dcc108e0
002f927e: mov    QWORD PTR [rsp+0x30],rax
002f9283: movdqa xmm0,XMMWORD PTR [rip+0x38a745]        # 0x1e5dd2839d0
002f928b: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f9291: movups xmm0,XMMWORD PTR [rip+0x380020]        # 0x1e5dd2792b8
002f9298: movups XMMWORD PTR [rax],xmm0
002f929b: mov    ecx,DWORD PTR [rip+0x380027]        # 0x1e5dd2792c8
002f92a1: mov    DWORD PTR [rax+0x10],ecx
002f92a4: mov    BYTE PTR [rax+0x14],0x0
002f92a8: lea    r8,[rsp+0x30]
002f92ad: lea    rdx,[rsp+0x70]
002f92b2: lea    rcx,[rip+0x8737b7]        # 0x1e5dd76ca70
002f92b9: call   0x1e5dcc10150
002f92be: mov    rax,QWORD PTR [rax]
002f92c1: mov    ebx,DWORD PTR [rax+0x30]
002f92c4: mov    r8,QWORD PTR [rsp+0x48]
002f92c9: cmp    r8,0xf
002f92cd: jbe    0x1e5dcef92de
002f92cf: mov    rdx,QWORD PTR [rsp+0x30]
002f92d4: lea    rcx,[rsp+0x30]
002f92d9: call   0x1e5dcc11830
002f92de: cmp    r14d,ebx
002f92e1: jge    0x1e5dcef9829
002f92e7: jmp    0x1e5dcef9825
002f92ec: xorps  xmm0,xmm0
002f92ef: movups XMMWORD PTR [rsp+0x30],xmm0
002f92f4: xorps  xmm1,xmm1
002f92f7: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f92fd: mov    ecx,0x20
002f9302: call   0x1e5dcc108e0
002f9307: mov    QWORD PTR [rsp+0x30],rax
002f930c: movdqa xmm0,XMMWORD PTR [rip+0x38a69c]        # 0x1e5dd2839b0
002f9314: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f931a: movups xmm0,XMMWORD PTR [rip+0x380157]        # 0x1e5dd279478
002f9321: movups XMMWORD PTR [rax],xmm0
002f9324: movzx  ecx,WORD PTR [rip+0x38015d]        # 0x1e5dd279488
002f932b: mov    WORD PTR [rax+0x10],cx
002f932f: mov    BYTE PTR [rax+0x12],0x0
002f9333: mov    esi,0x2
002f9338: mov    DWORD PTR [rsp+0xf0],esi
002f933f: lea    r8,[rsp+0x30]
002f9344: lea    rdx,[rsp+0x70]
002f9349: lea    rcx,[rip+0x874eb0]        # 0x1e5dd76e200
002f9350: call   0x1e5dcc10600
002f9355: mov    rax,QWORD PTR [rax]
002f9358: cmp    BYTE PTR [rax+0x30],0x0
002f935c: jne    0x1e5dcef93e3
002f9362: xorps  xmm0,xmm0
002f9365: movups XMMWORD PTR [rsp+0x50],xmm0
002f936a: xorps  xmm1,xmm1
002f936d: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f9373: mov    ecx,0x20
002f9378: call   0x1e5dcc108e0
002f937d: mov    rdx,rax
002f9380: mov    QWORD PTR [rsp+0x50],rax
002f9385: movdqa xmm0,XMMWORD PTR [rip+0x38a653]        # 0x1e5dd2839e0
002f938d: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f9393: movups xmm0,XMMWORD PTR [rip+0x3801de]        # 0x1e5dd279578
002f939a: movups XMMWORD PTR [rax],xmm0
002f939d: mov    ecx,DWORD PTR [rip+0x3801e5]        # 0x1e5dd279588
002f93a3: mov    DWORD PTR [rax+0x10],ecx
002f93a6: movzx  eax,BYTE PTR [rip+0x3801df]        # 0x1e5dd27958c
002f93ad: mov    BYTE PTR [rdx+0x14],al
002f93b0: mov    BYTE PTR [rdx+0x15],0x0
002f93b4: mov    esi,0x6
002f93b9: mov    DWORD PTR [rsp+0xf0],esi
002f93c0: lea    r8,[rsp+0x50]
002f93c5: lea    rdx,[rsp+0x70]
002f93ca: lea    rcx,[rip+0x874e2f]        # 0x1e5dd76e200
002f93d1: call   0x1e5dcc10600
002f93d6: mov    rax,QWORD PTR [rax]
002f93d9: cmp    BYTE PTR [rax+0x30],0x0
002f93dd: jne    0x1e5dcef93e3
002f93df: xor    bl,bl
002f93e1: jmp    0x1e5dcef93e5
002f93e3: mov    bl,0x1
002f93e5: test   sil,0x4
002f93e9: je     0x1e5dcef943e
002f93eb: and    esi,0xfffffffb
002f93ee: mov    rdx,QWORD PTR [rsp+0x68]
002f93f3: cmp    rdx,0xf
002f93f7: jbe    0x1e5dcef942b
002f93f9: inc    rdx
002f93fc: mov    rcx,QWORD PTR [rsp+0x50]
002f9401: mov    rax,rcx
002f9404: cmp    rdx,0x1000
002f940b: jb     0x1e5dcef9426
002f940d: add    rdx,0x27
002f9411: mov    rcx,QWORD PTR [rcx-0x8]
002f9415: sub    rax,rcx
002f9418: sub    rax,0x8
002f941c: cmp    rax,0x1f
002f9420: ja     0x1e5dcef9cdf
002f9426: call   0x1e5dd09c290
002f942b: movdqa xmm0,XMMWORD PTR [rip+0x38a45d]        # 0x1e5dd283890
002f9433: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f9439: mov    BYTE PTR [rsp+0x50],0x0
002f943e: test   sil,0x2
002f9442: je     0x1e5dcef9484
002f9444: and    esi,0xfffffffd
002f9447: mov    rdx,QWORD PTR [rsp+0x48]
002f944c: cmp    rdx,0xf
002f9450: jbe    0x1e5dcef9484
002f9452: inc    rdx
002f9455: mov    rcx,QWORD PTR [rsp+0x30]
002f945a: mov    rax,rcx
002f945d: cmp    rdx,0x1000
002f9464: jb     0x1e5dcef947f
002f9466: add    rdx,0x27
002f946a: mov    rcx,QWORD PTR [rcx-0x8]
002f946e: sub    rax,rcx
002f9471: sub    rax,0x8
002f9475: cmp    rax,0x1f
002f9479: ja     0x1e5dcef9cf4
002f947f: call   0x1e5dd09c290
002f9484: test   bl,bl
002f9486: je     0x1e5dcef9813
002f948c: mov    DWORD PTR [rsp+0x84],0xf
002f9497: mov    DWORD PTR [rsp+0x80],0x2
002f94a2: xorps  xmm0,xmm0
002f94a5: movups XMMWORD PTR [rsp+0x30],xmm0
002f94aa: xorps  xmm1,xmm1
002f94ad: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f94b3: mov    ecx,0x20
002f94b8: call   0x1e5dcc108e0
002f94bd: mov    QWORD PTR [rsp+0x30],rax
002f94c2: movdqa xmm0,XMMWORD PTR [rip+0x38a546]        # 0x1e5dd283a10
002f94ca: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f94d0: movups xmm0,XMMWORD PTR [rip+0x37ff81]        # 0x1e5dd279458
002f94d7: movups XMMWORD PTR [rax],xmm0
002f94da: movsd  xmm0,QWORD PTR [rip+0x37ff86]        # 0x1e5dd279468
002f94e2: movsd  QWORD PTR [rax+0x10],xmm0
002f94e7: mov    BYTE PTR [rax+0x18],0x0
002f94eb: lea    r8,[rsp+0x30]
002f94f0: lea    rdx,[rsp+0x70]
002f94f5: lea    rcx,[rip+0x873574]        # 0x1e5dd76ca70
002f94fc: call   0x1e5dcc10150
002f9501: mov    rax,QWORD PTR [rax]
002f9504: add    rax,0x30
002f9508: mov    edx,DWORD PTR [rax]
002f950a: lea    rcx,[rsp+0x80]
002f9512: cmp    edx,0x2
002f9515: cmovge rcx,rax
002f9519: lea    rax,[rsp+0x84]
002f9521: cmp    edx,0xf
002f9524: cmovle rax,rcx
002f9528: mov    r12d,DWORD PTR [rax]
002f952b: mov    r8,QWORD PTR [rsp+0x48]
002f9530: cmp    r8,0xf
002f9534: jbe    0x1e5dcef9545
002f9536: mov    rdx,QWORD PTR [rsp+0x30]
002f953b: lea    rcx,[rsp+0x30]
002f9540: call   0x1e5dcc11830
002f9545: mov    DWORD PTR [rsp+0x8c],0xa
002f9550: mov    DWORD PTR [rsp+0x88],0x1
002f955b: xorps  xmm0,xmm0
002f955e: movups XMMWORD PTR [rsp+0x30],xmm0
002f9563: xorps  xmm1,xmm1
002f9566: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f956c: mov    ecx,0x20
002f9571: call   0x1e5dcc108e0
002f9576: mov    rcx,rax
002f9579: mov    QWORD PTR [rsp+0x30],rax
002f957e: movdqa xmm0,XMMWORD PTR [rip+0x38a4ba]        # 0x1e5dd283a40
002f9586: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f958c: movups xmm0,XMMWORD PTR [rip+0x37ffc5]        # 0x1e5dd279558
002f9593: movups XMMWORD PTR [rax],xmm0
002f9596: movsd  xmm0,QWORD PTR [rip+0x37ffca]        # 0x1e5dd279568
002f959e: movsd  QWORD PTR [rax+0x10],xmm0
002f95a3: movzx  eax,WORD PTR [rip+0x37ffc6]        # 0x1e5dd279570
002f95aa: mov    WORD PTR [rcx+0x18],ax
002f95ae: movzx  eax,BYTE PTR [rip+0x37ffbd]        # 0x1e5dd279572
002f95b5: mov    BYTE PTR [rcx+0x1a],al
002f95b8: mov    BYTE PTR [rcx+0x1b],0x0
002f95bc: lea    r8,[rsp+0x30]
002f95c1: lea    rdx,[rsp+0x70]
002f95c6: lea    rcx,[rip+0x8734a3]        # 0x1e5dd76ca70
002f95cd: call   0x1e5dcc10150
002f95d2: mov    rax,QWORD PTR [rax]
002f95d5: add    rax,0x30
002f95d9: mov    edx,DWORD PTR [rax]
002f95db: lea    rcx,[rsp+0x88]
002f95e3: cmp    edx,0x1
002f95e6: cmovge rcx,rax
002f95ea: lea    rax,[rsp+0x8c]
002f95f2: cmp    edx,0xa
002f95f5: cmovle rax,rcx
002f95f9: mov    r14d,DWORD PTR [rax]
002f95fc: mov    r8,QWORD PTR [rsp+0x48]
002f9601: cmp    r8,0xf
002f9605: jbe    0x1e5dcef9616
002f9607: mov    rdx,QWORD PTR [rsp+0x30]
002f960c: lea    rcx,[rsp+0x30]
002f9611: call   0x1e5dcc11830
002f9616: mov    rcx,r15
002f9619: call   0x1e5dcc07430
002f961e: test   al,0x1
002f9620: je     0x1e5dcef9776
002f9626: test   BYTE PTR [rdi+0x20],0x2
002f962a: je     0x1e5dcef96c0
002f9630: mov    eax,DWORD PTR [rdi]
002f9632: mov    DWORD PTR [rip+0x872220],eax        # 0x1e5dd76b858
002f9638: xorps  xmm0,xmm0
002f963b: movups XMMWORD PTR [rsp+0x30],xmm0
002f9640: xorps  xmm1,xmm1
002f9643: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f9649: mov    ecx,0x20
002f964e: call   0x1e5dcc108e0
002f9653: mov    QWORD PTR [rsp+0x30],rax
002f9658: movdqa xmm0,XMMWORD PTR [rip+0x38a350]        # 0x1e5dd2839b0
002f9660: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f9666: movups xmm0,XMMWORD PTR [rip+0x37fe0b]        # 0x1e5dd279478
002f966d: movups XMMWORD PTR [rax],xmm0
002f9670: movzx  ecx,WORD PTR [rip+0x37fe11]        # 0x1e5dd279488
002f9677: mov    WORD PTR [rax+0x10],cx
002f967b: mov    BYTE PTR [rax+0x12],0x0
002f967f: lea    r8,[rsp+0x30]
002f9684: lea    rdx,[rsp+0x70]
002f9689: lea    rcx,[rip+0x874b70]        # 0x1e5dd76e200
002f9690: call   0x1e5dcc10600
002f9695: mov    rax,QWORD PTR [rax]
002f9698: movzx  ebx,BYTE PTR [rax+0x30]
002f969c: mov    r8,QWORD PTR [rsp+0x48]
002f96a1: cmp    r8,0xf
002f96a5: jbe    0x1e5dcef96b6
002f96a7: mov    rdx,QWORD PTR [rsp+0x30]
002f96ac: lea    rcx,[rsp+0x30]
002f96b1: call   0x1e5dcc11830
002f96b6: test   bl,bl
002f96b8: je     0x1e5dcef96c0
002f96ba: inc    DWORD PTR [rip+0x8721f8]        # 0x1e5dd76b8b8
002f96c0: xorps  xmm0,xmm0
002f96c3: movups XMMWORD PTR [rsp+0x30],xmm0
002f96c8: xorps  xmm1,xmm1
002f96cb: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f96d1: mov    ecx,0x20
002f96d6: call   0x1e5dcc108e0
002f96db: mov    QWORD PTR [rsp+0x30],rax
002f96e0: movdqa xmm0,XMMWORD PTR [rip+0x38a2c8]        # 0x1e5dd2839b0
002f96e8: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f96ee: movups xmm0,XMMWORD PTR [rip+0x37fd83]        # 0x1e5dd279478
002f96f5: movups XMMWORD PTR [rax],xmm0
002f96f8: movzx  ecx,WORD PTR [rip+0x37fd89]        # 0x1e5dd279488
002f96ff: mov    WORD PTR [rax+0x10],cx
002f9703: mov    BYTE PTR [rax+0x12],0x0
002f9707: or     esi,0x8
002f970a: mov    DWORD PTR [rsp+0xf0],esi
002f9711: lea    r8,[rsp+0x30]
002f9716: lea    rdx,[rsp+0x70]
002f971b: lea    rcx,[rip+0x874ade]        # 0x1e5dd76e200
002f9722: call   0x1e5dcc10600
002f9727: mov    rax,QWORD PTR [rax]
002f972a: cmp    BYTE PTR [rax+0x30],0x0
002f972e: je     0x1e5dcef973d
002f9730: cmp    DWORD PTR [rip+0x872181],r12d        # 0x1e5dd76b8b8
002f9737: jl     0x1e5dcef973d
002f9739: mov    bl,0x1
002f973b: jmp    0x1e5dcef973f
002f973d: xor    bl,bl
002f973f: test   sil,0x8
002f9743: je     0x1e5dcef9762
002f9745: and    esi,0xfffffff7
002f9748: mov    r8,QWORD PTR [rsp+0x48]
002f974d: cmp    r8,0xf
002f9751: jbe    0x1e5dcef9762
002f9753: mov    rdx,QWORD PTR [rsp+0x30]
002f9758: lea    rcx,[rsp+0x30]
002f975d: call   0x1e5dcc11830
002f9762: test   bl,bl
002f9764: je     0x1e5dcef9829
002f976a: mov    DWORD PTR [rip+0x872147],r13d        # 0x1e5dd76b8b8
002f9771: jmp    0x1e5dcef9825
002f9776: mov    eax,DWORD PTR [rdi+0x20]
002f9779: test   al,0x2
002f977b: je     0x1e5dcef9783
002f977d: and    eax,0xfffffffd
002f9780: mov    DWORD PTR [rdi+0x20],eax
002f9783: xorps  xmm0,xmm0
002f9786: movups XMMWORD PTR [rsp+0x30],xmm0
002f978b: xorps  xmm1,xmm1
002f978e: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f9794: mov    ecx,0x20
002f9799: call   0x1e5dcc108e0
002f979e: mov    rdx,rax
002f97a1: mov    QWORD PTR [rsp+0x30],rax
002f97a6: movdqa xmm0,XMMWORD PTR [rip+0x38a232]        # 0x1e5dd2839e0
002f97ae: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f97b4: movups xmm0,XMMWORD PTR [rip+0x37fdbd]        # 0x1e5dd279578
002f97bb: movups XMMWORD PTR [rax],xmm0
002f97be: mov    ecx,DWORD PTR [rip+0x37fdc4]        # 0x1e5dd279588
002f97c4: mov    DWORD PTR [rax+0x10],ecx
002f97c7: movzx  eax,BYTE PTR [rip+0x37fdbe]        # 0x1e5dd27958c
002f97ce: mov    BYTE PTR [rdx+0x14],al
002f97d1: mov    BYTE PTR [rdx+0x15],0x0
002f97d5: lea    r8,[rsp+0x30]
002f97da: lea    rdx,[rsp+0x70]
002f97df: lea    rcx,[rip+0x874a1a]        # 0x1e5dd76e200
002f97e6: call   0x1e5dcc10600
002f97eb: mov    rax,QWORD PTR [rax]
002f97ee: movzx  ebx,BYTE PTR [rax+0x30]
002f97f2: lea    rcx,[rsp+0x30]
002f97f7: call   0x1e5dcc10ce0
002f97fc: test   bl,bl
002f97fe: je     0x1e5dcef9829
002f9800: mov    eax,DWORD PTR [rdi]
002f9802: sub    eax,DWORD PTR [rip+0x872050]        # 0x1e5dd76b858
002f9808: cmp    eax,r14d
002f980b: jge    0x1e5dcef9829
002f980d: or     DWORD PTR [rdi+0x20],0x2
002f9811: jmp    0x1e5dcef9829
002f9813: test   BYTE PTR [rdi+0x20],0x2
002f9817: je     0x1e5dcef9829
002f9819: mov    rcx,r15
002f981c: call   0x1e5dcc07430
002f9821: test   al,0x1
002f9823: jne    0x1e5dcef9829
002f9825: and    DWORD PTR [rdi+0x20],0xfffffffd
002f9829: xorps  xmm0,xmm0
002f982c: movups XMMWORD PTR [rsp+0x50],xmm0
002f9831: xorps  xmm1,xmm1
002f9834: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f983a: mov    ecx,0x20
002f983f: call   0x1e5dcc108e0
002f9844: mov    QWORD PTR [rsp+0x50],rax
002f9849: movdqa xmm0,XMMWORD PTR [rip+0x38a13f]        # 0x1e5dd283990
002f9851: movdqu XMMWORD PTR [rsp+0x60],xmm0
002f9857: movups xmm0,XMMWORD PTR [rip+0x37fd4a]        # 0x1e5dd2795a8
002f985e: movups XMMWORD PTR [rax],xmm0
002f9861: mov    BYTE PTR [rax+0x10],0x0
002f9865: or     esi,0x10
002f9868: mov    DWORD PTR [rsp+0xf0],esi
002f986f: lea    r8,[rsp+0x50]
002f9874: lea    rdx,[rsp+0x70]
002f9879: lea    rcx,[rip+0x874980]        # 0x1e5dd76e200
002f9880: call   0x1e5dcc10600
002f9885: mov    rax,QWORD PTR [rax]
002f9888: cmp    BYTE PTR [rax+0x30],0x0
002f988c: je     0x1e5dcef98ec
002f988e: xorps  xmm0,xmm0
002f9891: movups XMMWORD PTR [rsp+0x30],xmm0
002f9896: mov    QWORD PTR [rsp+0x40],r13
002f989b: mov    QWORD PTR [rsp+0x48],r13
002f98a0: mov    ecx,0x20
002f98a5: call   0x1e5dcc108e0
002f98aa: mov    QWORD PTR [rsp+0x30],rax
002f98af: mov    QWORD PTR [rsp+0x40],0x14
002f98b8: mov    QWORD PTR [rsp+0x48],0x1f
002f98c1: movups xmm0,XMMWORD PTR [rip+0x36aa08]        # 0x1e5dd2642d0
002f98c8: movups XMMWORD PTR [rax],xmm0
002f98cb: mov    ecx,DWORD PTR [rip+0x36aa0f]        # 0x1e5dd2642e0
002f98d1: mov    DWORD PTR [rax+0x10],ecx
002f98d4: mov    BYTE PTR [rax+0x14],0x0
002f98d8: xor    edx,edx
002f98da: lea    rcx,[rsp+0x30]
002f98df: call   0x1e5dcc065e0
002f98e4: test   al,al
002f98e6: je     0x1e5dcef98ec
002f98e8: mov    bl,0x1
002f98ea: jmp    0x1e5dcef98ee
002f98ec: xor    bl,bl
002f98ee: test   sil,0x10
002f98f2: je     0x1e5dcef9934
002f98f4: and    esi,0xffffffef
002f98f7: mov    rdx,QWORD PTR [rsp+0x68]
002f98fc: cmp    rdx,0xf
002f9900: jbe    0x1e5dcef9934
002f9902: inc    rdx
002f9905: mov    rcx,QWORD PTR [rsp+0x50]
002f990a: mov    rax,rcx
002f990d: cmp    rdx,0x1000
002f9914: jb     0x1e5dcef992f
002f9916: add    rdx,0x27
002f991a: mov    rcx,QWORD PTR [rcx-0x8]
002f991e: sub    rax,rcx
002f9921: sub    rax,0x8
002f9925: cmp    rax,0x1f
002f9929: ja     0x1e5dcef9d09
002f992f: call   0x1e5dd09c290
002f9934: mov    rdx,r15
002f9937: mov    rcx,rdi
002f993a: call   0x1e5dcef5f10
002f993f: test   bl,bl
002f9941: je     0x1e5dcef9952
002f9943: test   al,al
002f9945: jne    0x1e5dcef9952
002f9947: mov    rdx,r15
002f994a: mov    rcx,rdi
002f994d: call   0x1e5dcef6460
002f9952: mov    rdx,r15
002f9955: mov    rcx,rdi
002f9958: call   0x1e5dcef4c20
002f995d: xorps  xmm0,xmm0
002f9960: movups XMMWORD PTR [rsp+0x50],xmm0
002f9965: movdqa xmm1,XMMWORD PTR [rip+0x389ff3]        # 0x1e5dd283960
002f996d: movdqu XMMWORD PTR [rsp+0x60],xmm1
002f9973: movsd  xmm0,QWORD PTR [rip+0x37fbcd]        # 0x1e5dd279548
002f997b: movsd  QWORD PTR [rsp+0x50],xmm0
002f9981: mov    eax,DWORD PTR [rip+0x37fbc9]        # 0x1e5dd279550
002f9987: mov    DWORD PTR [rsp+0x58],eax
002f998b: movzx  eax,BYTE PTR [rip+0x37fbc2]        # 0x1e5dd279554
002f9992: mov    BYTE PTR [rsp+0x5c],al
002f9996: mov    BYTE PTR [rsp+0x5d],0x0
002f999b: or     esi,0x20
002f999e: mov    DWORD PTR [rsp+0xf0],esi
002f99a5: lea    r8,[rsp+0x50]
002f99aa: lea    rdx,[rsp+0x70]
002f99af: lea    rcx,[rip+0x87484a]        # 0x1e5dd76e200
002f99b6: call   0x1e5dcc10600
002f99bb: mov    rax,QWORD PTR [rax]
002f99be: cmp    BYTE PTR [rax+0x30],0x0
002f99c2: je     0x1e5dcef99e3
002f99c4: mov    rcx,QWORD PTR [rip+0x4f0e85]        # 0x1e5dd3ea850
002f99cb: test   rcx,rcx
002f99ce: je     0x1e5dcef99e3
002f99d0: mov    rax,QWORD PTR [rcx]
002f99d3: mov    edx,0xf
002f99d8: call   QWORD PTR [rax+0x78]
002f99db: test   al,al
002f99dd: je     0x1e5dcef99e3
002f99df: mov    bl,0x1
002f99e1: jmp    0x1e5dcef99e5
002f99e3: xor    bl,bl
002f99e5: test   sil,0x20
002f99e9: je     0x1e5dcef9a2b
002f99eb: and    esi,0xffffffdf
002f99ee: mov    rdx,QWORD PTR [rsp+0x68]
002f99f3: cmp    rdx,0xf
002f99f7: jbe    0x1e5dcef9a2b
002f99f9: inc    rdx
002f99fc: mov    rcx,QWORD PTR [rsp+0x50]
002f9a01: mov    rax,rcx
002f9a04: cmp    rdx,0x1000
002f9a0b: jb     0x1e5dcef9a26
002f9a0d: add    rdx,0x27
002f9a11: mov    rcx,QWORD PTR [rcx-0x8]
002f9a15: sub    rax,rcx
002f9a18: sub    rax,0x8
002f9a1c: cmp    rax,0x1f
002f9a20: ja     0x1e5dcef9d1e
002f9a26: call   0x1e5dd09c290
002f9a2b: test   bl,bl
002f9a2d: je     0x1e5dcef9a42
002f9a2f: mov    eax,DWORD PTR [rdi+0x20]
002f9a32: test   BYTE PTR [rdi],0x1
002f9a35: je     0x1e5dcef9a3c
002f9a37: or     eax,0x20
002f9a3a: jmp    0x1e5dcef9a3f
002f9a3c: and    eax,0xffffffdf
002f9a3f: mov    DWORD PTR [rdi+0x20],eax
002f9a42: mov    rax,QWORD PTR [r15]
002f9a45: mov    rdx,QWORD PTR [rax+0x8b8]
002f9a4c: mov    rcx,r15
002f9a4f: call   rdx
002f9a51: mov    r14,rax
002f9a54: xorps  xmm0,xmm0
002f9a57: movups XMMWORD PTR [rsp+0x30],xmm0
002f9a5c: xorps  xmm1,xmm1
002f9a5f: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f9a65: mov    ecx,0x20
002f9a6a: call   0x1e5dcc108e0
002f9a6f: mov    QWORD PTR [rsp+0x30],rax
002f9a74: movdqa xmm0,XMMWORD PTR [rip+0x389f14]        # 0x1e5dd283990
002f9a7c: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f9a82: movups xmm0,XMMWORD PTR [rip+0x37faa7]        # 0x1e5dd279530
002f9a89: movups XMMWORD PTR [rax],xmm0
002f9a8c: mov    BYTE PTR [rax+0x10],0x0
002f9a90: or     esi,0x40
002f9a93: mov    DWORD PTR [rsp+0xf0],esi
002f9a9a: lea    r8,[rsp+0x30]
002f9a9f: lea    rdx,[rsp+0x70]
002f9aa4: lea    rcx,[rip+0x874755]        # 0x1e5dd76e200
002f9aab: call   0x1e5dcc10600
002f9ab0: mov    rax,QWORD PTR [rax]
002f9ab3: cmp    BYTE PTR [rax+0x30],0x0
002f9ab7: je     0x1e5dcef9b09
002f9ab9: lea    rbx,[rdi+0x20]
002f9abd: test   BYTE PTR [rbx],0x1
002f9ac0: je     0x1e5dcef9b09
002f9ac2: test   r14,r14
002f9ac5: je     0x1e5dcef9b09
002f9ac7: lea    rdx,[rip+0x349f4a]        # 0x1e5dd243a18
002f9ace: mov    rcx,r14
002f9ad1: call   0x1e5dcc06cb0
002f9ad6: test   rax,rax
002f9ad9: je     0x1e5dcef9ae2
002f9adb: cmp    DWORD PTR [rax+r14*1],0x0
002f9ae0: jg     0x1e5dcef9b04
002f9ae2: mov    rax,QWORD PTR [r14]
002f9ae5: mov    rdx,QWORD PTR [rax+0xb10]
002f9aec: mov    rcx,r14
002f9aef: call   rdx
002f9af1: lea    rdx,[rip+0x385f50]        # 0x1e5dd27fa48
002f9af8: mov    rcx,rax
002f9afb: call   0x1e5dd16bee0
002f9b00: test   eax,eax
002f9b02: jne    0x1e5dcef9b09
002f9b04: mov    r14b,0x1
002f9b07: jmp    0x1e5dcef9b10
002f9b09: xor    r14b,r14b
002f9b0c: lea    rbx,[rdi+0x20]
002f9b10: test   sil,0x40
002f9b14: je     0x1e5dcef9b53
002f9b16: mov    rdx,QWORD PTR [rsp+0x48]
002f9b1b: cmp    rdx,0xf
002f9b1f: jbe    0x1e5dcef9b53
002f9b21: inc    rdx
002f9b24: mov    rcx,QWORD PTR [rsp+0x30]
002f9b29: mov    rax,rcx
002f9b2c: cmp    rdx,0x1000
002f9b33: jb     0x1e5dcef9b4e
002f9b35: add    rdx,0x27
002f9b39: mov    rcx,QWORD PTR [rcx-0x8]
002f9b3d: sub    rax,rcx
002f9b40: sub    rax,0x8
002f9b44: cmp    rax,0x1f
002f9b48: ja     0x1e5dcef9d33
002f9b4e: call   0x1e5dd09c290
002f9b53: test   r14b,r14b
002f9b56: je     0x1e5dcef9c74
002f9b5c: cmp    BYTE PTR [rip+0x4c1e0d],0x0        # 0x1e5dd3bb970
002f9b63: je     0x1e5dcef9b6f
002f9b65: or     DWORD PTR [rbx],0x1
002f9b68: mov    BYTE PTR [rip+0x4c1e01],0x0        # 0x1e5dd3bb970
002f9b6f: xorps  xmm0,xmm0
002f9b72: movups XMMWORD PTR [rsp+0x30],xmm0
002f9b77: xorps  xmm1,xmm1
002f9b7a: movdqu XMMWORD PTR [rsp+0x40],xmm1
002f9b80: mov    ecx,0x20
002f9b85: call   0x1e5dcc108e0
002f9b8a: mov    rdx,rax
002f9b8d: mov    QWORD PTR [rsp+0x30],rax
002f9b92: movdqa xmm0,XMMWORD PTR [rip+0x389e56]        # 0x1e5dd2839f0
002f9b9a: movdqu XMMWORD PTR [rsp+0x40],xmm0
002f9ba0: movups xmm0,XMMWORD PTR [rip+0x37f6b1]        # 0x1e5dd279258
002f9ba7: movups XMMWORD PTR [rax],xmm0
002f9baa: mov    ecx,DWORD PTR [rip+0x37f6b8]        # 0x1e5dd279268
002f9bb0: mov    DWORD PTR [rax+0x10],ecx
002f9bb3: movzx  eax,WORD PTR [rip+0x37f6b2]        # 0x1e5dd27926c
002f9bba: mov    WORD PTR [rdx+0x14],ax
002f9bbe: mov    BYTE PTR [rdx+0x16],0x0
002f9bc2: lea    r8,[rsp+0x30]
002f9bc7: lea    rdx,[rsp+0x70]
002f9bcc: lea    rcx,[rip+0x872f1d]        # 0x1e5dd76caf0
002f9bd3: call   0x1e5dcc0fc90
002f9bd8: mov    rax,QWORD PTR [rax]
002f9bdb: movss  xmm6,DWORD PTR [rax+0x30]
002f9be0: mov    rdx,QWORD PTR [rsp+0x48]
002f9be5: cmp    rdx,0xf
002f9be9: jbe    0x1e5dcef9c1d
002f9beb: inc    rdx
002f9bee: mov    rcx,QWORD PTR [rsp+0x30]
002f9bf3: mov    rax,rcx
002f9bf6: cmp    rdx,0x1000
002f9bfd: jb     0x1e5dcef9c18
002f9bff: add    rdx,0x27
002f9c03: mov    rcx,QWORD PTR [rcx-0x8]
002f9c07: sub    rax,rcx
002f9c0a: sub    rax,0x8
002f9c0e: cmp    rax,0x1f
002f9c12: ja     0x1e5dcef9d48
002f9c18: call   0x1e5dd09c290
002f9c1d: call   QWORD PTR [rip+0x295a05]        # 0x1e5dd18f628
002f9c23: mov    r8,rax
002f9c26: mov    edx,DWORD PTR [rbx]
002f9c28: cmp    BYTE PTR [rip+0x872c1d],0x0        # 0x1e5dd76c84c
002f9c2f: jne    0x1e5dcef9c46
002f9c31: mov    DWORD PTR [rip+0x872c18],r8d        # 0x1e5dd76c850
002f9c38: mov    BYTE PTR [rip+0x872c0d],0x1        # 0x1e5dd76c84c
002f9c3f: or     edx,0x1
002f9c42: mov    DWORD PTR [rbx],edx
002f9c44: jmp    0x1e5dcef9c7b
002f9c46: mov    ecx,r8d
002f9c49: sub    ecx,DWORD PTR [rip+0x872c01]        # 0x1e5dd76c850
002f9c4f: mulss  xmm6,DWORD PTR [rip+0x389a8d]        # 0x1e5dd2836e4
002f9c57: cvttss2si eax,xmm6
002f9c5b: cmp    ecx,eax
002f9c5d: jl     0x1e5dcef9c3f
002f9c5f: mov    DWORD PTR [rip+0x872bea],r8d        # 0x1e5dd76c850
002f9c66: mov    BYTE PTR [rip+0x872bdf],0x0        # 0x1e5dd76c84c
002f9c6d: and    edx,0xfffffffe
002f9c70: mov    DWORD PTR [rbx],edx
002f9c72: jmp    0x1e5dcef9c7b
002f9c74: mov    BYTE PTR [rip+0x4c1cf5],0x1        # 0x1e5dd3bb970
002f9c7b: mov    rdx,r15
002f9c7e: mov    rcx,rdi
002f9c81: call   0x1e5dcef81b0
002f9c86: nop
002f9c87: lea    r11,[rsp+0xb0]
002f9c8f: mov    rbx,QWORD PTR [r11+0x30]
002f9c93: mov    rsi,QWORD PTR [r11+0x38]
002f9c97: movaps xmm6,XMMWORD PTR [r11-0x10]
002f9c9c: mov    rsp,r11
002f9c9f: pop    r15
002f9ca1: pop    r14
002f9ca3: pop    r13
002f9ca5: pop    r12
002f9ca7: pop    rdi
002f9ca8: ret
002f9ca9: mov    DWORD PTR [rip+0x4004d5],0xffffffff        # 0x1e5dd2fa188
002f9cb3: jmp    0x1e5dcef9c87
002f9cb5: mov    QWORD PTR [rsp+0x20],r13
002f9cba: xor    r9d,r9d
002f9cbd: xor    r8d,r8d
002f9cc0: xor    edx,edx
002f9cc2: xor    ecx,ecx
002f9cc4: call   0x1e5dd0c2024
002f9cc9: int3
002f9cca: mov    QWORD PTR [rsp+0x20],r13
002f9ccf: xor    r9d,r9d
002f9cd2: xor    r8d,r8d
002f9cd5: xor    edx,edx
002f9cd7: xor    ecx,ecx
002f9cd9: call   0x1e5dd0c2024
002f9cde: nop
002f9cdf: mov    QWORD PTR [rsp+0x20],r13
002f9ce4: xor    r9d,r9d
002f9ce7: xor    r8d,r8d
002f9cea: xor    edx,edx
002f9cec: xor    ecx,ecx
002f9cee: call   0x1e5dd0c2024
002f9cf3: nop
002f9cf4: mov    QWORD PTR [rsp+0x20],r13
002f9cf9: xor    r9d,r9d
002f9cfc: xor    r8d,r8d
002f9cff: xor    edx,edx
002f9d01: xor    ecx,ecx
002f9d03: call   0x1e5dd0c2024
002f9d08: int3
002f9d09: mov    QWORD PTR [rsp+0x20],r13
002f9d0e: xor    r9d,r9d
002f9d11: xor    r8d,r8d
002f9d14: xor    edx,edx
002f9d16: xor    ecx,ecx
002f9d18: call   0x1e5dd0c2024
002f9d1d: int3
002f9d1e: mov    QWORD PTR [rsp+0x20],r13
002f9d23: xor    r9d,r9d
002f9d26: xor    r8d,r8d
002f9d29: xor    edx,edx
002f9d2b: xor    ecx,ecx
002f9d2d: call   0x1e5dd0c2024
002f9d32: int3
002f9d33: mov    QWORD PTR [rsp+0x20],r13
002f9d38: xor    r9d,r9d
002f9d3b: xor    r8d,r8d
002f9d3e: xor    edx,edx
002f9d40: xor    ecx,ecx
002f9d42: call   0x1e5dd0c2024
002f9d47: int3
002f9d48: mov    QWORD PTR [rsp+0x20],r13
002f9d4d: xor    r9d,r9d
002f9d50: xor    r8d,r8d
002f9d53: xor    edx,edx
