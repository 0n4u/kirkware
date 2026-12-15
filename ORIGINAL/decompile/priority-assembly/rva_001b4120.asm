; FUN_1e5dcdb4120 RVA 0x1b4120 Ghidra declared body 8716 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
001b4120: mov    rax,rsp
001b4123: mov    QWORD PTR [rax+0x20],r9
001b4127: mov    QWORD PTR [rax+0x18],r8
001b412b: mov    QWORD PTR [rax+0x10],rdx
001b412f: push   rbx
001b4130: push   rsi
001b4131: push   rdi
001b4132: push   r12
001b4134: push   r13
001b4136: push   r14
001b4138: push   r15
001b413a: sub    rsp,0x250
001b4141: movaps XMMWORD PTR [rax-0x48],xmm6
001b4145: movaps XMMWORD PTR [rax-0x58],xmm7
001b4149: movaps XMMWORD PTR [rax-0x68],xmm8
001b414e: movaps XMMWORD PTR [rax-0x78],xmm9
001b4153: movaps XMMWORD PTR [rax-0x88],xmm10
001b415b: movaps XMMWORD PTR [rax-0x98],xmm12
001b4163: movaps XMMWORD PTR [rax-0xa8],xmm13
001b416b: mov    rsi,rdx
001b416e: mov    rdi,rcx
001b4171: xor    r13d,r13d
001b4174: mov    DWORD PTR [rax-0x208],r13d
001b417b: mov    DWORD PTR [rax-0x1d0],0x3f800000
001b4185: xorps  xmm12,xmm12
001b4189: mov    DWORD PTR [rax-0x208],r13d
001b4190: xorps  xmm0,xmm0
001b4193: movups XMMWORD PTR [rsp+0x50],xmm0
001b4198: xorps  xmm1,xmm1
001b419b: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b41a1: mov    ecx,0x20
001b41a6: call   0x1e5dcc108e0
001b41ab: mov    rdx,rax
001b41ae: mov    QWORD PTR [rsp+0x50],rax
001b41b3: movdqa xmm0,XMMWORD PTR [rip+0x4cf835]        # 0x1e5dd2839f0
001b41bb: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b41c1: movups xmm0,XMMWORD PTR [rip+0x4b9b48]        # 0x1e5dd26dd10
001b41c8: movups XMMWORD PTR [rax],xmm0
001b41cb: mov    ecx,DWORD PTR [rip+0x4b9b4f]        # 0x1e5dd26dd20
001b41d1: mov    DWORD PTR [rax+0x10],ecx
001b41d4: movzx  eax,WORD PTR [rip+0x4b9b49]        # 0x1e5dd26dd24
001b41db: mov    WORD PTR [rdx+0x14],ax
001b41df: mov    BYTE PTR [rdx+0x16],r13b
001b41e3: lea    r8,[rsp+0x50]
001b41e8: lea    rdx,[rsp+0xd0]
001b41f0: lea    rcx,[rip+0x9b88f9]        # 0x1e5dd76caf0
001b41f7: call   0x1e5dcc0fc90
001b41fc: mov    rax,QWORD PTR [rax]
001b41ff: add    rax,0x30
001b4203: movss  xmm0,DWORD PTR [rax]
001b4207: lea    rcx,[rsp+0x80]
001b420f: comiss xmm12,xmm0
001b4213: cmovbe rcx,rax
001b4217: lea    rax,[rsp+0xb8]
001b421f: comiss xmm0,DWORD PTR [rip+0x4cf08a]        # 0x1e5dd2832b0
001b4226: cmovbe rax,rcx
001b422a: movss  xmm13,DWORD PTR [rax]
001b422f: mov    rdx,QWORD PTR [rsp+0x68]
001b4234: cmp    rdx,0xf
001b4238: jbe    0x1e5dcdb426c
001b423a: inc    rdx
001b423d: mov    rcx,QWORD PTR [rsp+0x50]
001b4242: mov    rax,rcx
001b4245: cmp    rdx,0x1000
001b424c: jb     0x1e5dcdb4267
001b424e: add    rdx,0x27
001b4252: mov    rcx,QWORD PTR [rcx-0x8]
001b4256: sub    rax,rcx
001b4259: sub    rax,0x8
001b425d: cmp    rax,0x1f
001b4261: ja     0x1e5dcdb6273
001b4267: call   0x1e5dd09c290
001b426c: mov    r14d,0x10
001b4272: mov    ebx,DWORD PTR [rip+0x630518]        # 0x1e5dd3e4790
001b4278: mov    rax,QWORD PTR gs:0x58
001b4281: mov    rcx,QWORD PTR [rax+rbx*8]
001b4285: mov    eax,DWORD PTR [r14+rcx*1]
001b4289: cmp    DWORD PTR [rip+0x9ba541],eax        # 0x1e5dd76e7d0
001b428f: jle    0x1e5dcdb42d6
001b4291: lea    rcx,[rip+0x9ba538]        # 0x1e5dd76e7d0
001b4298: call   0x1e5dd09be68
001b429d: cmp    DWORD PTR [rip+0x9ba52c],0xffffffff        # 0x1e5dd76e7d0
001b42a4: jne    0x1e5dcdb42d6
001b42a6: lea    rcx,[rip+0x4b9c0b]        # 0x1e5dd26deb8
001b42ad: call   QWORD PTR [rip+0x3db35d]        # 0x1e5dd18f610
001b42b3: mov    rcx,rax
001b42b6: lea    rdx,[rip+0x4b9beb]        # 0x1e5dd26dea8
001b42bd: call   QWORD PTR [rip+0x3db33d]        # 0x1e5dd18f600
001b42c3: mov    QWORD PTR [rip+0x9ba4ae],rax        # 0x1e5dd76e778
001b42ca: lea    rcx,[rip+0x9ba4ff]        # 0x1e5dd76e7d0
001b42d1: call   0x1e5dd09bdfc
001b42d6: mov    rax,QWORD PTR gs:0x58
001b42df: mov    rdx,QWORD PTR [rax+rbx*8]
001b42e3: mov    eax,DWORD PTR [r14+rdx*1]
001b42e7: cmp    DWORD PTR [rip+0x9ba49b],eax        # 0x1e5dd76e788
001b42ed: jle    0x1e5dcdb4334
001b42ef: lea    rcx,[rip+0x9ba492]        # 0x1e5dd76e788
001b42f6: call   0x1e5dd09be68
001b42fb: cmp    DWORD PTR [rip+0x9ba486],0xffffffff        # 0x1e5dd76e788
001b4302: jne    0x1e5dcdb4334
001b4304: lea    rcx,[rip+0x4b9bad]        # 0x1e5dd26deb8
001b430b: call   QWORD PTR [rip+0x3db2ff]        # 0x1e5dd18f610
001b4311: mov    rcx,rax
001b4314: lea    rdx,[rip+0x4b9bad]        # 0x1e5dd26dec8
001b431b: call   QWORD PTR [rip+0x3db2df]        # 0x1e5dd18f600
001b4321: mov    QWORD PTR [rip+0x9ba488],rax        # 0x1e5dd76e7b0
001b4328: lea    rcx,[rip+0x9ba459]        # 0x1e5dd76e788
001b432f: call   0x1e5dd09bdfc
001b4334: mov    rax,QWORD PTR [rsi]
001b4337: mov    rdx,QWORD PTR [rax+0x8b8]
001b433e: mov    rcx,rsi
001b4341: call   rdx
001b4343: mov    rbx,rax
001b4346: mov    QWORD PTR [rsp+0x38],rax
001b434b: test   rax,rax
001b434e: je     0x1e5dcdb6239
001b4354: mov    rax,QWORD PTR [rax]
001b4357: mov    rdx,QWORD PTR [rax+0x20]
001b435b: mov    rcx,rbx
001b435e: call   rdx
001b4360: mov    rcx,rax
001b4363: test   rax,rax
001b4366: jne    0x1e5dcdb4373
001b4368: mov    rsi,0xffffffffffffffff
001b436f: mov    eax,esi
001b4371: jmp    0x1e5dcdb4383
001b4373: mov    rax,QWORD PTR [rax]
001b4376: mov    rdx,QWORD PTR [rax+0x48]
001b437a: call   rdx
001b437c: mov    rsi,0xffffffffffffffff
001b4383: cmp    eax,DWORD PTR [rip+0x54681b]        # 0x1e5dd2faba4
001b4389: je     0x1e5dcdb43ae
001b438b: mov    QWORD PTR [rip+0x9b73da],0x0        # 0x1e5dd76b770
001b4396: mov    DWORD PTR [rip+0x9b73d8],0x0        # 0x1e5dd76b778
001b43a0: mov    rcx,rbx
001b43a3: call   0x1e5dcc07330
001b43a8: mov    DWORD PTR [rip+0x5467f6],eax        # 0x1e5dd2faba4
001b43ae: xorps  xmm0,xmm0
001b43b1: movups XMMWORD PTR [rsp+0x50],xmm0
001b43b6: xorps  xmm1,xmm1
001b43b9: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b43bf: mov    ecx,0x20
001b43c4: call   0x1e5dcc108e0
001b43c9: mov    rdx,rax
001b43cc: mov    QWORD PTR [rsp+0x50],rax
001b43d1: movdqa xmm0,XMMWORD PTR [rip+0x4cf617]        # 0x1e5dd2839f0
001b43d9: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b43df: movups xmm0,XMMWORD PTR [rip+0x4b9a1a]        # 0x1e5dd26de00
001b43e6: movups XMMWORD PTR [rax],xmm0
001b43e9: mov    ecx,DWORD PTR [rip+0x4b9a21]        # 0x1e5dd26de10
001b43ef: mov    DWORD PTR [rax+0x10],ecx
001b43f2: movzx  eax,WORD PTR [rip+0x4b9a1b]        # 0x1e5dd26de14
001b43f9: mov    WORD PTR [rdx+0x14],ax
001b43fd: mov    BYTE PTR [rdx+0x16],0x0
001b4401: lea    r8,[rsp+0x50]
001b4406: lea    rdx,[rsp+0xd0]
001b440e: lea    rcx,[rip+0x9b9deb]        # 0x1e5dd76e200
001b4415: call   0x1e5dcc10600
001b441a: mov    rax,QWORD PTR [rax]
001b441d: movzx  r14d,BYTE PTR [rax+0x30]
001b4422: mov    r8,QWORD PTR [rsp+0x68]
001b4427: cmp    r8,0xf
001b442b: jbe    0x1e5dcdb443c
001b442d: mov    rdx,QWORD PTR [rsp+0x50]
001b4432: lea    rcx,[rsp+0x50]
001b4437: call   0x1e5dcc11830
001b443c: test   r14b,r14b
001b443f: je     0x1e5dcdb4558
001b4445: xorps  xmm0,xmm0
001b4448: movups XMMWORD PTR [rsp+0x50],xmm0
001b444d: xorps  xmm1,xmm1
001b4450: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b4456: mov    ecx,0x20
001b445b: call   0x1e5dcc108e0
001b4460: mov    QWORD PTR [rsp+0x50],rax
001b4465: movdqa xmm0,XMMWORD PTR [rip+0x4cf523]        # 0x1e5dd283990
001b446d: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b4473: movups xmm0,XMMWORD PTR [rip+0x4b99be]        # 0x1e5dd26de38
001b447a: movups XMMWORD PTR [rax],xmm0
001b447d: mov    BYTE PTR [rax+0x10],0x0
001b4481: lea    r8,[rsp+0x50]
001b4486: lea    rdx,[rsp+0xd0]
001b448e: lea    rcx,[rip+0x9b85db]        # 0x1e5dd76ca70
001b4495: call   0x1e5dcc10150
001b449a: mov    rax,QWORD PTR [rax]
001b449d: mov    ebx,DWORD PTR [rax+0x30]
001b44a0: mov    DWORD PTR [rsp+0x80],ebx
001b44a7: mov    r8,QWORD PTR [rsp+0x68]
001b44ac: cmp    r8,0xf
001b44b0: jbe    0x1e5dcdb44c1
001b44b2: mov    rdx,QWORD PTR [rsp+0x50]
001b44b7: lea    rcx,[rsp+0x50]
001b44bc: call   0x1e5dcc11830
001b44c1: mov    DWORD PTR [rsp+0x70],0xff
001b44c9: mov    DWORD PTR [rsp+0xb8],0x1
001b44d4: lea    rax,[rsp+0xb8]
001b44dc: lea    rcx,[rsp+0x80]
001b44e4: cmp    ebx,0x1
001b44e7: cmovge rax,rcx
001b44eb: lea    rcx,[rsp+0x70]
001b44f0: cmp    ebx,0xff
001b44f6: cmovle rcx,rax
001b44fa: mov    ecx,DWORD PTR [rcx]
001b44fc: call   0x1e5dcc932c0
001b4501: movzx  r12d,al
001b4505: mov    ebx,r13d
001b4508: mov    r15d,r13d
001b450b: mov    r14,QWORD PTR [rsp+0x2a0]
001b4513: mov    r14d,DWORD PTR [r14]
001b4516: inc    r14d
001b4519: nop    DWORD PTR [rax+0x0]
001b4520: cmp    r15d,0x3e8
001b4527: jge    0x1e5dcdb4553
001b4529: mov    ecx,r14d
001b452c: call   0x1e5dcc932c0
001b4531: movzx  ecx,al
001b4534: test   al,al
001b4536: je     0x1e5dcdb453f
001b4538: cmp    ecx,r12d
001b453b: cmove  ebx,r14d
001b453f: inc    r14d
001b4542: inc    r15d
001b4545: test   ebx,ebx
001b4547: je     0x1e5dcdb4520
001b4549: mov    rax,QWORD PTR [rsp+0x2a0]
001b4551: mov    DWORD PTR [rax],ebx
001b4553: mov    rbx,QWORD PTR [rsp+0x38]
001b4558: mov    rax,QWORD PTR [rbx]
001b455b: mov    rdx,QWORD PTR [rax+0xb10]
001b4562: mov    rcx,rbx
001b4565: call   rdx
001b4567: xorps  xmm0,xmm0
001b456a: movups XMMWORD PTR [rsp+0x98],xmm0
001b4572: xorps  xmm1,xmm1
001b4575: movdqu XMMWORD PTR [rsp+0xa8],xmm1
001b457e: mov    r8,rsi
001b4581: inc    r8
001b4584: cmp    BYTE PTR [rax+r8*1],0x0
001b4589: jne    0x1e5dcdb4581
001b458b: mov    rdx,rax
001b458e: lea    rcx,[rsp+0x98]
001b4596: call   0x1e5dcc0ca90
001b459b: nop
001b459c: xorps  xmm0,xmm0
001b459f: movups XMMWORD PTR [rsp+0xf0],xmm0
001b45a7: mov    ebx,0x3
001b45ac: cmp    QWORD PTR [rsp+0xa8],rbx
001b45b4: cmovb  rbx,QWORD PTR [rsp+0xa8]
001b45bd: lea    rax,[rsp+0x98]
001b45c5: mov    r14,QWORD PTR [rsp+0xb0]
001b45cd: cmp    r14,0xf
001b45d1: cmova  rax,QWORD PTR [rsp+0x98]
001b45da: mov    QWORD PTR [rsp+0x70],rax
001b45df: movabs r15,0x7fffffffffffffff
001b45e9: cmp    rbx,r15
001b45ec: ja     0x1e5dcdb6288
001b45f2: cmp    rbx,0xf
001b45f6: ja     0x1e5dcdb4641
001b45f8: mov    QWORD PTR [rsp+0x100],rbx
001b4600: mov    QWORD PTR [rsp+0x108],0xf
001b460c: mov    r8,rbx
001b460f: mov    rdx,rax
001b4612: lea    rcx,[rsp+0xf0]
001b461a: call   0x1e5dd16b4d0
001b461f: mov    BYTE PTR [rsp+rbx*1+0xf0],0x0
001b4627: mov    r15,QWORD PTR [rsp+0x108]
001b462f: mov    rbx,QWORD PTR [rsp+0x100]
001b4637: mov    r12,QWORD PTR [rsp+0xf0]
001b463f: jmp    0x1e5dcdb4695
001b4641: mov    rax,rbx
001b4644: or     rax,0xf
001b4648: cmp    rax,r15
001b464b: ja     0x1e5dcdb465c
001b464d: mov    r15,rax
001b4650: mov    ecx,0x16
001b4655: cmp    rax,rcx
001b4658: cmovb  r15,rcx
001b465c: lea    rcx,[r15+0x1]
001b4660: call   0x1e5dcc108e0
001b4665: mov    r12,rax
001b4668: mov    QWORD PTR [rsp+0xf0],rax
001b4670: mov    QWORD PTR [rsp+0x100],rbx
001b4678: mov    QWORD PTR [rsp+0x108],r15
001b4680: mov    r8,rbx
001b4683: mov    rdx,QWORD PTR [rsp+0x70]
001b4688: mov    rcx,rax
001b468b: call   0x1e5dd16b4d0
001b4690: mov    BYTE PTR [r12+rbx*1],0x0
001b4695: lea    rax,[rsp+0xf0]
001b469d: cmp    r15,0xf
001b46a1: cmova  rax,r12
001b46a5: cmp    rbx,0x3
001b46a9: je     0x1e5dcdb46b2
001b46ab: mov    BYTE PTR [rsp+0x4a],0x0
001b46b0: jmp    0x1e5dcdb46d4
001b46b2: cmp    BYTE PTR [rax],0x6d
001b46b5: jne    0x1e5dcdb46c8
001b46b7: cmp    BYTE PTR [rax+0x1],0x67
001b46bb: jne    0x1e5dcdb46c8
001b46bd: cmp    BYTE PTR [rax+0x2],0x5f
001b46c1: jne    0x1e5dcdb46c8
001b46c3: mov    eax,r13d
001b46c6: jmp    0x1e5dcdb46cd
001b46c8: sbb    eax,eax
001b46ca: or     eax,0x1
001b46cd: test   eax,eax
001b46cf: sete   BYTE PTR [rsp+0x4a]
001b46d4: cmp    r15,0xf
001b46d8: jbe    0x1e5dcdb470c
001b46da: lea    rdx,[r15+0x1]
001b46de: mov    rax,r12
001b46e1: cmp    rdx,0x1000
001b46e8: jb     0x1e5dcdb4704
001b46ea: add    rdx,0x27
001b46ee: mov    r12,QWORD PTR [r12-0x8]
001b46f3: sub    rax,r12
001b46f6: sub    rax,0x8
001b46fa: cmp    rax,0x1f
001b46fe: ja     0x1e5dcdb628d
001b4704: mov    rcx,r12
001b4707: call   0x1e5dd09c290
001b470c: xor    al,al
001b470e: xor    r12b,r12b
001b4711: xor    r15b,r15b
001b4714: xorps  xmm0,xmm0
001b4717: movups XMMWORD PTR [rsp+0x50],xmm0
001b471c: xorps  xmm1,xmm1
001b471f: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b4725: mov    ecx,0x20
001b472a: call   0x1e5dcc108e0
001b472f: mov    QWORD PTR [rsp+0x50],rax
001b4734: movdqa xmm0,XMMWORD PTR [rip+0x4cf274]        # 0x1e5dd2839b0
001b473c: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b4742: movups xmm0,XMMWORD PTR [rip+0x4b965f]        # 0x1e5dd26dda8
001b4749: movups XMMWORD PTR [rax],xmm0
001b474c: movzx  edx,WORD PTR [rip+0x4b9665]        # 0x1e5dd26ddb8
001b4753: mov    WORD PTR [rax+0x10],dx
001b4757: mov    BYTE PTR [rax+0x12],r12b
001b475b: lea    r8,[rsp+0x50]
001b4760: lea    rdx,[rsp+0xd0]
001b4768: lea    rcx,[rip+0x9b8301]        # 0x1e5dd76ca70
001b476f: call   0x1e5dcc10150
001b4774: mov    rax,QWORD PTR [rax]
001b4777: movsxd rbx,DWORD PTR [rax+0x30]
001b477b: mov    rdx,QWORD PTR [rsp+0x68]
001b4780: cmp    rdx,0xf
001b4784: jbe    0x1e5dcdb47b8
001b4786: inc    rdx
001b4789: mov    rcx,QWORD PTR [rsp+0x50]
001b478e: mov    rax,rcx
001b4791: cmp    rdx,0x1000
001b4798: jb     0x1e5dcdb47b3
001b479a: add    rdx,0x27
001b479e: mov    rcx,QWORD PTR [rcx-0x8]
001b47a2: sub    rax,rcx
001b47a5: sub    rax,0x8
001b47a9: cmp    rax,0x1f
001b47ad: ja     0x1e5dcdb62a2
001b47b3: call   0x1e5dd09c290
001b47b8: movdqa xmm0,XMMWORD PTR [rip+0x4cf0d0]        # 0x1e5dd283890
001b47c0: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b47c6: mov    BYTE PTR [rsp+0x50],0x0
001b47cb: cmp    ebx,0x8
001b47ce: ja     0x1e5dcdb54aa
001b47d4: lea    rdx,[rip+0xffffffffffe4b825]        # 0x1e5dcc00000
001b47db: mov    ecx,DWORD PTR [rdx+rbx*4+0x1b6338]
001b47e2: add    rcx,rdx
001b47e5: jmp    rcx
001b47e7: xorps  xmm0,xmm0
001b47ea: movups XMMWORD PTR [rsp+0x130],xmm0
001b47f2: xorps  xmm1,xmm1
001b47f5: movdqu XMMWORD PTR [rsp+0x140],xmm1
001b47fe: mov    r15d,0x5
001b4804: mov    r8d,r15d
001b4807: cmp    QWORD PTR [rsp+0xa8],r15
001b480f: cmovb  r8,QWORD PTR [rsp+0xa8]
001b4818: lea    rdx,[rsp+0x98]
001b4820: cmp    r14,0xf
001b4824: cmova  rdx,QWORD PTR [rsp+0x98]
001b482d: lea    rcx,[rsp+0x130]
001b4835: call   0x1e5dcc0ca90
001b483a: lea    rdx,[rsp+0x130]
001b4842: mov    r9,QWORD PTR [rsp+0x130]
001b484a: mov    r8,QWORD PTR [rsp+0x148]
001b4852: cmp    r8,0xf
001b4856: cmova  rdx,r9
001b485a: cmp    QWORD PTR [rsp+0x140],r15
001b4862: je     0x1e5dcdb486b
001b4864: mov    BYTE PTR [rsp+0x30],0x0
001b4869: jmp    0x1e5dcdb48a4
001b486b: mov    rcx,r13
001b486e: lea    r10,[rip+0x4b96a3]        # 0x1e5dd26df18
001b4875: data16 data16 nop WORD PTR [rax+rax*1+0x0]
001b4880: movzx  eax,BYTE PTR [rdx+rcx*1]
001b4884: inc    rcx
001b4887: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b488c: jne    0x1e5dcdb4898
001b488e: cmp    rcx,r15
001b4891: jne    0x1e5dcdb4880
001b4893: mov    eax,r13d
001b4896: jmp    0x1e5dcdb489d
001b4898: sbb    eax,eax
001b489a: or     eax,0x1
001b489d: test   eax,eax
001b489f: sete   BYTE PTR [rsp+0x30]
001b48a4: cmp    r8,0xf
001b48a8: jbe    0x1e5dcdb48ba
001b48aa: mov    rdx,r9
001b48ad: lea    rcx,[rsp+0x130]
001b48b5: call   0x1e5dcc11830
001b48ba: xorps  xmm0,xmm0
001b48bd: movups XMMWORD PTR [rsp+0x150],xmm0
001b48c5: xorps  xmm1,xmm1
001b48c8: movdqu XMMWORD PTR [rsp+0x160],xmm1
001b48d1: mov    r8d,0x3
001b48d7: cmp    QWORD PTR [rsp+0xa8],r8
001b48df: cmovb  r8,QWORD PTR [rsp+0xa8]
001b48e8: lea    rdx,[rsp+0x98]
001b48f0: cmp    QWORD PTR [rsp+0xb0],0xf
001b48f9: cmova  rdx,QWORD PTR [rsp+0x98]
001b4902: lea    rcx,[rsp+0x150]
001b490a: call   0x1e5dcc0ca90
001b490f: nop
001b4910: mov    ebx,0x71
001b4915: mov    DWORD PTR [rsp+0x80],ebx
001b491c: lea    rax,[rsp+0x150]
001b4924: mov    r12,QWORD PTR [rsp+0x150]
001b492c: mov    r14,QWORD PTR [rsp+0x168]
001b4934: cmp    r14,0xf
001b4938: cmova  rax,r12
001b493c: cmp    QWORD PTR [rsp+0x160],0x3
001b4945: jne    0x1e5dcdb4a49
001b494b: cmp    BYTE PTR [rax],0x63
001b494e: jne    0x1e5dcdb4961
001b4950: cmp    BYTE PTR [rax+0x1],0x77
001b4954: jne    0x1e5dcdb4961
001b4956: cmp    BYTE PTR [rax+0x2],0x5f
001b495a: jne    0x1e5dcdb4961
001b495c: mov    eax,r13d
001b495f: jmp    0x1e5dcdb4966
001b4961: sbb    eax,eax
001b4963: or     eax,0x1
001b4966: test   eax,eax
001b4968: jne    0x1e5dcdb4a49
001b496e: mov    r8,QWORD PTR [rsp+0x128]
001b4976: mov    r9,QWORD PTR [rsp+0x110]
001b497e: mov    BYTE PTR [rsp+0x49],0x1
001b4983: test   bl,0x2
001b4986: je     0x1e5dcdb49a2
001b4988: and    ebx,0xfffffffd
001b498b: cmp    r8,0xf
001b498f: jbe    0x1e5dcdb49a2
001b4991: mov    rdx,r9
001b4994: lea    rcx,[rsp+0x110]
001b499c: call   0x1e5dcc11830
001b49a1: nop
001b49a2: test   bl,0x1
001b49a5: je     0x1e5dcdb49c0
001b49a7: cmp    r14,0xf
001b49ab: jbe    0x1e5dcdb49c0
001b49ad: mov    r8,r14
001b49b0: mov    rdx,r12
001b49b3: lea    rcx,[rsp+0x150]
001b49bb: call   0x1e5dcc11830
001b49c0: xorps  xmm0,xmm0
001b49c3: movups XMMWORD PTR [rsp+0x170],xmm0
001b49cb: xorps  xmm1,xmm1
001b49ce: movdqu XMMWORD PTR [rsp+0x180],xmm1
001b49d7: cmp    QWORD PTR [rsp+0xa8],0x5
001b49e0: cmovb  r15,QWORD PTR [rsp+0xa8]
001b49e9: lea    rdx,[rsp+0x98]
001b49f1: cmp    QWORD PTR [rsp+0xb0],0xf
001b49fa: cmova  rdx,QWORD PTR [rsp+0x98]
001b4a03: mov    r8,r15
001b4a06: lea    rcx,[rsp+0x170]
001b4a0e: call   0x1e5dcc0ca90
001b4a13: lea    rdx,[rsp+0x170]
001b4a1b: mov    r9,QWORD PTR [rsp+0x170]
001b4a23: mov    r8,QWORD PTR [rsp+0x188]
001b4a2b: cmp    r8,0xf
001b4a2f: cmova  rdx,r9
001b4a33: cmp    QWORD PTR [rsp+0x180],0x6
001b4a3c: je     0x1e5dcdb4b1c
001b4a42: xor    al,al
001b4a44: jmp    0x1e5dcdb4b53
001b4a49: xorps  xmm0,xmm0
001b4a4c: movups XMMWORD PTR [rsp+0x110],xmm0
001b4a54: xorps  xmm1,xmm1
001b4a57: movdqu XMMWORD PTR [rsp+0x120],xmm1
001b4a60: mov    r8d,0x4
001b4a66: cmp    QWORD PTR [rsp+0xa8],r8
001b4a6e: cmovb  r8,QWORD PTR [rsp+0xa8]
001b4a77: lea    rdx,[rsp+0x98]
001b4a7f: cmp    QWORD PTR [rsp+0xb0],0xf
001b4a88: cmova  rdx,QWORD PTR [rsp+0x98]
001b4a91: lea    rcx,[rsp+0x110]
001b4a99: call   0x1e5dcc0ca90
001b4a9e: mov    ebx,0x473
001b4aa3: lea    rdx,[rsp+0x110]
001b4aab: mov    r9,QWORD PTR [rsp+0x110]
001b4ab3: mov    r8,QWORD PTR [rsp+0x128]
001b4abb: cmp    r8,0xf
001b4abf: cmova  rdx,r9
001b4ac3: cmp    QWORD PTR [rsp+0x120],0x4
001b4acc: jne    0x1e5dcdb4b06
001b4ace: mov    rcx,r13
001b4ad1: lea    r10,[rip+0x4b9468]        # 0x1e5dd26df40
001b4ad8: nop    DWORD PTR [rax+rax*1+0x0]
001b4ae0: movzx  eax,BYTE PTR [rdx+rcx*1]
001b4ae4: inc    rcx
001b4ae7: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b4aec: jne    0x1e5dcdb4af9
001b4aee: cmp    rcx,0x4
001b4af2: jne    0x1e5dcdb4ae0
001b4af4: mov    eax,r13d
001b4af7: jmp    0x1e5dcdb4afe
001b4af9: sbb    eax,eax
001b4afb: or     eax,0x1
001b4afe: test   eax,eax
001b4b00: je     0x1e5dcdb497e
001b4b06: cmp    BYTE PTR [rsp+0x30],0x0
001b4b0b: jne    0x1e5dcdb497e
001b4b11: xor    al,al
001b4b13: mov    BYTE PTR [rsp+0x49],al
001b4b17: jmp    0x1e5dcdb4983
001b4b1c: mov    rcx,r13
001b4b1f: lea    r10,[rip+0x4b9412]        # 0x1e5dd26df38
001b4b26: data16 nop WORD PTR [rax+rax*1+0x0]
001b4b30: movzx  eax,BYTE PTR [rdx+rcx*1]
001b4b34: inc    rcx
001b4b37: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b4b3c: jne    0x1e5dcdb4b49
001b4b3e: cmp    rcx,0x6
001b4b42: jne    0x1e5dcdb4b30
001b4b44: mov    eax,r13d
001b4b47: jmp    0x1e5dcdb4b4e
001b4b49: sbb    eax,eax
001b4b4b: or     eax,0x1
001b4b4e: test   eax,eax
001b4b50: sete   al
001b4b53: mov    BYTE PTR [rsp+0x48],al
001b4b57: cmp    r8,0xf
001b4b5b: jbe    0x1e5dcdb4b6d
001b4b5d: mov    rdx,r9
001b4b60: lea    rcx,[rsp+0x170]
001b4b68: call   0x1e5dcc11830
001b4b6d: xorps  xmm0,xmm0
001b4b70: movups XMMWORD PTR [rsp+0x190],xmm0
001b4b78: xorps  xmm1,xmm1
001b4b7b: movdqu XMMWORD PTR [rsp+0x1a0],xmm1
001b4b84: mov    r8d,0x6
001b4b8a: cmp    QWORD PTR [rsp+0xa8],r8
001b4b92: cmovb  r8,QWORD PTR [rsp+0xa8]
001b4b9b: lea    rdx,[rsp+0x98]
001b4ba3: cmp    QWORD PTR [rsp+0xb0],0xf
001b4bac: cmova  rdx,QWORD PTR [rsp+0x98]
001b4bb5: lea    rcx,[rsp+0x190]
001b4bbd: call   0x1e5dcc0ca90
001b4bc2: lea    rdx,[rsp+0x190]
001b4bca: mov    r9,QWORD PTR [rsp+0x190]
001b4bd2: mov    r8,QWORD PTR [rsp+0x1a8]
001b4bda: cmp    r8,0xf
001b4bde: cmova  rdx,r9
001b4be2: cmp    QWORD PTR [rsp+0x1a0],0x6
001b4beb: je     0x1e5dcdb4bf2
001b4bed: xor    r12b,r12b
001b4bf0: jmp    0x1e5dcdb4c24
001b4bf2: mov    rcx,r13
001b4bf5: lea    r10,[rip+0x4b9334]        # 0x1e5dd26df30
001b4bfc: nop    DWORD PTR [rax+0x0]
001b4c00: movzx  eax,BYTE PTR [rdx+rcx*1]
001b4c04: inc    rcx
001b4c07: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b4c0c: jne    0x1e5dcdb4c19
001b4c0e: cmp    rcx,0x6
001b4c12: jne    0x1e5dcdb4c00
001b4c14: mov    eax,r13d
001b4c17: jmp    0x1e5dcdb4c1e
001b4c19: sbb    eax,eax
001b4c1b: or     eax,0x1
001b4c1e: test   eax,eax
001b4c20: sete   r12b
001b4c24: cmp    r8,0xf
001b4c28: jbe    0x1e5dcdb4c3a
001b4c2a: mov    rdx,r9
001b4c2d: lea    rcx,[rsp+0x190]
001b4c35: call   0x1e5dcc11830
001b4c3a: xorps  xmm0,xmm0
001b4c3d: movups XMMWORD PTR [rsp+0x1b0],xmm0
001b4c45: xorps  xmm1,xmm1
001b4c48: movdqu XMMWORD PTR [rsp+0x1c0],xmm1
001b4c51: mov    r8d,0x4
001b4c57: cmp    QWORD PTR [rsp+0xa8],r8
001b4c5f: cmovb  r8,QWORD PTR [rsp+0xa8]
001b4c68: lea    rdx,[rsp+0x98]
001b4c70: cmp    QWORD PTR [rsp+0xb0],0xf
001b4c79: cmova  rdx,QWORD PTR [rsp+0x98]
001b4c82: lea    rcx,[rsp+0x1b0]
001b4c8a: call   0x1e5dcc0ca90
001b4c8f: lea    rdx,[rsp+0x1b0]
001b4c97: mov    r9,QWORD PTR [rsp+0x1b0]
001b4c9f: mov    r8,QWORD PTR [rsp+0x1c8]
001b4ca7: cmp    r8,0xf
001b4cab: cmova  rdx,r9
001b4caf: cmp    QWORD PTR [rsp+0x1c0],0x4
001b4cb8: je     0x1e5dcdb4cbe
001b4cba: xor    bl,bl
001b4cbc: jmp    0x1e5dcdb4cf3
001b4cbe: mov    rcx,r13
001b4cc1: lea    r10,[rip+0x4b9260]        # 0x1e5dd26df28
001b4cc8: nop    DWORD PTR [rax+rax*1+0x0]
001b4cd0: movzx  eax,BYTE PTR [rdx+rcx*1]
001b4cd4: inc    rcx
001b4cd7: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b4cdc: jne    0x1e5dcdb4ce9
001b4cde: cmp    rcx,0x4
001b4ce2: jne    0x1e5dcdb4cd0
001b4ce4: mov    eax,r13d
001b4ce7: jmp    0x1e5dcdb4cee
001b4ce9: sbb    eax,eax
001b4ceb: or     eax,0x1
001b4cee: test   eax,eax
001b4cf0: sete   bl
001b4cf3: cmp    r8,0xf
001b4cf7: jbe    0x1e5dcdb4d09
001b4cf9: mov    rdx,r9
001b4cfc: lea    rcx,[rsp+0x1b0]
001b4d04: call   0x1e5dcc11830
001b4d09: mov    BYTE PTR [rip+0x6353f4],0x0        # 0x1e5dd3ea104
001b4d10: mov    r14,QWORD PTR [rsp+0xb0]
001b4d18: mov    r15,QWORD PTR [rsp+0x98]
001b4d20: test   bl,bl
001b4d22: jne    0x1e5dcdb4d89
001b4d24: movzx  eax,BYTE PTR [rsp+0x48]
001b4d29: movzx  ecx,BYTE PTR [rsp+0x49]
001b4d2e: movzx  r13d,BYTE PTR [rsp+0x30]
001b4d34: jmp    0x1e5dcdb5ab7
001b4d39: mov    cl,0x1
001b4d3b: mov    BYTE PTR [rip+0x6353c2],0x0        # 0x1e5dd3ea104
001b4d42: jmp    0x1e5dcdb5aaa
001b4d47: mov    cl,0x1
001b4d49: movzx  r13d,cl
001b4d4d: mov    BYTE PTR [rip+0x6353b0],0x0        # 0x1e5dd3ea104
001b4d54: xor    al,al
001b4d56: jmp    0x1e5dcdb5aaf
001b4d5b: mov    al,0x1
001b4d5d: mov    BYTE PTR [rip+0x6353a0],0x0        # 0x1e5dd3ea104
001b4d64: xor    cl,cl
001b4d66: jmp    0x1e5dcdb5aac
001b4d6b: mov    r12b,0x1
001b4d6e: mov    BYTE PTR [rip+0x63538f],0x0        # 0x1e5dd3ea104
001b4d75: jmp    0x1e5dcdb5aa8
001b4d7a: mov    BYTE PTR [rip+0x635383],0x0        # 0x1e5dd3ea104
001b4d81: mov    r15,QWORD PTR [rsp+0x98]
001b4d89: mov    rcx,QWORD PTR [rdi+0x28]
001b4d8d: mov    rax,QWORD PTR [rcx]
001b4d90: xor    edx,edx
001b4d92: call   QWORD PTR [rax+0x130]
001b4d98: mov    rcx,QWORD PTR [rdi+0x28]
001b4d9c: mov    rax,QWORD PTR [rcx]
001b4d9f: lea    r8,[rip+0x492a76]        # 0x1e5dd24781c
001b4da6: mov    edx,esi
001b4da8: call   QWORD PTR [rax+0x20]
001b4dab: mov    rbx,QWORD PTR [rdi+0x28]
001b4daf: mov    rax,QWORD PTR [rbx]
001b4db2: mov    rax,QWORD PTR [rax+0xf0]
001b4db9: mov    QWORD PTR [rsp+0x70],rax
001b4dbe: mov    r12,QWORD PTR [rsp+0x38]
001b4dc3: mov    rax,QWORD PTR [r12]
001b4dc7: mov    rdx,QWORD PTR [rax+0x20]
001b4dcb: mov    rcx,r12
001b4dce: call   rdx
001b4dd0: mov    rcx,rax
001b4dd3: test   rax,rax
001b4dd6: jne    0x1e5dcdb4ddc
001b4dd8: mov    eax,esi
001b4dda: jmp    0x1e5dcdb4de5
001b4ddc: mov    rax,QWORD PTR [rax]
001b4ddf: mov    rdx,QWORD PTR [rax+0x48]
001b4de3: call   rdx
001b4de5: movd   xmm1,eax
001b4de9: cvtdq2pd xmm1,xmm1
001b4ded: mov    rcx,rbx
001b4df0: call   QWORD PTR [rsp+0x70]
001b4df4: mov    rcx,QWORD PTR [rdi+0x28]
001b4df8: mov    rax,QWORD PTR [rcx]
001b4dfb: xor    r9d,r9d
001b4dfe: mov    edx,0x1
001b4e03: mov    r8d,edx
001b4e06: call   QWORD PTR [rax+0x58]
001b4e09: mov    rcx,QWORD PTR [rdi+0x28]
001b4e0d: mov    rax,QWORD PTR [rcx]
001b4e10: mov    edx,esi
001b4e12: call   QWORD PTR [rax+0x8]
001b4e15: mov    rcx,QWORD PTR [rdi+0x28]
001b4e19: mov    rax,QWORD PTR [rcx]
001b4e1c: lea    r8,[rip+0x4b916d]        # 0x1e5dd26df90
001b4e23: mov    edx,esi
001b4e25: call   QWORD PTR [rax+0x20]
001b4e28: mov    rcx,QWORD PTR [rdi+0x28]
001b4e2c: mov    rax,QWORD PTR [rcx]
001b4e2f: mov    edx,0xfffffffe
001b4e34: call   QWORD PTR [rax+0x8]
001b4e37: mov    rcx,QWORD PTR [rdi+0x28]
001b4e3b: mov    rax,QWORD PTR [rcx]
001b4e3e: xor    r9d,r9d
001b4e41: mov    edx,0x1
001b4e46: mov    r8d,edx
001b4e49: call   QWORD PTR [rax+0x58]
001b4e4c: mov    rcx,QWORD PTR [rdi+0x28]
001b4e50: mov    rax,QWORD PTR [rcx]
001b4e53: mov    edx,esi
001b4e55: call   QWORD PTR [rax+0xc0]
001b4e5b: movaps xmm9,xmm0
001b4e5f: mov    rbx,QWORD PTR [rdi+0x28]
001b4e63: mov    rax,QWORD PTR [rbx]
001b4e66: mov    rcx,QWORD PTR [rax+0x10]
001b4e6a: mov    QWORD PTR [rsp+0x38],rcx
001b4e6f: mov    rcx,rbx
001b4e72: call   QWORD PTR [rax]
001b4e74: mov    edx,eax
001b4e76: mov    rcx,rbx
001b4e79: call   QWORD PTR [rsp+0x38]
001b4e7d: mov    rcx,QWORD PTR [rdi+0x28]
001b4e81: mov    rax,QWORD PTR [rcx]
001b4e84: xor    edx,edx
001b4e86: call   QWORD PTR [rax+0x130]
001b4e8c: mov    rcx,QWORD PTR [rdi+0x28]
001b4e90: mov    rax,QWORD PTR [rcx]
001b4e93: lea    r8,[rip+0x492982]        # 0x1e5dd24781c
001b4e9a: mov    edx,esi
001b4e9c: call   QWORD PTR [rax+0x20]
001b4e9f: mov    rbx,QWORD PTR [rdi+0x28]
001b4ea3: mov    rax,QWORD PTR [rbx]
001b4ea6: mov    rax,QWORD PTR [rax+0xf0]
001b4ead: mov    QWORD PTR [rsp+0x38],rax
001b4eb2: mov    rax,QWORD PTR [r12]
001b4eb6: mov    rdx,QWORD PTR [rax+0x20]
001b4eba: mov    rcx,r12
001b4ebd: call   rdx
001b4ebf: mov    rcx,rax
001b4ec2: test   rax,rax
001b4ec5: jne    0x1e5dcdb4ecb
001b4ec7: mov    eax,esi
001b4ec9: jmp    0x1e5dcdb4ed4
001b4ecb: mov    rax,QWORD PTR [rax]
001b4ece: mov    rdx,QWORD PTR [rax+0x48]
001b4ed2: call   rdx
001b4ed4: movd   xmm1,eax
001b4ed8: cvtdq2pd xmm1,xmm1
001b4edc: mov    rcx,rbx
001b4edf: call   QWORD PTR [rsp+0x38]
001b4ee3: mov    rcx,QWORD PTR [rdi+0x28]
001b4ee7: mov    rax,QWORD PTR [rcx]
001b4eea: xor    r9d,r9d
001b4eed: mov    edx,0x1
001b4ef2: mov    r8d,edx
001b4ef5: call   QWORD PTR [rax+0x58]
001b4ef8: mov    rcx,QWORD PTR [rdi+0x28]
001b4efc: mov    rax,QWORD PTR [rcx]
001b4eff: mov    edx,esi
001b4f01: call   QWORD PTR [rax+0x8]
001b4f04: mov    rcx,QWORD PTR [rdi+0x28]
001b4f08: mov    rax,QWORD PTR [rcx]
001b4f0b: lea    r8,[rip+0x4b906e]        # 0x1e5dd26df80
001b4f12: mov    edx,esi
001b4f14: call   QWORD PTR [rax+0x20]
001b4f17: mov    rcx,QWORD PTR [rdi+0x28]
001b4f1b: mov    rax,QWORD PTR [rcx]
001b4f1e: mov    edx,0xfffffffe
001b4f23: call   QWORD PTR [rax+0x8]
001b4f26: mov    rcx,QWORD PTR [rdi+0x28]
001b4f2a: mov    rax,QWORD PTR [rcx]
001b4f2d: xor    r8d,r8d
001b4f30: lea    rdx,[rip+0x4b9031]        # 0x1e5dd26df68
001b4f37: call   QWORD PTR [rax+0xe8]
001b4f3d: mov    rcx,QWORD PTR [rdi+0x28]
001b4f41: mov    rax,QWORD PTR [rcx]
001b4f44: xor    r9d,r9d
001b4f47: mov    edx,0x2
001b4f4c: mov    r8d,0x1
001b4f52: call   QWORD PTR [rax+0x58]
001b4f55: mov    rcx,QWORD PTR [rdi+0x28]
001b4f59: mov    rax,QWORD PTR [rcx]
001b4f5c: mov    edx,esi
001b4f5e: call   QWORD PTR [rax+0xc0]
001b4f64: movaps xmm8,xmm0
001b4f68: mov    rbx,QWORD PTR [rdi+0x28]
001b4f6c: mov    rax,QWORD PTR [rbx]
001b4f6f: mov    rcx,QWORD PTR [rax+0x10]
001b4f73: mov    QWORD PTR [rsp+0x38],rcx
001b4f78: mov    rcx,rbx
001b4f7b: call   QWORD PTR [rax]
001b4f7d: mov    edx,eax
001b4f7f: mov    rcx,rbx
001b4f82: call   QWORD PTR [rsp+0x38]
001b4f86: mov    rcx,QWORD PTR [rdi+0x28]
001b4f8a: mov    rax,QWORD PTR [rcx]
001b4f8d: xor    edx,edx
001b4f8f: call   QWORD PTR [rax+0x130]
001b4f95: mov    rcx,QWORD PTR [rdi+0x28]
001b4f99: mov    rax,QWORD PTR [rcx]
001b4f9c: lea    r8,[rip+0x492879]        # 0x1e5dd24781c
001b4fa3: mov    edx,esi
001b4fa5: call   QWORD PTR [rax+0x20]
001b4fa8: mov    rbx,QWORD PTR [rdi+0x28]
001b4fac: mov    rax,QWORD PTR [rbx]
001b4faf: mov    rax,QWORD PTR [rax+0xf0]
001b4fb6: mov    QWORD PTR [rsp+0x38],rax
001b4fbb: mov    rax,QWORD PTR [r12]
001b4fbf: mov    rdx,QWORD PTR [rax+0x20]
001b4fc3: mov    rcx,r12
001b4fc6: call   rdx
001b4fc8: mov    rcx,rax
001b4fcb: test   rax,rax
001b4fce: jne    0x1e5dcdb4fd4
001b4fd0: mov    eax,esi
001b4fd2: jmp    0x1e5dcdb4fdd
001b4fd4: mov    rax,QWORD PTR [rax]
001b4fd7: mov    rdx,QWORD PTR [rax+0x48]
001b4fdb: call   rdx
001b4fdd: movd   xmm1,eax
001b4fe1: cvtdq2pd xmm1,xmm1
001b4fe5: mov    rcx,rbx
001b4fe8: call   QWORD PTR [rsp+0x38]
001b4fec: mov    rcx,QWORD PTR [rdi+0x28]
001b4ff0: mov    rax,QWORD PTR [rcx]
001b4ff3: xor    r9d,r9d
001b4ff6: mov    edx,0x1
001b4ffb: mov    r8d,edx
001b4ffe: call   QWORD PTR [rax+0x58]
001b5001: mov    rcx,QWORD PTR [rdi+0x28]
001b5005: mov    rax,QWORD PTR [rcx]
001b5008: mov    edx,esi
001b500a: call   QWORD PTR [rax+0x8]
001b500d: mov    rcx,QWORD PTR [rdi+0x28]
001b5011: mov    rax,QWORD PTR [rcx]
001b5014: lea    r8,[rip+0x4b8f65]        # 0x1e5dd26df80
001b501b: mov    edx,esi
001b501d: call   QWORD PTR [rax+0x20]
001b5020: mov    rcx,QWORD PTR [rdi+0x28]
001b5024: mov    rax,QWORD PTR [rcx]
001b5027: mov    edx,0xfffffffe
001b502c: call   QWORD PTR [rax+0x8]
001b502f: mov    rcx,QWORD PTR [rdi+0x28]
001b5033: mov    rax,QWORD PTR [rcx]
001b5036: xor    r8d,r8d
001b5039: lea    rdx,[rip+0x4b8fe8]        # 0x1e5dd26e028
001b5040: call   QWORD PTR [rax+0xe8]
001b5046: mov    rcx,QWORD PTR [rdi+0x28]
001b504a: mov    rax,QWORD PTR [rcx]
001b504d: xor    r9d,r9d
001b5050: mov    edx,0x2
001b5055: mov    r8d,0x1
001b505b: call   QWORD PTR [rax+0x58]
001b505e: mov    rcx,QWORD PTR [rdi+0x28]
001b5062: mov    rax,QWORD PTR [rcx]
001b5065: mov    edx,esi
001b5067: call   QWORD PTR [rax+0xc0]
001b506d: movaps xmm7,xmm0
001b5070: mov    rbx,QWORD PTR [rdi+0x28]
001b5074: mov    rax,QWORD PTR [rbx]
001b5077: mov    r12,QWORD PTR [rax+0x10]
001b507b: mov    rcx,rbx
001b507e: call   QWORD PTR [rax]
001b5080: mov    edx,eax
001b5082: mov    rcx,rbx
001b5085: call   r12
001b5088: cmp    BYTE PTR [rip+0x9b6c99],0x0        # 0x1e5dd76bd28
001b508f: jne    0x1e5dcdb5193
001b5095: xorps  xmm0,xmm0
001b5098: movups XMMWORD PTR [rsp+0xd0],xmm0
001b50a0: mov    QWORD PTR [rsp+0xe0],0x4
001b50ac: mov    QWORD PTR [rsp+0xe8],0xf
001b50b8: mov    DWORD PTR [rsp+0xd0],0x756e656d
001b50c3: mov    BYTE PTR [rsp+0xd4],0x0
001b50cb: lea    rcx,[rsp+0xd0]
001b50d3: call   0x1e5dcc56f80
001b50d8: mov    rbx,rax
001b50db: xorps  xmm0,xmm0
001b50de: movups XMMWORD PTR [rsp+0x50],xmm0
001b50e3: xorps  xmm1,xmm1
001b50e6: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b50ec: mov    ecx,0x50
001b50f1: call   0x1e5dcc108e0
001b50f6: mov    QWORD PTR [rsp+0x50],rax
001b50fb: movdqa xmm0,XMMWORD PTR [rip+0x4ceabd]        # 0x1e5dd283bc0
001b5103: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b5109: movaps xmm0,XMMWORD PTR [rip+0x4b8ed0]        # 0x1e5dd26dfe0
001b5110: movups XMMWORD PTR [rax],xmm0
001b5113: movaps xmm1,XMMWORD PTR [rip+0x4b8ed6]        # 0x1e5dd26dff0
001b511a: movups XMMWORD PTR [rax+0x10],xmm1
001b511e: movaps xmm0,XMMWORD PTR [rip+0x4b8edb]        # 0x1e5dd26e000
001b5125: movups XMMWORD PTR [rax+0x20],xmm0
001b5129: movaps xmm1,XMMWORD PTR [rip+0x4b8ee0]        # 0x1e5dd26e010
001b5130: movups XMMWORD PTR [rax+0x30],xmm1
001b5134: mov    BYTE PTR [rax+0x40],0x0
001b5138: mov    rax,QWORD PTR [rip+0x635081]        # 0x1e5dd3ea1c0
001b513f: lea    rdx,[rsp+0x50]
001b5144: cmp    QWORD PTR [rsp+0x68],0xf
001b514a: cmova  rdx,QWORD PTR [rsp+0x50]
001b5150: mov    rcx,rbx
001b5153: call   rax
001b5155: mov    rcx,rbx
001b5158: test   eax,eax
001b515a: je     0x1e5dcdb5168
001b515c: mov    edx,0x1
001b5161: call   0x1e5dcc55e80
001b5166: jmp    0x1e5dcdb5182
001b5168: mov    edx,esi
001b516a: call   0x1e5dcc53060
001b516f: mov    DWORD PTR [rip+0x9b966b],eax        # 0x1e5dd76e7e0
001b5175: mov    edx,0x1
001b517a: mov    rcx,rbx
001b517d: call   0x1e5dcc55e80
001b5182: mov    BYTE PTR [rip+0x9b6b9f],0x1        # 0x1e5dd76bd28
001b5189: lea    rcx,[rsp+0x50]
001b518e: call   0x1e5dcc10ce0
001b5193: mov    edx,DWORD PTR [rip+0x9b9647]        # 0x1e5dd76e7e0
001b5199: test   edx,edx
001b519b: jne    0x1e5dcdb51bb
001b519d: cmp    r14,0xf
001b51a1: jbe    0x1e5dcdb51b6
001b51a3: mov    r8,r14
001b51a6: mov    rdx,r15
001b51a9: lea    rcx,[rsp+0x98]
001b51b1: call   0x1e5dcc11830
001b51b6: jmp    0x1e5dcdb6239
001b51bb: mov    rcx,QWORD PTR [rdi+0x30]
001b51bf: mov    rax,QWORD PTR [rcx]
001b51c2: call   QWORD PTR [rax+0x128]
001b51c8: mov    rbx,QWORD PTR [rdi+0x30]
001b51cc: mov    rax,QWORD PTR [rbx]
001b51cf: mov    r12,QWORD PTR [rax+0xf0]
001b51d6: lea    rdx,[rip+0x48e813]        # 0x1e5dd2439f0
001b51dd: mov    rcx,QWORD PTR [rsp+0x298]
001b51e5: call   0x1e5dcc06cb0
001b51ea: test   rax,rax
001b51ed: je     0x1e5dcdb51fb
001b51ef: mov    r13,QWORD PTR [rsp+0x298]
001b51f7: mov    r13d,DWORD PTR [rax+r13*1]
001b51fb: movd   xmm1,r13d
001b5200: cvtdq2pd xmm1,xmm1
001b5204: mov    rax,QWORD PTR [rip+0x6356ad]        # 0x1e5dd3ea8b8
001b520b: mulsd  xmm1,QWORD PTR [rax+0x28]
001b5210: mov    rcx,rbx
001b5213: call   r12
001b5216: mov    rcx,QWORD PTR [rdi+0x30]
001b521a: mov    rax,QWORD PTR [rcx]
001b521d: xor    r9d,r9d
001b5220: mov    edx,0x1
001b5225: mov    r8d,edx
001b5228: call   QWORD PTR [rax+0x58]
001b522b: mov    rcx,QWORD PTR [rdi+0x30]
001b522f: mov    rax,QWORD PTR [rcx]
001b5232: xor    r8d,r8d
001b5235: mov    edx,esi
001b5237: call   QWORD PTR [rax+0xb8]
001b523d: xorps  xmm0,xmm0
001b5240: movups XMMWORD PTR [rsp+0x50],xmm0
001b5245: xorps  xmm1,xmm1
001b5248: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b524e: xchg   ax,ax
001b5250: inc    rsi
001b5253: cmp    BYTE PTR [rax+rsi*1],0x0
001b5257: jne    0x1e5dcdb5250
001b5259: mov    r8,rsi
001b525c: mov    rdx,rax
001b525f: lea    rcx,[rsp+0x50]
001b5264: call   0x1e5dcc0ca90
001b5269: nop
001b526a: mov    rbx,QWORD PTR [rdi+0x30]
001b526e: mov    rax,QWORD PTR [rbx]
001b5271: mov    rdi,QWORD PTR [rax+0x10]
001b5275: mov    rcx,rbx
001b5278: call   QWORD PTR [rax]
001b527a: mov    edx,eax
001b527c: mov    rcx,rbx
001b527f: call   rdi
001b5281: mov    rdi,QWORD PTR [rsp+0x2a0]
001b5289: mov    ecx,DWORD PTR [rdi]
001b528b: call   0x1e5dcc932c0
001b5290: mov    ebx,eax
001b5292: btr    ebx,0x1f
001b5296: lea    rcx,[rsp+0x50]
001b529b: cmp    QWORD PTR [rsp+0x68],0xf
001b52a1: cmova  rcx,QWORD PTR [rsp+0x50]
001b52a7: movaps xmm6,xmm9
001b52ab: mulsd  xmm6,QWORD PTR [rip+0x4ce135]        # 0x1e5dd2833e8
001b52b3: xorps  xmm9,XMMWORD PTR [rip+0x4cedb5]        # 0x1e5dd284070
001b52bb: mulsd  xmm9,QWORD PTR [rip+0x4ce124]        # 0x1e5dd2833e8
001b52c4: movaps xmm3,xmm6
001b52c7: mulsd  xmm3,xmm8
001b52cc: movaps xmm2,xmm9
001b52d0: mulsd  xmm2,xmm8
001b52d5: mov    DWORD PTR [rsp+0x20],0x3
001b52dd: mov    edx,ebx
001b52df: call   0x1e5dcdb30e0
001b52e4: movaps xmm8,xmm0
001b52e8: lea    rcx,[rsp+0x50]
001b52ed: cmp    QWORD PTR [rsp+0x68],0xf
001b52f3: cmova  rcx,QWORD PTR [rsp+0x50]
001b52f9: movaps xmm3,xmm7
001b52fc: mulsd  xmm3,xmm6
001b5300: mulsd  xmm7,xmm9
001b5305: mov    DWORD PTR [rsp+0x20],0x1
001b530d: movaps xmm2,xmm7
001b5310: mov    edx,ebx
001b5312: call   0x1e5dcdb30e0
001b5317: movaps xmm6,xmm0
001b531a: movsd  xmm1,QWORD PTR [rdi+0x8]
001b531f: movsd  QWORD PTR [rsp+0x38],xmm1
001b5325: mov    eax,DWORD PTR [rdi+0x10]
001b5328: mov    DWORD PTR [rsp+0x40],eax
001b532c: mov    QWORD PTR [rsp+0xc0],0x0
001b5338: mov    DWORD PTR [rsp+0xc8],0x0
001b5343: mov    QWORD PTR [rsp+0x88],0x0
001b534f: mov    DWORD PTR [rsp+0x90],0x0
001b535a: mov    QWORD PTR [rsp+0x70],0x0
001b5363: mov    DWORD PTR [rsp+0x78],0x0
001b536b: lea    r9,[rsp+0x70]
001b5370: lea    r8,[rsp+0x88]
001b5378: lea    rdx,[rsp+0xc0]
001b5380: lea    rcx,[rsp+0x38]
001b5385: call   0x1e5dcc06020
001b538a: movsd  xmm0,QWORD PTR [rsp+0x70]
001b5390: movsd  QWORD PTR [rsp+0xd0],xmm0
001b5399: mov    eax,DWORD PTR [rsp+0x78]
001b539d: mov    DWORD PTR [rsp+0xd8],eax
001b53a4: movaps xmm2,xmm8
001b53a8: lea    rdx,[rsp+0xd0]
001b53b0: lea    rcx,[rsp+0x38]
001b53b5: call   0x1e5dcdb3b10
001b53ba: lea    r9,[rsp+0x70]
001b53bf: lea    r8,[rsp+0x88]
001b53c7: lea    rdx,[rsp+0xc0]
001b53cf: lea    rcx,[rsp+0x38]
001b53d4: call   0x1e5dcc06020
001b53d9: movsd  xmm0,QWORD PTR [rsp+0x88]
001b53e2: movsd  QWORD PTR [rsp+0xd0],xmm0
001b53eb: mov    eax,DWORD PTR [rsp+0x90]
001b53f2: mov    DWORD PTR [rsp+0xd8],eax
001b53f9: movaps xmm2,xmm6
001b53fc: lea    rdx,[rsp+0xd0]
001b5404: lea    rcx,[rsp+0x38]
001b5409: call   0x1e5dcdb3b10
001b540e: movss  xmm3,DWORD PTR [rsp+0x40]
001b5414: subss  xmm3,DWORD PTR [rdi+0x10]
001b5419: mulss  xmm3,xmm13
001b541e: movss  xmm2,DWORD PTR [rsp+0x3c]
001b5424: subss  xmm2,DWORD PTR [rdi+0xc]
001b5429: mulss  xmm2,xmm13
001b542e: movss  xmm1,DWORD PTR [rsp+0x38]
001b5434: subss  xmm1,DWORD PTR [rdi+0x8]
001b5439: mulss  xmm1,xmm13
001b543e: mov    rax,QWORD PTR [rsp+0x2a8]
001b5446: movss  xmm0,DWORD PTR [rax]
001b544a: subss  xmm0,xmm1
001b544e: movss  DWORD PTR [rax],xmm0
001b5452: movss  xmm1,DWORD PTR [rax+0x4]
001b5457: subss  xmm1,xmm2
001b545b: movss  DWORD PTR [rax+0x4],xmm1
001b5460: movss  xmm0,DWORD PTR [rax+0x8]
001b5465: subss  xmm0,xmm3
001b5469: movss  DWORD PTR [rax+0x8],xmm0
001b546e: mov    r8,QWORD PTR [rsp+0x68]
001b5473: cmp    r8,0xf
001b5477: jbe    0x1e5dcdb5489
001b5479: mov    rdx,QWORD PTR [rsp+0x50]
001b547e: lea    rcx,[rsp+0x50]
001b5483: call   0x1e5dcc11830
001b5488: nop
001b5489: cmp    r14,0xf
001b548d: jbe    0x1e5dcdb54a2
001b548f: mov    r8,r14
001b5492: mov    rdx,r15
001b5495: lea    rcx,[rsp+0x98]
001b549d: call   0x1e5dcc11830
001b54a2: jmp    0x1e5dcdb6239
001b54a7: mov    r15b,0x1
001b54aa: mov    BYTE PTR [rip+0x634c53],0x0        # 0x1e5dd3ea104
001b54b1: test   r15b,r15b
001b54b4: je     0x1e5dcdb5aa8
001b54ba: xorps  xmm0,xmm0
001b54bd: movups XMMWORD PTR [rsp+0x50],xmm0
001b54c2: movdqa xmm1,XMMWORD PTR [rip+0x4ce426]        # 0x1e5dd2838f0
001b54ca: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b54d0: mov    eax,DWORD PTR [rip+0x4b8a8a]        # 0x1e5dd26df60
001b54d6: mov    DWORD PTR [rsp+0x50],eax
001b54da: movzx  eax,WORD PTR [rip+0x4b8a83]        # 0x1e5dd26df64
001b54e1: mov    WORD PTR [rsp+0x54],ax
001b54e6: mov    BYTE PTR [rsp+0x56],0x0
001b54eb: lea    r8,[rsp+0x50]
001b54f0: mov    r15,QWORD PTR [rsp+0x38]
001b54f5: mov    rdx,r15
001b54f8: mov    rcx,QWORD PTR [rdi+0x28]
001b54fc: call   0x1e5dcdb3fc0
001b5501: movaps xmm6,xmm0
001b5504: mov    rdx,QWORD PTR [rsp+0x68]
001b5509: cmp    rdx,0xf
001b550d: jbe    0x1e5dcdb5541
001b550f: inc    rdx
001b5512: mov    rcx,QWORD PTR [rsp+0x50]
001b5517: mov    rax,rcx
001b551a: cmp    rdx,0x1000
001b5521: jb     0x1e5dcdb553c
001b5523: add    rdx,0x27
001b5527: mov    rcx,QWORD PTR [rcx-0x8]
001b552b: sub    rax,rcx
001b552e: sub    rax,0x8
001b5532: cmp    rax,0x1f
001b5536: ja     0x1e5dcdb62b7
001b553c: call   0x1e5dd09c290
001b5541: mov    r8,r15
001b5544: mov    rdx,QWORD PTR [rdi+0x28]
001b5548: lea    rcx,[rsp+0xd0]
001b5550: call   0x1e5dcdb3e50
001b5555: mov    r15,rax
001b5558: mov    r12d,0x14
001b555e: mov    DWORD PTR [rsp+0x80],r12d
001b5566: mov    rax,QWORD PTR [rax+0x10]
001b556a: cmp    QWORD PTR [r15+0x18],0xf
001b556f: jbe    0x1e5dcdb5574
001b5571: mov    r15,QWORD PTR [r15]
001b5574: cmp    rax,0xe
001b5578: jb     0x1e5dcdb55a4
001b557a: lea    rbx,[rax+r15*1]
001b557e: mov    r9d,0xe
001b5584: lea    r8,[rip+0x4b89c5]        # 0x1e5dd26df50
001b558b: mov    rdx,rbx
001b558e: mov    rcx,r15
001b5591: call   0x1e5dd09fbb0
001b5596: cmp    rax,rbx
001b5599: je     0x1e5dcdb55a4
001b559b: sub    rax,r15
001b559e: cmp    rax,0xffffffffffffffff
001b55a2: jne    0x1e5dcdb55fe
001b55a4: mov    r8,QWORD PTR [rsp+0x38]
001b55a9: mov    rdx,QWORD PTR [rdi+0x28]
001b55ad: lea    rcx,[rsp+0x50]
001b55b2: call   0x1e5dcdb3e50
001b55b7: mov    r15,rax
001b55ba: mov    r12d,0x1c
001b55c0: mov    rax,QWORD PTR [rax+0x10]
001b55c4: cmp    QWORD PTR [r15+0x18],0xf
001b55c9: jbe    0x1e5dcdb55ce
001b55cb: mov    r15,QWORD PTR [r15]
001b55ce: cmp    rax,0x3
001b55d2: jb     0x1e5dcdb5602
001b55d4: lea    rbx,[rax+r15*1]
001b55d8: mov    r9d,0x3
001b55de: lea    r8,[rip+0x4b8963]        # 0x1e5dd26df48
001b55e5: mov    rdx,rbx
001b55e8: mov    rcx,r15
001b55eb: call   0x1e5dd09fbb0
001b55f0: cmp    rax,rbx
001b55f3: je     0x1e5dcdb5602
001b55f5: sub    rax,r15
001b55f8: cmp    rax,0xffffffffffffffff
001b55fc: je     0x1e5dcdb5602
001b55fe: mov    bl,0x1
001b5600: jmp    0x1e5dcdb5604
001b5602: xor    bl,bl
001b5604: test   r12b,0x8
001b5608: je     0x1e5dcdb565e
001b560a: and    r12d,0xfffffff7
001b560e: mov    rdx,QWORD PTR [rsp+0x68]
001b5613: cmp    rdx,0xf
001b5617: jbe    0x1e5dcdb564b
001b5619: inc    rdx
001b561c: mov    rcx,QWORD PTR [rsp+0x50]
001b5621: mov    rax,rcx
001b5624: cmp    rdx,0x1000
001b562b: jb     0x1e5dcdb5646
001b562d: add    rdx,0x27
001b5631: mov    rcx,QWORD PTR [rcx-0x8]
001b5635: sub    rax,rcx
001b5638: sub    rax,0x8
001b563c: cmp    rax,0x1f
001b5640: ja     0x1e5dcdb62cc
001b5646: call   0x1e5dd09c290
001b564b: movdqa xmm0,XMMWORD PTR [rip+0x4ce23d]        # 0x1e5dd283890
001b5653: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b5659: mov    BYTE PTR [rsp+0x50],0x0
001b565e: test   r12b,0x4
001b5662: je     0x1e5dcdb56a7
001b5664: mov    rdx,QWORD PTR [rsp+0xe8]
001b566c: cmp    rdx,0xf
001b5670: jbe    0x1e5dcdb56a7
001b5672: inc    rdx
001b5675: mov    rcx,QWORD PTR [rsp+0xd0]
001b567d: mov    rax,rcx
001b5680: cmp    rdx,0x1000
001b5687: jb     0x1e5dcdb56a2
001b5689: add    rdx,0x27
001b568d: mov    rcx,QWORD PTR [rcx-0x8]
001b5691: sub    rax,rcx
001b5694: sub    rax,0x8
001b5698: cmp    rax,0x1f
001b569c: ja     0x1e5dcdb62e1
001b56a2: call   0x1e5dd09c290
001b56a7: test   bl,bl
001b56a9: je     0x1e5dcdb5721
001b56ab: xorps  xmm0,xmm0
001b56ae: movups XMMWORD PTR [rsp+0x50],xmm0
001b56b3: movdqa xmm1,XMMWORD PTR [rip+0x4ce215]        # 0x1e5dd2838d0
001b56bb: movdqu XMMWORD PTR [rsp+0x60],xmm1
001b56c1: mov    DWORD PTR [rsp+0x50],0x656e6f43
001b56c9: mov    BYTE PTR [rsp+0x54],0x0
001b56ce: lea    r8,[rsp+0x50]
001b56d3: mov    rdx,QWORD PTR [rsp+0x38]
001b56d8: mov    rcx,QWORD PTR [rdi+0x28]
001b56dc: call   0x1e5dcdb3fc0
001b56e1: movaps xmm6,xmm0
001b56e4: mov    rdx,QWORD PTR [rsp+0x68]
001b56e9: cmp    rdx,0xf
001b56ed: jbe    0x1e5dcdb5721
001b56ef: inc    rdx
001b56f2: mov    rcx,QWORD PTR [rsp+0x50]
001b56f7: mov    rax,rcx
001b56fa: cmp    rdx,0x1000
001b5701: jb     0x1e5dcdb571c
001b5703: add    rdx,0x27
001b5707: mov    rcx,QWORD PTR [rcx-0x8]
001b570b: sub    rax,rcx
001b570e: sub    rax,0x8
001b5712: cmp    rax,0x1f
001b5716: ja     0x1e5dcdb62f6
001b571c: call   0x1e5dd09c290
001b5721: movaps xmm8,xmm6
001b5725: addss  xmm8,xmm6
001b572a: addss  xmm8,xmm6
001b572f: divss  xmm8,DWORD PTR [rip+0x4cdc9c]        # 0x1e5dd2833d4
001b5738: mov    rbx,QWORD PTR [rsp+0x2a0]
001b5740: mov    ecx,DWORD PTR [rbx]
001b5742: call   0x1e5dcc932c0
001b5747: movzx  r12d,al
001b574b: mov    r8,QWORD PTR [rsp+0x38]
001b5750: mov    rdx,QWORD PTR [rdi+0x28]
001b5754: lea    rcx,[rsp+0x50]
001b5759: call   0x1e5dcdb3e50
001b575e: mov    rdi,rax
001b5761: mov    rax,QWORD PTR [rax+0x10]
001b5765: cmp    QWORD PTR [rdi+0x18],0xf
001b576a: jbe    0x1e5dcdb576f
001b576c: mov    rdi,QWORD PTR [rdi]
001b576f: cmp    rax,0xb
001b5773: jb     0x1e5dcdb57a6
001b5775: lea    rbx,[rax+rdi*1]
001b5779: mov    r9d,0xb
001b577f: lea    r8,[rip+0x4b8822]        # 0x1e5dd26dfa8
001b5786: mov    rdx,rbx
001b5789: mov    rcx,rdi
001b578c: call   0x1e5dd09fbb0
001b5791: mov    r15,rax
001b5794: cmp    rax,rbx
001b5797: mov    rbx,QWORD PTR [rsp+0x2a0]
001b579f: je     0x1e5dcdb57a6
001b57a1: sub    r15,rdi
001b57a4: jmp    0x1e5dcdb57a9
001b57a6: mov    r15,rsi
001b57a9: mov    rdx,QWORD PTR [rsp+0x68]
001b57ae: cmp    rdx,0xf
001b57b2: jbe    0x1e5dcdb57e6
001b57b4: inc    rdx
001b57b7: mov    rcx,QWORD PTR [rsp+0x50]
001b57bc: mov    rax,rcx
001b57bf: cmp    rdx,0x1000
001b57c6: jb     0x1e5dcdb57e1
001b57c8: add    rdx,0x27
001b57cc: mov    rcx,QWORD PTR [rcx-0x8]
001b57d0: sub    rax,rcx
001b57d3: sub    rax,0x8
001b57d7: cmp    rax,0x1f
001b57db: ja     0x1e5dcdb630b
001b57e1: call   0x1e5dd09c290
001b57e6: movdqa xmm0,XMMWORD PTR [rip+0x4ce0a2]        # 0x1e5dd283890
001b57ee: movdqu XMMWORD PTR [rsp+0x60],xmm0
001b57f4: mov    BYTE PTR [rsp+0x50],0x0
001b57f9: cmp    r15,0xffffffffffffffff
001b57fd: je     0x1e5dcdb580a
001b57ff: mov    ecx,DWORD PTR [rbx]
001b5801: call   0x1e5dcc932c0
001b5806: movzx  r12d,al
001b580a: mov    ecx,r12d
001b580d: call   QWORD PTR [rip+0x9b8f9d]        # 0x1e5dd76e7b0
001b5813: mov    rbx,QWORD PTR [rip+0x9b8f5e]        # 0x1e5dd76e778
001b581a: movss  xmm6,DWORD PTR [rip+0x4cd9fe]        # 0x1e5dd283220
001b5822: movaps xmm1,xmm6
001b5825: movss  xmm7,DWORD PTR [rip+0x4cdf2f]        # 0x1e5dd28375c
001b582d: movaps xmm0,xmm7
001b5830: call   rbx
001b5832: movaps xmm10,xmm0
001b5836: movaps xmm1,xmm6
001b5839: movaps xmm0,xmm7
001b583c: call   rbx
001b583e: movaps xmm9,xmm0
001b5842: addss  xmm9,xmm10
001b5847: mov    rbx,QWORD PTR [rip+0x9b8f2a]        # 0x1e5dd76e778
001b584e: movaps xmm1,xmm6
001b5851: movaps xmm0,xmm7
001b5854: call   rbx
001b5856: movaps xmm10,xmm0
001b585a: movaps xmm1,xmm6
001b585d: movaps xmm0,xmm7
001b5860: call   rbx
001b5862: movaps xmm6,xmm0
001b5865: addss  xmm6,xmm10
001b586a: movaps xmm1,xmm8
001b586e: mulss  xmm1,xmm12
001b5873: movaps xmm2,xmm1
001b5876: mulss  xmm2,xmm9
001b587b: mulss  xmm1,xmm6
001b587f: movaps xmm0,xmm8
001b5883: mulss  xmm0,DWORD PTR [rip+0x4cda25]        # 0x1e5dd2832b0
001b588b: mulss  xmm0,xmm9
001b5890: movaps xmm7,xmm12
001b5894: subss  xmm7,xmm0
001b5898: addss  xmm7,xmm1
001b589c: subss  xmm7,xmm12
001b58a1: movaps xmm9,xmm2
001b58a5: addss  xmm9,DWORD PTR [rip+0x4cda02]        # 0x1e5dd2832b0
001b58ae: addss  xmm9,xmm1
001b58b3: subss  xmm9,xmm12
001b58b8: mulss  xmm6,xmm8
001b58bd: addss  xmm2,xmm12
001b58c2: addss  xmm6,xmm2
001b58c6: subss  xmm6,xmm12
001b58cb: xorps  xmm6,XMMWORD PTR [rip+0x4ce7ae]        # 0x1e5dd284080
001b58d2: movaps xmm1,xmm9
001b58d6: mulss  xmm1,xmm9
001b58db: movaps xmm0,xmm7
001b58de: mulss  xmm0,xmm7
001b58e2: addss  xmm1,xmm0
001b58e6: xorps  xmm0,xmm0
001b58e9: ucomiss xmm0,xmm1
001b58ec: ja     0x1e5dcdb58f7
001b58ee: xorps  xmm0,xmm0
001b58f1: sqrtss xmm0,xmm1
001b58f5: jmp    0x1e5dcdb58ff
001b58f7: movaps xmm0,xmm1
001b58fa: call   0x1e5dd1695e0
001b58ff: movaps xmm1,xmm0
001b5902: movaps xmm0,xmm6
001b5905: call   0x1e5dd166610
001b590a: movaps xmm8,xmm0
001b590e: mulss  xmm8,DWORD PTR [rip+0x4cdcad]        # 0x1e5dd2835c4
001b5917: movaps xmm1,xmm9
001b591b: movaps xmm0,xmm7
001b591e: call   0x1e5dd166610
001b5923: movaps xmm7,xmm0
001b5926: mulss  xmm7,DWORD PTR [rip+0x4cdc96]        # 0x1e5dd2835c4
001b592e: lea    rdx,[rip+0x48deab]        # 0x1e5dd2437e0
001b5935: mov    rbx,QWORD PTR [rsp+0x298]
001b593d: mov    rcx,rbx
001b5940: call   0x1e5dcc06cb0
001b5945: test   rax,rax
001b5948: jne    0x1e5dcdb5958
001b594a: movaps xmm0,xmm12
001b594e: movaps xmm3,xmm12
001b5952: movaps xmm2,xmm12
001b5956: jmp    0x1e5dcdb597f
001b5958: movsd  xmm1,QWORD PTR [rax+rbx*1]
001b595d: movss  xmm2,DWORD PTR [rax+rbx*1+0x8]
001b5963: movaps xmm0,xmm1
001b5966: shufps xmm0,xmm0,0x55
001b596a: movaps xmm3,xmm0
001b596d: movsd  QWORD PTR [rsp+0xd0],xmm1
001b5976: movss  xmm0,DWORD PTR [rsp+0xd0]
001b597f: addss  xmm8,xmm0
001b5984: movss  DWORD PTR [rsp+0xc0],xmm8
001b598e: addss  xmm7,xmm3
001b5992: movss  DWORD PTR [rsp+0xc4],xmm7
001b599b: addss  xmm2,xmm12
001b59a0: movss  DWORD PTR [rsp+0xc8],xmm2
001b59a9: mov    DWORD PTR [rsp+0xb8],0x42b20000
001b59b4: movss  xmm1,DWORD PTR [rip+0x4cddfc]        # 0x1e5dd2837b8
001b59bc: mov    DWORD PTR [rsp+0x70],0xc2b20000
001b59c4: lea    rcx,[rsp+0x70]
001b59c9: lea    rax,[rsp+0xc0]
001b59d1: comiss xmm1,xmm8
001b59d5: cmovbe rcx,rax
001b59d9: lea    rax,[rsp+0xb8]
001b59e1: comiss xmm8,DWORD PTR [rip+0x4cdc1f]        # 0x1e5dd283608
001b59e9: cmovbe rax,rcx
001b59ed: movss  xmm6,DWORD PTR [rax]
001b59f1: movss  xmm9,DWORD PTR [rip+0x4cdc56]        # 0x1e5dd283650
001b59fa: addss  xmm7,xmm9
001b59ff: movss  xmm8,DWORD PTR [rip+0x4cdc98]        # 0x1e5dd2836a0
001b5a08: movaps xmm1,xmm8
001b5a0c: movaps xmm0,xmm7
001b5a0f: call   0x1e5dd167440
001b5a14: movaps xmm2,xmm0
001b5a17: comiss xmm12,xmm2
001b5a1b: jbe    0x1e5dcdb5a22
001b5a1d: addss  xmm2,xmm8
001b5a22: mulss  xmm6,xmm13
001b5a27: mov    rax,QWORD PTR [rsp+0x2a8]
001b5a2f: movss  xmm1,DWORD PTR [rax]
001b5a33: subss  xmm1,xmm6
001b5a37: movss  DWORD PTR [rax],xmm1
001b5a3b: subss  xmm2,xmm9
001b5a40: mulss  xmm2,xmm13
001b5a45: movss  xmm0,DWORD PTR [rax+0x4]
001b5a4a: subss  xmm0,xmm2
001b5a4e: movss  DWORD PTR [rax+0x4],xmm0
001b5a53: mulss  xmm13,xmm12
001b5a58: movss  xmm0,DWORD PTR [rax+0x8]
001b5a5d: subss  xmm0,xmm13
001b5a62: movss  DWORD PTR [rax+0x8],xmm0
001b5a67: cmp    r14,0xf
001b5a6b: jbe    0x1e5dcdb5aa3
001b5a6d: lea    rdx,[r14+0x1]
001b5a71: mov    rcx,QWORD PTR [rsp+0x98]
001b5a79: mov    rax,rcx
001b5a7c: cmp    rdx,0x1000
001b5a83: jb     0x1e5dcdb5a9e
001b5a85: add    rdx,0x27
001b5a89: mov    rcx,QWORD PTR [rcx-0x8]
001b5a8d: sub    rax,rcx
001b5a90: sub    rax,0x8
001b5a94: cmp    rax,0x1f
001b5a98: ja     0x1e5dcdb6320
001b5a9e: call   0x1e5dd09c290
001b5aa3: jmp    0x1e5dcdb6239
001b5aa8: xor    cl,cl
001b5aaa: xor    al,al
001b5aac: xor    r13b,r13b
001b5aaf: mov    r15,QWORD PTR [rsp+0x98]
001b5ab7: cmp    BYTE PTR [rsp+0x4a],0x0
001b5abc: je     0x1e5dcdb5adc
001b5abe: cmp    r14,0xf
001b5ac2: jbe    0x1e5dcdb5ad7
001b5ac4: mov    r8,r14
001b5ac7: mov    rdx,r15
001b5aca: lea    rcx,[rsp+0x98]
001b5ad2: call   0x1e5dcc11830
001b5ad7: jmp    0x1e5dcdb6239
001b5adc: mov    BYTE PTR [rip+0x634621],0x1        # 0x1e5dd3ea104
001b5ae3: test   r12b,r12b
001b5ae6: je     0x1e5dcdb5d86
001b5aec: mov    BYTE PTR [rip+0x634611],0x0        # 0x1e5dd3ea104
001b5af3: mov    r12,QWORD PTR [rsp+0x38]
001b5af8: mov    rdx,r12
001b5afb: mov    rcx,rdi
001b5afe: call   0x1e5dcdb2d20
001b5b03: movaps xmm7,xmm0
001b5b06: ucomiss xmm7,xmm12
001b5b0a: jp     0x1e5dcdb5b2c
001b5b0c: jne    0x1e5dcdb5b2c
001b5b0e: cmp    r14,0xf
001b5b12: jbe    0x1e5dcdb5b27
001b5b14: mov    r8,r14
001b5b17: mov    rdx,r15
001b5b1a: lea    rcx,[rsp+0x98]
001b5b22: call   0x1e5dcc11830
001b5b27: jmp    0x1e5dcdb6239
001b5b2c: mov    rdx,r12
001b5b2f: mov    rcx,rdi
001b5b32: call   0x1e5dcdb2f50
001b5b37: movaps xmm6,xmm0
001b5b3a: ucomiss xmm6,xmm12
001b5b3e: jp     0x1e5dcdb5b60
001b5b40: jne    0x1e5dcdb5b60
001b5b42: cmp    r14,0xf
001b5b46: jbe    0x1e5dcdb5b5b
001b5b48: mov    r8,r14
001b5b4b: mov    rdx,r15
001b5b4e: lea    rcx,[rsp+0x98]
001b5b56: call   0x1e5dcc11830
001b5b5b: jmp    0x1e5dcdb6239
001b5b60: mov    r13,QWORD PTR [rsp+0x2a8]
001b5b68: movsd  xmm0,QWORD PTR [r13+0x0]
001b5b6e: movsd  QWORD PTR [rsp+0xd0],xmm0
001b5b77: mov    eax,DWORD PTR [r13+0x8]
001b5b7b: mov    DWORD PTR [rsp+0x70],eax
001b5b7f: mov    QWORD PTR [rsp+0x88],0x0
001b5b8b: mov    DWORD PTR [rsp+0x90],0x0
001b5b96: lea    rdx,[rsp+0x88]
001b5b9e: mov    rcx,r13
001b5ba1: call   0x1e5dcc05f00
001b5ba6: movss  xmm0,DWORD PTR [rsp+0x88]
001b5baf: movss  DWORD PTR [rsp+0x38],xmm0
001b5bb5: movss  xmm1,DWORD PTR [rsp+0x8c]
001b5bbe: movss  DWORD PTR [rsp+0x3c],xmm1
001b5bc4: movss  xmm0,DWORD PTR [rsp+0x90]
001b5bcd: movss  DWORD PTR [rsp+0x40],xmm0
001b5bd3: mov    rax,QWORD PTR [rsp+0x2a0]
001b5bdb: mov    ecx,DWORD PTR [rax]
001b5bdd: call   0x1e5dcc932c0
001b5be2: mov    esi,eax
001b5be4: btr    esi,0x1f
001b5be8: mov    rcx,r12
001b5beb: call   0x1e5dcc07330
001b5bf0: mov    ebx,eax
001b5bf2: mov    rax,QWORD PTR [rsp+0x2a0]
001b5bfa: mov    ecx,DWORD PTR [rax]
001b5bfc: mov    DWORD PTR [rsp+0x20],ecx
001b5c00: movsd  xmm8,QWORD PTR [rip+0x4cd8bf]        # 0x1e5dd2834c8
001b5c09: movaps xmm3,xmm8
001b5c0d: movsd  xmm9,QWORD PTR [rip+0x4cdb82]        # 0x1e5dd283798
001b5c16: movaps xmm2,xmm9
001b5c1a: mov    edx,esi
001b5c1c: lea    rcx,[rip+0x48df1d]        # 0x1e5dd243b40
001b5c23: call   0x1e5dcdb30e0
001b5c28: movaps xmm1,xmm0
001b5c2b: mov    eax,0x22ac8a53
001b5c30: imul   ebx
001b5c32: sar    edx,0xc
001b5c35: mov    eax,edx
001b5c37: shr    eax,0x1f
001b5c3a: add    edx,eax
001b5c3c: imul   eax,edx,0x7621
001b5c42: sub    ebx,eax
001b5c44: movd   xmm0,ebx
001b5c48: cvtdq2ps xmm0,xmm0
001b5c4b: mulss  xmm0,xmm1
001b5c4f: call   0x1e5dd0d3330
001b5c54: xorps  xmm1,xmm1
001b5c57: cvtss2sd xmm1,xmm0
001b5c5b: mov    rcx,QWORD PTR [rdi+0x30]
001b5c5f: call   0x1e5dcdb1a10
001b5c64: movaps xmm2,xmm6
001b5c67: lea    rdx,[rsp+0x38]
001b5c6c: mov    rcx,rdi
001b5c6f: call   0x1e5dcdb3670
001b5c74: mov    rdx,r13
001b5c77: lea    rcx,[rsp+0x38]
001b5c7c: call   0x1e5dcc06330
001b5c81: mov    rcx,r12
001b5c84: call   0x1e5dcc07330
001b5c89: mov    ebx,eax
001b5c8b: mov    rax,QWORD PTR [rsp+0x2a0]
001b5c93: mov    ecx,DWORD PTR [rax]
001b5c95: mov    DWORD PTR [rsp+0x20],ecx
001b5c99: movaps xmm3,xmm8
001b5c9d: movaps xmm2,xmm9
001b5ca1: mov    edx,esi
001b5ca3: lea    rcx,[rip+0x48de86]        # 0x1e5dd243b30
001b5caa: call   0x1e5dcdb30e0
001b5caf: movaps xmm1,xmm0
001b5cb2: mov    eax,0x22ac8a53
001b5cb7: imul   ebx
001b5cb9: sar    edx,0xc
001b5cbc: mov    eax,edx
001b5cbe: shr    eax,0x1f
001b5cc1: add    edx,eax
001b5cc3: imul   eax,edx,0x7621
001b5cc9: sub    ebx,eax
001b5ccb: movd   xmm0,ebx
001b5ccf: cvtdq2ps xmm0,xmm0
001b5cd2: mulss  xmm0,xmm1
001b5cd6: call   0x1e5dd0d3330
001b5cdb: xorps  xmm1,xmm1
001b5cde: cvtss2sd xmm1,xmm0
001b5ce2: mov    rcx,QWORD PTR [rdi+0x30]
001b5ce6: call   0x1e5dcdb1a10
001b5ceb: movaps xmm2,xmm7
001b5cee: lea    rdx,[rsp+0x38]
001b5cf3: mov    rcx,rdi
001b5cf6: call   0x1e5dcdb3670
001b5cfb: mov    rdx,r13
001b5cfe: lea    rcx,[rsp+0x38]
001b5d03: call   0x1e5dcc06330
001b5d08: movss  xmm1,DWORD PTR [rsp+0xd0]
001b5d11: movaps xmm0,xmm1
001b5d14: subss  xmm0,DWORD PTR [r13+0x0]
001b5d1a: mulss  xmm0,xmm13
001b5d1f: subss  xmm1,xmm0
001b5d23: movss  DWORD PTR [r13+0x0],xmm1
001b5d29: movss  xmm2,DWORD PTR [rsp+0xd4]
001b5d32: movaps xmm0,xmm2
001b5d35: subss  xmm0,DWORD PTR [r13+0x4]
001b5d3b: mulss  xmm0,xmm13
001b5d40: subss  xmm2,xmm0
001b5d44: movss  DWORD PTR [r13+0x4],xmm2
001b5d4a: movss  xmm1,DWORD PTR [rsp+0x70]
001b5d50: movaps xmm0,xmm1
001b5d53: subss  xmm0,DWORD PTR [r13+0x8]
001b5d59: mulss  xmm0,xmm13
001b5d5e: subss  xmm1,xmm0
001b5d62: movss  DWORD PTR [r13+0x8],xmm1
001b5d68: cmp    r14,0xf
001b5d6c: jbe    0x1e5dcdb5d81
001b5d6e: mov    r8,r14
001b5d71: mov    rdx,r15
001b5d74: lea    rcx,[rsp+0x98]
001b5d7c: call   0x1e5dcc11830
001b5d81: jmp    0x1e5dcdb6239
001b5d86: test   al,al
001b5d88: je     0x1e5dcdb5e6f
001b5d8e: mov    BYTE PTR [rip+0x63436f],0x0        # 0x1e5dd3ea104
001b5d95: mov    rcx,QWORD PTR [rdi+0x28]
001b5d99: mov    rax,QWORD PTR [rcx]
001b5d9c: xor    edx,edx
001b5d9e: call   QWORD PTR [rax+0x130]
001b5da4: mov    rcx,QWORD PTR [rdi+0x28]
001b5da8: mov    rax,QWORD PTR [rcx]
001b5dab: lea    r8,[rip+0x491a6a]        # 0x1e5dd24781c
001b5db2: mov    edx,esi
001b5db4: call   QWORD PTR [rax+0x20]
001b5db7: mov    rbx,QWORD PTR [rdi+0x28]
001b5dbb: mov    rax,QWORD PTR [rbx]
001b5dbe: mov    r12,QWORD PTR [rax+0xf0]
001b5dc5: mov    rcx,QWORD PTR [rsp+0x38]
001b5dca: call   0x1e5dcc07330
001b5dcf: movd   xmm1,eax
001b5dd3: cvtdq2pd xmm1,xmm1
001b5dd7: mov    rcx,rbx
001b5dda: call   r12
001b5ddd: mov    rcx,QWORD PTR [rdi+0x28]
001b5de1: mov    rax,QWORD PTR [rcx]
001b5de4: xor    r9d,r9d
001b5de7: mov    edx,0x1
001b5dec: mov    r8d,edx
001b5def: call   QWORD PTR [rax+0x58]
001b5df2: mov    rcx,QWORD PTR [rdi+0x28]
001b5df6: mov    rax,QWORD PTR [rcx]
001b5df9: mov    edx,esi
001b5dfb: call   QWORD PTR [rax+0x8]
001b5dfe: mov    rcx,QWORD PTR [rdi+0x28]
001b5e02: mov    rax,QWORD PTR [rcx]
001b5e05: lea    r8,[rip+0x4b81b4]        # 0x1e5dd26dfc0
001b5e0c: mov    edx,esi
001b5e0e: call   QWORD PTR [rax+0x20]
001b5e11: mov    rcx,QWORD PTR [rdi+0x28]
001b5e15: mov    rax,QWORD PTR [rcx]
001b5e18: mov    edx,esi
001b5e1a: call   QWORD PTR [rax+0xc0]
001b5e20: movaps xmm6,xmm0
001b5e23: mov    rbx,QWORD PTR [rdi+0x28]
001b5e27: mov    rax,QWORD PTR [rbx]
001b5e2a: mov    rdi,QWORD PTR [rax+0x10]
001b5e2e: mov    rcx,rbx
001b5e31: call   QWORD PTR [rax]
001b5e33: mov    edx,eax
001b5e35: mov    rcx,rbx
001b5e38: call   rdi
001b5e3a: xorps  xmm0,xmm0
001b5e3d: cvtsd2ss xmm0,xmm6
001b5e41: cvtps2pd xmm1,xmm0
001b5e44: mulsd  xmm1,QWORD PTR [rip+0x4cd4ec]        # 0x1e5dd283338
001b5e4c: cvtpd2ps xmm0,xmm1
001b5e50: movss  DWORD PTR [rip+0x9b5918],xmm0        # 0x1e5dd76b770
001b5e58: movss  DWORD PTR [rip+0x9b5914],xmm0        # 0x1e5dd76b774
001b5e60: mov    DWORD PTR [rip+0x9b590e],0x0        # 0x1e5dd76b778
001b5e6a: jmp    0x1e5dcdb621f
001b5e6f: test   cl,cl
001b5e71: je     0x1e5dcdb6004
001b5e77: mov    BYTE PTR [rip+0x634286],0x0        # 0x1e5dd3ea104
001b5e7e: mov    rcx,QWORD PTR [rdi+0x28]
001b5e82: mov    rax,QWORD PTR [rcx]
001b5e85: xor    edx,edx
001b5e87: call   QWORD PTR [rax+0x130]
001b5e8d: mov    rcx,QWORD PTR [rdi+0x28]
001b5e91: mov    rax,QWORD PTR [rcx]
001b5e94: lea    r8,[rip+0x491981]        # 0x1e5dd24781c
001b5e9b: mov    edx,esi
001b5e9d: call   QWORD PTR [rax+0x20]
001b5ea0: mov    rbx,QWORD PTR [rdi+0x28]
001b5ea4: mov    rax,QWORD PTR [rbx]
001b5ea7: mov    r12,QWORD PTR [rax+0xf0]
001b5eae: mov    rcx,QWORD PTR [rsp+0x38]
001b5eb3: call   0x1e5dcc07330
001b5eb8: movd   xmm1,eax
001b5ebc: cvtdq2pd xmm1,xmm1
001b5ec0: mov    rcx,rbx
001b5ec3: call   r12
001b5ec6: mov    rcx,QWORD PTR [rdi+0x28]
001b5eca: mov    rax,QWORD PTR [rcx]
001b5ecd: xor    r9d,r9d
001b5ed0: mov    edx,0x1
001b5ed5: mov    r8d,edx
001b5ed8: call   QWORD PTR [rax+0x58]
001b5edb: mov    rcx,QWORD PTR [rdi+0x28]
001b5edf: mov    rax,QWORD PTR [rcx]
001b5ee2: mov    edx,esi
001b5ee4: call   QWORD PTR [rax+0x8]
001b5ee7: mov    rcx,QWORD PTR [rdi+0x28]
001b5eeb: mov    rax,QWORD PTR [rcx]
001b5eee: lea    r8,[rip+0x4b80c3]        # 0x1e5dd26dfb8
001b5ef5: mov    edx,esi
001b5ef7: call   QWORD PTR [rax+0x20]
001b5efa: mov    rcx,QWORD PTR [rdi+0x28]
001b5efe: mov    rax,QWORD PTR [rcx]
001b5f01: mov    edx,esi
001b5f03: call   QWORD PTR [rax+0xc0]
001b5f09: xorps  xmm6,xmm6
001b5f0c: cvtsd2ss xmm6,xmm0
001b5f10: mov    rbx,QWORD PTR [rdi+0x28]
001b5f14: mov    rax,QWORD PTR [rbx]
001b5f17: mov    rsi,QWORD PTR [rax+0x10]
001b5f1b: mov    rcx,rbx
001b5f1e: call   QWORD PTR [rax]
001b5f20: mov    edx,eax
001b5f22: mov    rcx,rbx
001b5f25: call   rsi
001b5f27: test   r13b,r13b
001b5f2a: jne    0x1e5dcdb5f4c
001b5f2c: mov    rax,QWORD PTR [rsp+0x2a0]
001b5f34: test   BYTE PTR [rax+0x20],0x4
001b5f38: je     0x1e5dcdb5f42
001b5f3a: mulss  xmm6,DWORD PTR [rip+0x4cd33e]        # 0x1e5dd283280
001b5f42: movd   xmm1,DWORD PTR [rax]
001b5f46: cvtdq2pd xmm1,xmm1
001b5f4a: jmp    0x1e5dcdb5f6d
001b5f4c: mov    rcx,QWORD PTR [rsp+0x298]
001b5f54: call   0x1e5dcc13080
001b5f59: movd   xmm1,eax
001b5f5d: cvtdq2pd xmm1,xmm1
001b5f61: mov    rax,QWORD PTR [rip+0x634950]        # 0x1e5dd3ea8b8
001b5f68: mulsd  xmm1,QWORD PTR [rax+0x28]
001b5f6d: mov    rcx,QWORD PTR [rdi+0x30]
001b5f71: call   0x1e5dcdb1a10
001b5f76: cvtps2pd xmm7,xmm6
001b5f79: xorps  xmm6,XMMWORD PTR [rip+0x4ce100]        # 0x1e5dd284080
001b5f80: xorps  xmm8,xmm8
001b5f84: cvtss2sd xmm8,xmm6
001b5f89: movaps xmm2,xmm7
001b5f8c: movaps xmm1,xmm8
001b5f90: mov    rcx,QWORD PTR [rdi+0x30]
001b5f94: call   0x1e5dcdb1ab0
001b5f99: movaps xmm6,xmm0
001b5f9c: movaps xmm2,xmm7
001b5f9f: movaps xmm1,xmm8
001b5fa3: mov    rcx,QWORD PTR [rdi+0x30]
001b5fa7: call   0x1e5dcdb1ab0
001b5fac: movaps xmm3,xmm0
001b5faf: mulss  xmm6,DWORD PTR [rip+0x4cd5ad]        # 0x1e5dd283564
001b5fb7: mulss  xmm6,xmm13
001b5fbc: mov    rax,QWORD PTR [rsp+0x2a8]
001b5fc4: movss  xmm1,DWORD PTR [rax]
001b5fc8: subss  xmm1,xmm6
001b5fcc: movss  DWORD PTR [rax],xmm1
001b5fd0: mulss  xmm3,DWORD PTR [rip+0x4cd58c]        # 0x1e5dd283564
001b5fd8: mulss  xmm3,xmm13
001b5fdd: movss  xmm0,DWORD PTR [rax+0x4]
001b5fe2: subss  xmm0,xmm3
001b5fe6: movss  DWORD PTR [rax+0x4],xmm0
001b5feb: mulss  xmm13,xmm12
001b5ff0: movss  xmm0,DWORD PTR [rax+0x8]
001b5ff5: subss  xmm0,xmm13
001b5ffa: movss  DWORD PTR [rax+0x8],xmm0
001b5fff: jmp    0x1e5dcdb621f
001b6004: lea    rcx,[rip+0x9b5765]        # 0x1e5dd76b770
001b600b: call   0x1e5dcc05db0
001b6010: test   al,al
001b6012: je     0x1e5dcdb6032
001b6014: cmp    r14,0xf
001b6018: jbe    0x1e5dcdb602d
001b601a: mov    r8,r14
001b601d: mov    rdx,r15
001b6020: lea    rcx,[rsp+0x98]
001b6028: call   0x1e5dcc11830
001b602d: jmp    0x1e5dcdb6239
001b6032: mov    rbx,QWORD PTR [rsp+0x2a0]
001b603a: mov    ecx,DWORD PTR [rbx]
001b603c: call   0x1e5dcc932c0
001b6041: movzx  ecx,al
001b6044: mov    DWORD PTR [rbx+0x2c],ecx
001b6047: cmp    ecx,0x27
001b604a: jne    0x1e5dcdb6054
001b604c: mov    ecx,0x29
001b6051: mov    DWORD PTR [rbx+0x2c],ecx
001b6054: call   QWORD PTR [rip+0x9b8756]        # 0x1e5dd76e7b0
001b605a: mov    rbx,QWORD PTR [rip+0x9b8717]        # 0x1e5dd76e778
001b6061: movss  xmm6,DWORD PTR [rip+0x4cd1b7]        # 0x1e5dd283220
001b6069: movaps xmm1,xmm6
001b606c: movss  xmm7,DWORD PTR [rip+0x4cd6e8]        # 0x1e5dd28375c
001b6074: movaps xmm0,xmm7
001b6077: call   rbx
001b6079: movaps xmm9,xmm0
001b607d: movaps xmm1,xmm6
001b6080: movaps xmm0,xmm7
001b6083: call   rbx
001b6085: movaps xmm8,xmm0
001b6089: addss  xmm8,xmm9
001b608e: mov    rbx,QWORD PTR [rip+0x9b86e3]        # 0x1e5dd76e778
001b6095: movaps xmm1,xmm6
001b6098: movaps xmm0,xmm7
001b609b: call   rbx
001b609d: movaps xmm9,xmm0
001b60a1: movaps xmm1,xmm6
001b60a4: movaps xmm0,xmm7
001b60a7: call   rbx
001b60a9: movaps xmm6,xmm0
001b60ac: mov    QWORD PTR [rsp+0x38],0x0
001b60b5: mov    DWORD PTR [rsp+0x40],0x0
001b60bd: mov    QWORD PTR [rsp+0x88],0x0
001b60c9: mov    DWORD PTR [rsp+0x90],0x0
001b60d4: mov    QWORD PTR [rsp+0x70],0x0
001b60dd: mov    DWORD PTR [rsp+0x78],0x0
001b60e5: lea    r9,[rsp+0x70]
001b60ea: lea    r8,[rsp+0x88]
001b60f2: lea    rdx,[rsp+0x38]
001b60f7: mov    rdi,QWORD PTR [rsp+0x2a8]
001b60ff: mov    rcx,rdi
001b6102: call   0x1e5dcc06020
001b6107: movss  xmm3,DWORD PTR [rip+0x9b5661]        # 0x1e5dd76b770
001b610f: xorps  xmm3,XMMWORD PTR [rip+0x4cdf6a]        # 0x1e5dd284080
001b6116: mulss  xmm3,xmm8
001b611b: addss  xmm6,xmm9
001b6120: movss  xmm0,DWORD PTR [rip+0x9b564c]        # 0x1e5dd76b774
001b6128: xorps  xmm0,XMMWORD PTR [rip+0x4cdf51]        # 0x1e5dd284080
001b612f: mulss  xmm6,xmm0
001b6133: movaps xmm1,xmm3
001b6136: mulss  xmm1,DWORD PTR [rsp+0x88]
001b613f: addss  xmm1,DWORD PTR [rsp+0x38]
001b6145: movaps xmm0,xmm6
001b6148: mulss  xmm0,DWORD PTR [rsp+0x70]
001b614e: addss  xmm1,xmm0
001b6152: movss  DWORD PTR [rsp+0xc0],xmm1
001b615b: movaps xmm2,xmm3
001b615e: mulss  xmm2,DWORD PTR [rsp+0x8c]
001b6167: addss  xmm2,DWORD PTR [rsp+0x3c]
001b616d: movaps xmm0,xmm6
001b6170: mulss  xmm0,DWORD PTR [rsp+0x74]
001b6176: addss  xmm2,xmm0
001b617a: movss  DWORD PTR [rsp+0xc4],xmm2
001b6183: mulss  xmm3,DWORD PTR [rsp+0x90]
001b618c: addss  xmm3,DWORD PTR [rsp+0x40]
001b6192: mulss  xmm6,DWORD PTR [rsp+0x78]
001b6198: addss  xmm3,xmm6
001b619c: movss  DWORD PTR [rsp+0xc8],xmm3
001b61a5: lea    rcx,[rsp+0xc0]
001b61ad: call   0x1e5dcdb1800
001b61b2: movsd  xmm6,QWORD PTR [rdi]
001b61b6: mov    ebx,DWORD PTR [rdi+0x8]
001b61b9: mov    rdx,rdi
001b61bc: lea    rcx,[rsp+0xc0]
001b61c4: call   0x1e5dcc06330
001b61c9: movsd  QWORD PTR [rsp+0xd0],xmm6
001b61d2: movaps xmm0,xmm6
001b61d5: subss  xmm0,DWORD PTR [rdi]
001b61d9: mulss  xmm0,xmm13
001b61de: subss  xmm6,xmm0
001b61e2: movss  DWORD PTR [rdi],xmm6
001b61e6: movss  xmm1,DWORD PTR [rsp+0xd4]
001b61ef: movaps xmm0,xmm1
001b61f2: subss  xmm0,DWORD PTR [rdi+0x4]
001b61f7: mulss  xmm0,xmm13
001b61fc: subss  xmm1,xmm0
001b6200: movss  DWORD PTR [rdi+0x4],xmm1
001b6205: movd   xmm2,ebx
001b6209: movaps xmm0,xmm2
001b620c: subss  xmm0,DWORD PTR [rdi+0x8]
001b6211: mulss  xmm0,xmm13
001b6216: subss  xmm2,xmm0
001b621a: movss  DWORD PTR [rdi+0x8],xmm2
001b621f: cmp    r14,0xf
001b6223: jbe    0x1e5dcdb6239
001b6225: mov    r8,r14
001b6228: mov    rdx,r15
001b622b: lea    rcx,[rsp+0x98]
001b6233: call   0x1e5dcc11830
001b6238: nop
001b6239: lea    r11,[rsp+0x250]
001b6241: movaps xmm6,XMMWORD PTR [r11-0x10]
001b6246: movaps xmm7,XMMWORD PTR [r11-0x20]
001b624b: movaps xmm8,XMMWORD PTR [r11-0x30]
001b6250: movaps xmm9,XMMWORD PTR [r11-0x40]
001b6255: movaps xmm10,XMMWORD PTR [r11-0x50]
001b625a: movaps xmm12,XMMWORD PTR [r11-0x60]
001b625f: movaps xmm13,XMMWORD PTR [r11-0x70]
001b6264: mov    rsp,r11
001b6267: pop    r15
001b6269: pop    r14
001b626b: pop    r13
001b626d: pop    r12
001b626f: pop    rdi
001b6270: pop    rsi
001b6271: pop    rbx
001b6272: ret
001b6273: mov    QWORD PTR [rsp+0x20],r13
001b6278: xor    r9d,r9d
001b627b: xor    r8d,r8d
001b627e: xor    edx,edx
001b6280: xor    ecx,ecx
001b6282: call   0x1e5dd0c2024
001b6287: nop
001b6288: call   0x1e5dcc05ce0
001b628d: mov    QWORD PTR [rsp+0x20],r13
001b6292: xor    r9d,r9d
001b6295: xor    r8d,r8d
001b6298: xor    edx,edx
001b629a: xor    ecx,ecx
001b629c: call   0x1e5dd0c2024
001b62a1: int3
001b62a2: mov    QWORD PTR [rsp+0x20],r13
001b62a7: xor    r9d,r9d
001b62aa: xor    r8d,r8d
001b62ad: xor    edx,edx
001b62af: xor    ecx,ecx
001b62b1: call   0x1e5dd0c2024
001b62b6: int3
001b62b7: mov    QWORD PTR [rsp+0x20],r13
001b62bc: xor    r9d,r9d
001b62bf: xor    r8d,r8d
001b62c2: xor    edx,edx
001b62c4: xor    ecx,ecx
001b62c6: call   0x1e5dd0c2024
001b62cb: nop
001b62cc: mov    QWORD PTR [rsp+0x20],r13
001b62d1: xor    r9d,r9d
001b62d4: xor    r8d,r8d
001b62d7: xor    edx,edx
001b62d9: xor    ecx,ecx
001b62db: call   0x1e5dd0c2024
001b62e0: nop
001b62e1: mov    QWORD PTR [rsp+0x20],r13
001b62e6: xor    r9d,r9d
001b62e9: xor    r8d,r8d
001b62ec: xor    edx,edx
001b62ee: xor    ecx,ecx
001b62f0: call   0x1e5dd0c2024
001b62f5: int3
001b62f6: mov    QWORD PTR [rsp+0x20],r13
001b62fb: xor    r9d,r9d
001b62fe: xor    r8d,r8d
001b6301: xor    edx,edx
001b6303: xor    ecx,ecx
001b6305: call   0x1e5dd0c2024
001b630a: int3
001b630b: mov    QWORD PTR [rsp+0x20],r13
001b6310: xor    r9d,r9d
001b6313: xor    r8d,r8d
001b6316: xor    edx,edx
001b6318: xor    ecx,ecx
001b631a: call   0x1e5dd0c2024
001b631f: nop
001b6320: mov    QWORD PTR [rsp+0x20],r13
001b6325: xor    r9d,r9d
001b6328: xor    r8d,r8d
001b632b: xor    edx,edx
