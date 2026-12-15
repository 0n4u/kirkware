; FUN_1e5dcc163b0 RVA 0x163b0 Ghidra declared body 2504 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
000163b0: mov    QWORD PTR [rsp+0x10],rbx
000163b5: mov    QWORD PTR [rsp+0x18],rsi
000163ba: push   rdi
000163bb: push   r12
000163bd: push   r13
000163bf: push   r14
000163c1: push   r15
000163c3: sub    rsp,0x4c0
000163ca: movaps XMMWORD PTR [rsp+0x4b0],xmm6
000163d2: xor    r12d,r12d
000163d5: mov    edi,0x10
000163da: mov    ebx,DWORD PTR [rip+0x7ce3b0]        # 0x1e5dd3e4790
000163e0: mov    rax,QWORD PTR gs:0x58
000163e9: mov    rcx,QWORD PTR [rax+rbx*8]
000163ed: mov    eax,DWORD PTR [rdi+rcx*1]
000163f0: cmp    DWORD PTR [rip+0xb57f56],eax        # 0x1e5dd76e34c
000163f6: jle    0x1e5dcc16436
000163f8: lea    rcx,[rip+0xb57f4d]        # 0x1e5dd76e34c
000163ff: call   0x1e5dd09be68
00016404: cmp    DWORD PTR [rip+0xb57f41],0xffffffff        # 0x1e5dd76e34c
0001640b: jne    0x1e5dcc16436
0001640d: mov    rcx,QWORD PTR [rip+0x7d4474]        # 0x1e5dd3ea888
00016414: mov    rax,QWORD PTR [rcx]
00016417: lea    rsi,[rip+0x62d6aa]        # 0x1e5dd243ac8
0001641e: mov    rdx,rsi
00016421: call   QWORD PTR [rax+0x88]
00016427: nop
00016428: lea    rcx,[rip+0xb57f1d]        # 0x1e5dd76e34c
0001642f: call   0x1e5dd09bdfc
00016434: jmp    0x1e5dcc1643d
00016436: lea    rsi,[rip+0x62d68b]        # 0x1e5dd243ac8
0001643d: mov    rax,QWORD PTR gs:0x58
00016446: mov    rcx,QWORD PTR [rax+rbx*8]
0001644a: mov    eax,DWORD PTR [rdi+rcx*1]
0001644d: cmp    DWORD PTR [rip+0xb57f01],eax        # 0x1e5dd76e354
00016453: jle    0x1e5dcc16499
00016455: lea    rcx,[rip+0xb57ef8]        # 0x1e5dd76e354
0001645c: call   0x1e5dd09be68
00016461: cmp    DWORD PTR [rip+0xb57eec],0xffffffff        # 0x1e5dd76e354
00016468: jne    0x1e5dcc16499
0001646a: mov    rcx,QWORD PTR [rip+0x7d4417]        # 0x1e5dd3ea888
00016471: mov    rax,QWORD PTR [rcx]
00016474: lea    r14,[rip+0x62d5d5]        # 0x1e5dd243a50
0001647b: mov    rdx,r14
0001647e: call   QWORD PTR [rax+0x88]
00016484: mov    QWORD PTR [rip+0xb57ee5],rax        # 0x1e5dd76e370
0001648b: lea    rcx,[rip+0xb57ec2]        # 0x1e5dd76e354
00016492: call   0x1e5dd09bdfc
00016497: jmp    0x1e5dcc164a0
00016499: lea    r14,[rip+0x62d5b0]        # 0x1e5dd243a50
000164a0: mov    rax,QWORD PTR gs:0x58
000164a9: mov    rcx,QWORD PTR [rax+rbx*8]
000164ad: mov    eax,DWORD PTR [rdi+rcx*1]
000164b0: cmp    DWORD PTR [rip+0xb57eb2],eax        # 0x1e5dd76e368
000164b6: jle    0x1e5dcc164fc
000164b8: lea    rcx,[rip+0xb57ea9]        # 0x1e5dd76e368
000164bf: call   0x1e5dd09be68
000164c4: cmp    DWORD PTR [rip+0xb57e9d],0xffffffff        # 0x1e5dd76e368
000164cb: jne    0x1e5dcc164fc
000164cd: mov    rcx,QWORD PTR [rip+0x7d43b4]        # 0x1e5dd3ea888
000164d4: mov    rax,QWORD PTR [rcx]
000164d7: lea    r15,[rip+0x62d582]        # 0x1e5dd243a60
000164de: mov    rdx,r15
000164e1: call   QWORD PTR [rax+0x88]
000164e7: mov    QWORD PTR [rip+0xb57e72],rax        # 0x1e5dd76e360
000164ee: lea    rcx,[rip+0xb57e73]        # 0x1e5dd76e368
000164f5: call   0x1e5dd09bdfc
000164fa: jmp    0x1e5dcc16503
000164fc: lea    r15,[rip+0x62d55d]        # 0x1e5dd243a60
00016503: mov    rcx,QWORD PTR [rip+0x7d439e]        # 0x1e5dd3ea8a8
0001650a: mov    rax,QWORD PTR [rcx]
0001650d: mov    rdx,QWORD PTR [rax+0x240]
00016514: call   rdx
00016516: mov    QWORD PTR [rsp+0x4f0],rax
0001651e: test   rax,rax
00016521: je     0x1e5dcc16d26
00016527: mov    rax,QWORD PTR gs:0x58
00016530: mov    rcx,QWORD PTR [rax+rbx*8]
00016534: mov    eax,DWORD PTR [rdi+rcx*1]
00016537: cmp    DWORD PTR [rip+0xb57e2f],eax        # 0x1e5dd76e36c
0001653d: jle    0x1e5dcc1657a
0001653f: lea    rcx,[rip+0xb57e26]        # 0x1e5dd76e36c
00016546: call   0x1e5dd09be68
0001654b: cmp    DWORD PTR [rip+0xb57e1a],0xffffffff        # 0x1e5dd76e36c
00016552: jne    0x1e5dcc1657a
00016554: mov    rcx,QWORD PTR [rip+0x7d432d]        # 0x1e5dd3ea888
0001655b: mov    rax,QWORD PTR [rcx]
0001655e: mov    rdx,rsi
00016561: call   QWORD PTR [rax+0x88]
00016567: mov    QWORD PTR [rip+0xb57dd2],rax        # 0x1e5dd76e340
0001656e: lea    rcx,[rip+0xb57df7]        # 0x1e5dd76e36c
00016575: call   0x1e5dd09bdfc
0001657a: mov    BYTE PTR [rsp+0x38],0x1
0001657f: mov    QWORD PTR [rsp+0x40],r12
00016584: lea    rax,[rip+0x62d5c5]        # 0x1e5dd243b50
0001658b: mov    QWORD PTR [rsp+0x30],rax
00016590: mov    WORD PTR [rsp+0x64],0x100
00016597: mov    QWORD PTR [rsp+0x68],r12
0001659c: mov    DWORD PTR [rsp+0x70],0x5
000165a4: lea    r11,[rsp+0xa0]
000165ac: mov    QWORD PTR [rsp+0x50],r11
000165b1: mov    DWORD PTR [rsp+0x58],0x400
000165b9: mov    edx,0x2000
000165be: mov    DWORD PTR [rsp+0x5c],edx
000165c2: mov    eax,DWORD PTR [rsp+0xa0]
000165c9: and    eax,0xffffffc0
000165cc: xor    eax,0x5
000165cf: mov    r12d,0xe
000165d5: mov    ecx,r12d
000165d8: mov    DWORD PTR [rsp+0x60],ecx
000165dc: and    eax,0xffffc03f
000165e1: xor    eax,0x40
000165e4: mov    DWORD PTR [rsp+0xa0],eax
000165eb: mov    r9d,0x1f
000165f1: mov    r10d,0x7f
000165f7: nop    WORD PTR [rax+rax*1+0x0]
00016600: mov    r13,rsi
00016603: movsx  r8d,BYTE PTR [rsi]
00016607: inc    rsi
0001660a: mov    eax,edx
0001660c: sub    eax,ecx
0001660e: cmp    eax,0x8
00016611: jb     0x1e5dcc16684
00016613: mov    edi,ecx
00016615: and    edi,0x1f
00016618: mov    eax,ecx
0001661a: sar    eax,0x5
0001661d: add    ecx,0x8
00016620: mov    DWORD PTR [rsp+0x60],ecx
00016624: cdqe
00016626: lea    rbx,[r11+rax*4]
0001662a: mov    r11d,r8d
0001662d: movzx  ecx,dil
00016631: rol    r11d,cl
00016634: mov    ecx,r9d
00016637: sub    ecx,edi
00016639: mov    eax,r10d
0001663c: shr    eax,cl
0001663e: mov    r9d,eax
00016641: mov    r10d,DWORD PTR [rbx]
00016644: and    r9d,0x1
00016648: mov    edx,r11d
0001664b: xor    edx,DWORD PTR [rbx+r9*4]
0001664f: and    edx,eax
00016651: xor    DWORD PTR [rbx+r9*4],edx
00016655: mov    edx,r10d
00016658: xor    edx,r11d
0001665b: mov    ecx,edi
0001665d: mov    eax,0xff
00016662: shl    eax,cl
00016664: and    edx,eax
00016666: xor    edx,r10d
00016669: mov    DWORD PTR [rbx],edx
0001666b: mov    ecx,DWORD PTR [rsp+0x60]
0001666f: mov    edx,DWORD PTR [rsp+0x5c]
00016673: mov    r11,QWORD PTR [rsp+0x50]
00016678: mov    r9d,0x1f
0001667e: mov    r10d,0x7f
00016684: cmp    BYTE PTR [r13+0x0],0x0
00016689: jne    0x1e5dcc16600
0001668f: mov    rax,QWORD PTR [rip+0xb57caa]        # 0x1e5dd76e340
00016696: lea    r8,[rip+0x62d4a3]        # 0x1e5dd243b40
0001669d: lea    rsi,[rip+0x62d48c]        # 0x1e5dd243b30
000166a4: cmp    DWORD PTR [rax+0x58],eax
000166a7: cmove  rsi,r8
000166ab: nop    DWORD PTR [rax+rax*1+0x0]
000166b0: mov    r13,rsi
000166b3: movsx  r8d,BYTE PTR [rsi]
000166b7: inc    rsi
000166ba: mov    eax,edx
000166bc: sub    eax,ecx
000166be: cmp    eax,0x8
000166c1: jb     0x1e5dcc16728
000166c3: mov    edi,ecx
000166c5: and    edi,0x1f
000166c8: mov    eax,ecx
000166ca: sar    eax,0x5
000166cd: add    ecx,0x8
000166d0: mov    DWORD PTR [rsp+0x60],ecx
000166d4: cdqe
000166d6: lea    rbx,[r11+rax*4]
000166da: mov    r11d,r8d
000166dd: movzx  ecx,dil
000166e1: rol    r11d,cl
000166e4: mov    ecx,r9d
000166e7: sub    ecx,edi
000166e9: mov    eax,r10d
000166ec: shr    eax,cl
000166ee: mov    r9d,eax
000166f1: mov    r10d,DWORD PTR [rbx]
000166f4: and    r9d,0x1
000166f8: mov    edx,r11d
000166fb: xor    edx,DWORD PTR [rbx+r9*4]
000166ff: and    edx,eax
00016701: xor    DWORD PTR [rbx+r9*4],edx
00016705: mov    edx,r10d
00016708: xor    edx,r11d
0001670b: mov    ecx,edi
0001670d: mov    eax,0xff
00016712: shl    eax,cl
00016714: and    edx,eax
00016716: xor    edx,r10d
00016719: mov    DWORD PTR [rbx],edx
0001671b: mov    ecx,DWORD PTR [rsp+0x60]
0001671f: mov    edx,DWORD PTR [rsp+0x5c]
00016723: mov    r11,QWORD PTR [rsp+0x50]
00016728: cmp    BYTE PTR [r13+0x0],0x0
0001672d: mov    r9d,0x1f
00016733: mov    r10d,0x7f
00016739: jne    0x1e5dcc166b0
0001673f: mov    rcx,QWORD PTR [rsp+0x4f0]
00016747: mov    rax,QWORD PTR [rcx]
0001674a: mov    r10,QWORD PTR [rax+0x140]
00016751: xor    r9d,r9d
00016754: mov    r8b,0x1
00016757: lea    rdx,[rsp+0x30]
0001675c: call   r10
0001675f: nop
00016760: mov    BYTE PTR [rsp+0x38],0x1
00016765: xor    eax,eax
00016767: mov    QWORD PTR [rsp+0x40],rax
0001676c: lea    rcx,[rip+0x62d3dd]        # 0x1e5dd243b50
00016773: mov    QWORD PTR [rsp+0x30],rcx
00016778: mov    WORD PTR [rsp+0x64],0x100
0001677f: mov    QWORD PTR [rsp+0x68],rax
00016784: mov    DWORD PTR [rsp+0x70],0x5
0001678c: lea    r9,[rsp+0xa0]
00016794: mov    QWORD PTR [rsp+0x50],r9
00016799: mov    DWORD PTR [rsp+0x58],0x400
000167a1: mov    edx,0x2000
000167a6: mov    DWORD PTR [rsp+0x5c],edx
000167aa: mov    eax,DWORD PTR [rsp+0xa0]
000167b1: and    eax,0xffffffc0
000167b4: xor    eax,0x5
000167b7: mov    ecx,r12d
000167ba: mov    DWORD PTR [rsp+0x60],ecx
000167be: and    eax,0xffffc03f
000167c3: xor    eax,0x40
000167c6: mov    DWORD PTR [rsp+0xa0],eax
000167cd: nop    DWORD PTR [rax]
000167d0: mov    rsi,r14
000167d3: movsx  r8d,BYTE PTR [r14]
000167d7: inc    r14
000167da: mov    eax,edx
000167dc: sub    eax,ecx
000167de: mov    r13d,0xff
000167e4: cmp    eax,0x8
000167e7: jb     0x1e5dcc16850
000167e9: mov    edi,ecx
000167eb: and    edi,0x1f
000167ee: mov    eax,ecx
000167f0: sar    eax,0x5
000167f3: add    ecx,0x8
000167f6: mov    DWORD PTR [rsp+0x60],ecx
000167fa: cdqe
000167fc: lea    rbx,[r9+rax*4]
00016800: mov    r11d,r8d
00016803: movzx  ecx,dil
00016807: rol    r11d,cl
0001680a: mov    ecx,0x1f
0001680f: sub    ecx,edi
00016811: mov    eax,0x7f
00016816: shr    eax,cl
00016818: mov    r9d,eax
0001681b: mov    r10d,DWORD PTR [rbx]
0001681e: and    r9d,0x1
00016822: mov    edx,r11d
00016825: xor    edx,DWORD PTR [rbx+r9*4]
00016829: and    edx,eax
0001682b: xor    DWORD PTR [rbx+r9*4],edx
0001682f: mov    edx,r10d
00016832: xor    edx,r11d
00016835: mov    ecx,edi
00016837: mov    eax,r13d
0001683a: shl    eax,cl
0001683c: and    edx,eax
0001683e: xor    edx,r10d
00016841: mov    DWORD PTR [rbx],edx
00016843: mov    ecx,DWORD PTR [rsp+0x60]
00016847: mov    edx,DWORD PTR [rsp+0x5c]
0001684b: mov    r9,QWORD PTR [rsp+0x50]
00016850: cmp    BYTE PTR [rsi],0x0
00016853: jne    0x1e5dcc167d0
00016859: mov    rax,QWORD PTR [rip+0xb57b10]        # 0x1e5dd76e370
00016860: xor    eax,DWORD PTR [rax+0x54]
00016863: movd   xmm0,eax
00016867: cvtps2pd xmm6,xmm0
0001686a: movaps xmm1,xmm6
0001686d: movq   rdx,xmm6
00016872: lea    rcx,[rip+0x62d2b3]        # 0x1e5dd243b2c
00016879: call   0x1e5dcc15450
0001687e: movsxd rbx,eax
00016881: xor    r8d,r8d
00016884: mov    rdx,rbx
00016887: lea    rcx,[rsp+0x80]
0001688f: call   0x1e5dcc16ef0
00016894: lea    rcx,[rsp+0x80]
0001689c: cmp    QWORD PTR [rsp+0x98],0xf
000168a5: cmova  rcx,QWORD PTR [rsp+0x80]
000168ae: lea    rdx,[rbx+0x1]
000168b2: movaps xmm3,xmm6
000168b5: movq   r9,xmm6
000168ba: lea    r8,[rip+0x62d26b]        # 0x1e5dd243b2c
000168c1: call   0x1e5dcc153f0
000168c6: lea    rsi,[rsp+0x80]
000168ce: mov    rcx,QWORD PTR [rsp+0x98]
000168d6: cmp    rcx,0xf
000168da: cmova  rsi,QWORD PTR [rsp+0x80]
000168e3: test   rsi,rsi
000168e6: jne    0x1e5dcc16950
000168e8: mov    eax,DWORD PTR [rsp+0x5c]
000168ec: mov    edx,DWORD PTR [rsp+0x60]
000168f0: sub    eax,edx
000168f2: mov    r14d,0x1f
000168f8: cmp    eax,0x8
000168fb: jb     0x1e5dcc169ec
00016901: mov    r9d,edx
00016904: and    r9d,r14d
00016907: mov    eax,edx
00016909: sar    eax,0x5
0001690c: add    edx,0x8
0001690f: mov    DWORD PTR [rsp+0x60],edx
00016913: movsxd rdx,eax
00016916: mov    rax,QWORD PTR [rsp+0x50]
0001691b: lea    r10,[rax+rdx*4]
0001691f: mov    ecx,r14d
00016922: sub    ecx,r9d
00016925: mov    r8d,0x7f
0001692b: shr    r8d,cl
0001692e: mov    edx,r8d
00016931: and    edx,0x1
00016934: mov    ecx,r9d
00016937: mov    eax,r13d
0001693a: shl    eax,cl
0001693c: not    eax
0001693e: and    eax,DWORD PTR [r10]
00016941: not    r8d
00016944: and    DWORD PTR [r10+rdx*4],r8d
00016948: mov    DWORD PTR [r10],eax
0001694b: jmp    0x1e5dcc169e4
00016950: mov    ecx,DWORD PTR [rsp+0x60]
00016954: nop    DWORD PTR [rax+0x0]
00016958: nop    DWORD PTR [rax+rax*1+0x0]
00016960: mov    r14,rsi
00016963: movsx  edx,BYTE PTR [rsi]
00016966: inc    rsi
00016969: mov    eax,DWORD PTR [rsp+0x5c]
0001696d: sub    eax,ecx
0001696f: cmp    eax,0x8
00016972: jb     0x1e5dcc169d8
00016974: mov    edi,ecx
00016976: and    edi,0x1f
00016979: mov    eax,ecx
0001697b: sar    eax,0x5
0001697e: add    ecx,0x8
00016981: mov    DWORD PTR [rsp+0x60],ecx
00016985: movsxd rcx,eax
00016988: mov    rax,QWORD PTR [rsp+0x50]
0001698d: lea    rbx,[rax+rcx*4]
00016991: mov    r11d,edx
00016994: movzx  ecx,dil
00016998: rol    r11d,cl
0001699b: mov    ecx,0x1f
000169a0: sub    ecx,edi
000169a2: mov    eax,0x7f
000169a7: shr    eax,cl
000169a9: mov    r9d,eax
000169ac: mov    r10d,DWORD PTR [rbx]
000169af: and    r9d,0x1
000169b3: mov    edx,r11d
000169b6: xor    edx,DWORD PTR [rbx+r9*4]
000169ba: and    edx,eax
000169bc: xor    DWORD PTR [rbx+r9*4],edx
000169c0: mov    edx,r10d
000169c3: xor    edx,r11d
000169c6: mov    ecx,edi
000169c8: mov    eax,r13d
000169cb: shl    eax,cl
000169cd: and    edx,eax
000169cf: xor    edx,r10d
000169d2: mov    DWORD PTR [rbx],edx
000169d4: mov    ecx,DWORD PTR [rsp+0x60]
000169d8: cmp    BYTE PTR [r14],0x0
000169dc: jne    0x1e5dcc16960
000169de: mov    r14d,0x1f
000169e4: mov    rcx,QWORD PTR [rsp+0x98]
000169ec: cmp    rcx,0xf
000169f0: jbe    0x1e5dcc16a29
000169f2: lea    rdx,[rcx+0x1]
000169f6: mov    rcx,QWORD PTR [rsp+0x80]
000169fe: mov    rax,rcx
00016a01: cmp    rdx,0x1000
00016a08: jb     0x1e5dcc16a23
00016a0a: add    rdx,0x27
00016a0e: mov    rcx,QWORD PTR [rcx-0x8]
00016a12: sub    rax,rcx
00016a15: sub    rax,0x8
00016a19: cmp    rax,0x1f
00016a1d: ja     0x1e5dcc16d48
00016a23: call   0x1e5dd09c290
00016a28: nop
00016a29: mov    rcx,QWORD PTR [rsp+0x4f0]
00016a31: mov    rax,QWORD PTR [rcx]
00016a34: mov    r10,QWORD PTR [rax+0x140]
00016a3b: xor    r9d,r9d
00016a3e: mov    r8b,0x1
00016a41: lea    rdx,[rsp+0x30]
00016a46: call   r10
00016a49: nop
00016a4a: mov    BYTE PTR [rsp+0x38],0x1
00016a4f: xor    eax,eax
00016a51: mov    QWORD PTR [rsp+0x40],rax
00016a56: lea    rcx,[rip+0x62d0f3]        # 0x1e5dd243b50
00016a5d: mov    QWORD PTR [rsp+0x30],rcx
00016a62: mov    WORD PTR [rsp+0x64],0x100
00016a69: mov    QWORD PTR [rsp+0x68],rax
00016a6e: mov    DWORD PTR [rsp+0x70],0x5
00016a76: lea    rdx,[rsp+0xa0]
00016a7e: mov    QWORD PTR [rsp+0x50],rdx
00016a83: mov    DWORD PTR [rsp+0x58],0x400
00016a8b: mov    r8d,0x2000
00016a91: mov    DWORD PTR [rsp+0x5c],r8d
00016a96: mov    eax,DWORD PTR [rsp+0xa0]
00016a9d: and    eax,0xffffffc0
00016aa0: xor    eax,0x5
00016aa3: mov    DWORD PTR [rsp+0x60],r12d
00016aa8: and    eax,0xffffc03f
00016aad: xor    eax,0x40
00016ab0: mov    DWORD PTR [rsp+0xa0],eax
00016ab7: nop    WORD PTR [rax+rax*1+0x0]
00016ac0: mov    rsi,r15
00016ac3: movsx  ecx,BYTE PTR [r15]
00016ac7: inc    r15
00016aca: mov    eax,r8d
00016acd: sub    eax,r12d
00016ad0: cmp    eax,0x8
00016ad3: jb     0x1e5dcc16b40
00016ad5: mov    edi,r12d
00016ad8: and    edi,0x1f
00016adb: mov    eax,r12d
00016ade: sar    eax,0x5
00016ae1: add    r12d,0x8
00016ae5: mov    DWORD PTR [rsp+0x60],r12d
00016aea: cdqe
00016aec: lea    rbx,[rdx+rax*4]
00016af0: mov    r11d,ecx
00016af3: movzx  ecx,dil
00016af7: rol    r11d,cl
00016afa: mov    ecx,r14d
00016afd: sub    ecx,edi
00016aff: mov    eax,0x7f
00016b04: shr    eax,cl
00016b06: mov    r9d,eax
00016b09: mov    r10d,DWORD PTR [rbx]
00016b0c: and    r9d,0x1
00016b10: mov    edx,r11d
00016b13: xor    edx,DWORD PTR [rbx+r9*4]
00016b17: and    edx,eax
00016b19: xor    DWORD PTR [rbx+r9*4],edx
00016b1d: mov    edx,r10d
00016b20: xor    edx,r11d
00016b23: mov    ecx,edi
00016b25: mov    eax,r13d
00016b28: shl    eax,cl
00016b2a: and    edx,eax
00016b2c: xor    edx,r10d
00016b2f: mov    DWORD PTR [rbx],edx
00016b31: mov    r12d,DWORD PTR [rsp+0x60]
00016b36: mov    r8d,DWORD PTR [rsp+0x5c]
00016b3b: mov    rdx,QWORD PTR [rsp+0x50]
00016b40: cmp    BYTE PTR [rsi],0x0
00016b43: jne    0x1e5dcc16ac0
00016b49: mov    rax,QWORD PTR [rip+0xb57810]        # 0x1e5dd76e360
00016b50: xor    eax,DWORD PTR [rax+0x54]
00016b53: movd   xmm0,eax
00016b57: cvtps2pd xmm6,xmm0
00016b5a: movaps xmm1,xmm6
00016b5d: movq   rdx,xmm6
00016b62: lea    rcx,[rip+0x62cfc3]        # 0x1e5dd243b2c
00016b69: call   0x1e5dcc15450
00016b6e: movsxd rbx,eax
00016b71: xor    r8d,r8d
00016b74: mov    rdx,rbx
00016b77: lea    rcx,[rsp+0x80]
00016b7f: call   0x1e5dcc16ef0
00016b84: lea    rcx,[rsp+0x80]
00016b8c: cmp    QWORD PTR [rsp+0x98],0xf
00016b95: cmova  rcx,QWORD PTR [rsp+0x80]
00016b9e: lea    rdx,[rbx+0x1]
00016ba2: movaps xmm3,xmm6
00016ba5: movq   r9,xmm6
00016baa: lea    r8,[rip+0x62cf7b]        # 0x1e5dd243b2c
00016bb1: call   0x1e5dcc153f0
00016bb6: lea    rsi,[rsp+0x80]
00016bbe: mov    rdx,QWORD PTR [rsp+0x98]
00016bc6: cmp    rdx,0xf
00016bca: cmova  rsi,QWORD PTR [rsp+0x80]
00016bd3: test   rsi,rsi
00016bd6: jne    0x1e5dcc16c3c
00016bd8: mov    eax,DWORD PTR [rsp+0x5c]
00016bdc: mov    r9d,DWORD PTR [rsp+0x60]
00016be1: sub    eax,r9d
00016be4: cmp    eax,0x8
00016be7: jb     0x1e5dcc16cc6
00016bed: mov    r8d,r9d
00016bf0: and    r8d,0x1f
00016bf4: mov    eax,r9d
00016bf7: sar    eax,0x5
00016bfa: add    r9d,0x8
00016bfe: mov    DWORD PTR [rsp+0x60],r9d
00016c03: movsxd rdx,eax
00016c06: mov    rax,QWORD PTR [rsp+0x50]
00016c0b: lea    r9,[rax+rdx*4]
00016c0f: sub    r14d,r8d
00016c12: movzx  ecx,r14b
00016c16: mov    edx,0x7f
00016c1b: shr    edx,cl
00016c1d: mov    eax,edx
00016c1f: and    eax,0x1
00016c22: mov    ecx,r8d
00016c25: shl    r13d,cl
00016c28: not    r13d
00016c2b: and    r13d,DWORD PTR [r9]
00016c2e: not    edx
00016c30: and    DWORD PTR [r9+rax*4],edx
00016c34: mov    DWORD PTR [r9],r13d
00016c37: jmp    0x1e5dcc16cbe
00016c3c: mov    ecx,DWORD PTR [rsp+0x60]
00016c40: mov    r14,rsi
00016c43: movsx  edx,BYTE PTR [rsi]
00016c46: inc    rsi
00016c49: mov    eax,DWORD PTR [rsp+0x5c]
00016c4d: sub    eax,ecx
00016c4f: cmp    eax,0x8
00016c52: jb     0x1e5dcc16cb8
00016c54: mov    edi,ecx
00016c56: and    edi,0x1f
00016c59: mov    eax,ecx
00016c5b: sar    eax,0x5
00016c5e: add    ecx,0x8
00016c61: mov    DWORD PTR [rsp+0x60],ecx
00016c65: movsxd rcx,eax
00016c68: mov    rax,QWORD PTR [rsp+0x50]
00016c6d: lea    rbx,[rax+rcx*4]
00016c71: mov    r11d,edx
00016c74: movzx  ecx,dil
00016c78: rol    r11d,cl
00016c7b: mov    ecx,0x1f
00016c80: sub    ecx,edi
00016c82: mov    eax,0x7f
00016c87: shr    eax,cl
00016c89: mov    r9d,eax
00016c8c: mov    r10d,DWORD PTR [rbx]
00016c8f: and    r9d,0x1
00016c93: mov    edx,r11d
00016c96: xor    edx,DWORD PTR [rbx+r9*4]
00016c9a: and    edx,eax
00016c9c: xor    DWORD PTR [rbx+r9*4],edx
00016ca0: mov    edx,r10d
00016ca3: xor    edx,r11d
00016ca6: mov    ecx,edi
00016ca8: mov    eax,r13d
00016cab: shl    eax,cl
00016cad: and    edx,eax
00016caf: xor    edx,r10d
00016cb2: mov    DWORD PTR [rbx],edx
00016cb4: mov    ecx,DWORD PTR [rsp+0x60]
00016cb8: cmp    BYTE PTR [r14],0x0
00016cbc: jne    0x1e5dcc16c40
00016cbe: mov    rdx,QWORD PTR [rsp+0x98]
00016cc6: cmp    rdx,0xf
00016cca: jbe    0x1e5dcc16cfe
00016ccc: inc    rdx
00016ccf: mov    rcx,QWORD PTR [rsp+0x80]
00016cd7: mov    rax,rcx
00016cda: cmp    rdx,0x1000
00016ce1: jb     0x1e5dcc16cf8
00016ce3: add    rdx,0x27
00016ce7: mov    rcx,QWORD PTR [rcx-0x8]
00016ceb: sub    rax,rcx
00016cee: sub    rax,0x8
00016cf2: cmp    rax,0x1f
00016cf6: ja     0x1e5dcc16d61
00016cf8: call   0x1e5dd09c290
00016cfd: nop
00016cfe: mov    rcx,QWORD PTR [rsp+0x4f0]
00016d06: mov    rax,QWORD PTR [rcx]
00016d09: mov    r10,QWORD PTR [rax+0x140]
00016d10: xor    r9d,r9d
00016d13: mov    r8b,0x1
00016d16: lea    rdx,[rsp+0x30]
00016d1b: call   r10
00016d1e: nop
00016d1f: mov    BYTE PTR [rip+0x7d227e],0x0        # 0x1e5dd3e8fa4
00016d26: lea    r11,[rsp+0x4c0]
00016d2e: mov    rbx,QWORD PTR [r11+0x38]
00016d32: mov    rsi,QWORD PTR [r11+0x40]
00016d36: movaps xmm6,XMMWORD PTR [r11-0x10]
00016d3b: mov    rsp,r11
00016d3e: pop    r15
00016d40: pop    r14
00016d42: pop    r13
00016d44: pop    r12
00016d46: pop    rdi
00016d47: ret
00016d48: mov    QWORD PTR [rsp+0x20],0x0
00016d51: xor    r9d,r9d
00016d54: xor    r8d,r8d
00016d57: xor    edx,edx
00016d59: xor    ecx,ecx
00016d5b: call   0x1e5dd0c2024
00016d60: nop
00016d61: mov    QWORD PTR [rsp+0x20],0x0
00016d6a: xor    r9d,r9d
00016d6d: xor    r8d,r8d
00016d70: xor    edx,edx
00016d72: xor    ecx,ecx
00016d74: call   0x1e5dd0c2024
