; FUN_1e5dcdb6360 RVA 0x1b6360 Ghidra declared body 4587 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
001b6360: mov    rax,rsp
001b6363: mov    QWORD PTR [rax+0x20],r9
001b6367: mov    QWORD PTR [rax+0x18],r8
001b636b: mov    QWORD PTR [rax+0x10],rdx
001b636f: push   rbx
001b6370: push   rsi
001b6371: push   rdi
001b6372: push   r12
001b6374: push   r13
001b6376: push   r14
001b6378: push   r15
001b637a: sub    rsp,0x1b0
001b6381: movaps XMMWORD PTR [rax-0x48],xmm6
001b6385: movaps XMMWORD PTR [rax-0x58],xmm7
001b6389: movaps XMMWORD PTR [rax-0x68],xmm8
001b638e: movaps XMMWORD PTR [rax-0x78],xmm9
001b6393: movaps XMMWORD PTR [rax-0x88],xmm10
001b639b: movaps XMMWORD PTR [rax-0x98],xmm11
001b63a3: mov    rdi,rdx
001b63a6: mov    rbx,rcx
001b63a9: xor    esi,esi
001b63ab: mov    DWORD PTR [rax+0x18],esi
001b63ae: mov    DWORD PTR [rsp+0x48],0x3f800000
001b63b6: xorps  xmm10,xmm10
001b63ba: mov    DWORD PTR [rax+0x18],esi
001b63bd: xorps  xmm0,xmm0
001b63c0: movups XMMWORD PTR [rax-0x168],xmm0
001b63c7: xorps  xmm1,xmm1
001b63ca: movdqu XMMWORD PTR [rax-0x158],xmm1
001b63d2: mov    ecx,0x20
001b63d7: call   0x1e5dcc108e0
001b63dc: mov    rdx,rax
001b63df: mov    QWORD PTR [rsp+0x80],rax
001b63e7: movdqa xmm0,XMMWORD PTR [rip+0x4cd601]        # 0x1e5dd2839f0
001b63ef: movdqu XMMWORD PTR [rsp+0x90],xmm0
001b63f8: movups xmm0,XMMWORD PTR [rip+0x4b78f9]        # 0x1e5dd26dcf8
001b63ff: movups XMMWORD PTR [rax],xmm0
001b6402: mov    ecx,DWORD PTR [rip+0x4b7900]        # 0x1e5dd26dd08
001b6408: mov    DWORD PTR [rax+0x10],ecx
001b640b: movzx  eax,WORD PTR [rip+0x4b78fa]        # 0x1e5dd26dd0c
001b6412: mov    WORD PTR [rdx+0x14],ax
001b6416: mov    BYTE PTR [rdx+0x16],sil
001b641a: lea    r8,[rsp+0x80]
001b6422: lea    rdx,[rsp+0x38]
001b6427: lea    rcx,[rip+0x9b66c2]        # 0x1e5dd76caf0
001b642e: call   0x1e5dcc0fc90
001b6433: mov    rax,QWORD PTR [rax]
001b6436: add    rax,0x30
001b643a: movss  xmm0,DWORD PTR [rax]
001b643e: lea    rcx,[rsp+0x200]
001b6446: comiss xmm10,xmm0
001b644a: cmovbe rcx,rax
001b644e: lea    rax,[rsp+0x48]
001b6453: comiss xmm0,DWORD PTR [rip+0x4cce56]        # 0x1e5dd2832b0
001b645a: cmovbe rax,rcx
001b645e: movss  xmm11,DWORD PTR [rax]
001b6463: mov    rdx,QWORD PTR [rsp+0x98]
001b646b: cmp    rdx,0xf
001b646f: jbe    0x1e5dcdb64a6
001b6471: inc    rdx
001b6474: mov    rcx,QWORD PTR [rsp+0x80]
001b647c: mov    rax,rcx
001b647f: cmp    rdx,0x1000
001b6486: jb     0x1e5dcdb64a1
001b6488: add    rdx,0x27
001b648c: mov    rcx,QWORD PTR [rcx-0x8]
001b6490: sub    rax,rcx
001b6493: sub    rax,0x8
001b6497: cmp    rax,0x1f
001b649b: ja     0x1e5dcdb74ab
001b64a1: call   0x1e5dd09c290
001b64a6: mov    rax,QWORD PTR [rdi]
001b64a9: mov    rdx,QWORD PTR [rax+0x8b8]
001b64b0: mov    rcx,rdi
001b64b3: call   rdx
001b64b5: mov    rcx,rax
001b64b8: mov    QWORD PTR [rsp+0x48],rax
001b64bd: test   rax,rax
001b64c0: je     0x1e5dcdb7476
001b64c6: mov    rax,QWORD PTR [rax]
001b64c9: mov    rdx,QWORD PTR [rax+0xb10]
001b64d0: call   rdx
001b64d2: xorps  xmm0,xmm0
001b64d5: movups XMMWORD PTR [rsp+0x50],xmm0
001b64da: mov    QWORD PTR [rsp+0x60],rsi
001b64df: mov    QWORD PTR [rsp+0x68],rsi
001b64e4: mov    r8,0xffffffffffffffff
001b64eb: nop    DWORD PTR [rax+rax*1+0x0]
001b64f0: inc    r8
001b64f3: cmp    BYTE PTR [rax+r8*1],0x0
001b64f8: jne    0x1e5dcdb64f0
001b64fa: mov    rdx,rax
001b64fd: lea    rcx,[rsp+0x50]
001b6502: call   0x1e5dcc0ca90
001b6507: nop
001b6508: xorps  xmm0,xmm0
001b650b: movups XMMWORD PTR [rsp+0xc0],xmm0
001b6513: xorps  xmm1,xmm1
001b6516: movdqu XMMWORD PTR [rsp+0xd0],xmm1
001b651f: mov    r12d,0x4
001b6525: cmp    QWORD PTR [rsp+0x60],r12
001b652a: cmovb  r12,QWORD PTR [rsp+0x60]
001b6530: lea    rdi,[rsp+0x50]
001b6535: cmp    QWORD PTR [rsp+0x68],0xf
001b653b: cmova  rdi,QWORD PTR [rsp+0x50]
001b6541: movabs r15,0x7fffffffffffffff
001b654b: cmp    r12,r15
001b654e: ja     0x1e5dcdb74c0
001b6554: cmp    r12,0xf
001b6558: ja     0x1e5dcdb65a9
001b655a: mov    QWORD PTR [rsp+0xd0],r12
001b6562: mov    QWORD PTR [rsp+0xd8],0xf
001b656e: mov    r8,r12
001b6571: mov    rdx,rdi
001b6574: lea    rcx,[rsp+0xc0]
001b657c: call   0x1e5dd16b4d0
001b6581: mov    BYTE PTR [rsp+r12*1+0xc0],0x0
001b658a: mov    r14,QWORD PTR [rsp+0xd8]
001b6592: mov    rsi,QWORD PTR [rsp+0xd0]
001b659a: mov    rax,QWORD PTR [rsp+0xc0]
001b65a2: mov    QWORD PTR [rsp+0x70],rax
001b65a7: jmp    0x1e5dcdb6608
001b65a9: mov    r14,r12
001b65ac: or     r14,0xf
001b65b0: cmp    r14,r15
001b65b3: jbe    0x1e5dcdb65ba
001b65b5: mov    r14,r15
001b65b8: jmp    0x1e5dcdb65c6
001b65ba: mov    esi,0x16
001b65bf: cmp    r14,rsi
001b65c2: cmovb  r14,rsi
001b65c6: lea    rcx,[r14+0x1]
001b65ca: call   0x1e5dcc108e0
001b65cf: mov    r13,rax
001b65d2: mov    QWORD PTR [rsp+0x70],rax
001b65d7: mov    QWORD PTR [rsp+0xc0],rax
001b65df: mov    rsi,r12
001b65e2: mov    QWORD PTR [rsp+0xd0],r12
001b65ea: mov    QWORD PTR [rsp+0xd8],r14
001b65f2: mov    r8,r12
001b65f5: mov    rdx,rdi
001b65f8: mov    rcx,rax
001b65fb: call   0x1e5dd16b4d0
001b6600: mov    BYTE PTR [r12+r13*1],0x0
001b6605: mov    rax,r13
001b6608: mov    r9d,0x16
001b660e: mov    r13d,0x5
001b6614: mov    r8d,r13d
001b6617: mov    DWORD PTR [rsp+0x200],r13d
001b661f: lea    rdx,[rsp+0xc0]
001b6627: cmp    r14,0xf
001b662b: cmova  rdx,rax
001b662f: cmp    rsi,0x4
001b6633: jne    0x1e5dcdb667b
001b6635: xor    ecx,ecx
001b6637: lea    r10,[rip+0x4b7a22]        # 0x1e5dd26e060
001b663e: xchg   ax,ax
001b6640: movzx  eax,BYTE PTR [rdx+rcx*1]
001b6644: inc    rcx
001b6647: cmp    al,BYTE PTR [r10+rcx*1-0x1]
001b664c: jne    0x1e5dcdb6658
001b664e: cmp    rcx,0x4
001b6652: jne    0x1e5dcdb6640
001b6654: xor    eax,eax
001b6656: jmp    0x1e5dcdb665d
001b6658: sbb    eax,eax
001b665a: or     eax,0x1
001b665d: test   eax,eax
001b665f: jne    0x1e5dcdb667b
001b6661: mov    rdi,QWORD PTR [rsp+0xb8]
001b6669: mov    r15,QWORD PTR [rsp+0xa0]
001b6671: mov    BYTE PTR [rsp+0x31],0x1
001b6676: jmp    0x1e5dcdb679b
001b667b: xorps  xmm0,xmm0
001b667e: movups XMMWORD PTR [rsp+0xa0],xmm0
001b6686: mov    esi,0x3
001b668b: cmp    QWORD PTR [rsp+0x60],rsi
001b6690: cmovb  rsi,QWORD PTR [rsp+0x60]
001b6696: lea    rax,[rsp+0x50]
001b669b: cmp    QWORD PTR [rsp+0x68],0xf
001b66a1: cmova  rax,QWORD PTR [rsp+0x50]
001b66a7: mov    QWORD PTR [rsp+0x38],rax
001b66ac: cmp    rsi,r15
001b66af: ja     0x1e5dcdb74c6
001b66b5: cmp    rsi,0xf
001b66b9: ja     0x1e5dcdb6704
001b66bb: mov    QWORD PTR [rsp+0xb0],rsi
001b66c3: mov    QWORD PTR [rsp+0xb8],0xf
001b66cf: mov    r8,rsi
001b66d2: mov    rdx,rax
001b66d5: lea    rcx,[rsp+0xa0]
001b66dd: call   0x1e5dd16b4d0
001b66e2: mov    BYTE PTR [rsp+rsi*1+0xa0],0x0
001b66ea: mov    rdi,QWORD PTR [rsp+0xb8]
001b66f2: mov    rsi,QWORD PTR [rsp+0xb0]
001b66fa: mov    r15,QWORD PTR [rsp+0xa0]
001b6702: jmp    0x1e5dcdb6756
001b6704: mov    rdi,rsi
001b6707: or     rdi,0xf
001b670b: cmp    rdi,r15
001b670e: jbe    0x1e5dcdb6715
001b6710: mov    rdi,r15
001b6713: jmp    0x1e5dcdb671d
001b6715: cmp    rdi,0x16
001b6719: cmovb  rdi,r9
001b671d: lea    rcx,[rdi+0x1]
001b6721: call   0x1e5dcc108e0
001b6726: mov    r15,rax
001b6729: mov    QWORD PTR [rsp+0xa0],rax
001b6731: mov    QWORD PTR [rsp+0xb0],rsi
001b6739: mov    QWORD PTR [rsp+0xb8],rdi
001b6741: mov    r8,rsi
001b6744: mov    rdx,QWORD PTR [rsp+0x38]
001b6749: mov    rcx,rax
001b674c: call   0x1e5dd16b4d0
001b6751: mov    BYTE PTR [rsi+r15*1],0x0
001b6756: mov    r8d,0xf
001b675c: lea    rax,[rsp+0xa0]
001b6764: cmp    rdi,r8
001b6767: cmova  rax,r15
001b676b: cmp    rsi,0x3
001b676f: jne    0x1e5dcdb6796
001b6771: cmp    BYTE PTR [rax],0x62
001b6774: jne    0x1e5dcdb6786
001b6776: cmp    BYTE PTR [rax+0x1],0x62
001b677a: jne    0x1e5dcdb6786
001b677c: cmp    BYTE PTR [rax+0x2],0x5f
001b6780: jne    0x1e5dcdb6786
001b6782: xor    eax,eax
001b6784: jmp    0x1e5dcdb678b
001b6786: sbb    eax,eax
001b6788: or     eax,0x1
001b678b: test   eax,eax
001b678d: jne    0x1e5dcdb6796
001b678f: mov    BYTE PTR [rsp+0x31],0x1
001b6794: jmp    0x1e5dcdb679b
001b6796: mov    BYTE PTR [rsp+0x31],0x0
001b679b: test   r8b,0x2
001b679f: je     0x1e5dcdb67ec
001b67a1: and    r8d,0xfffffffd
001b67a5: mov    DWORD PTR [rsp+0x200],r8d
001b67ad: cmp    rdi,0xf
001b67b1: jbe    0x1e5dcdb67ec
001b67b3: lea    rdx,[rdi+0x1]
001b67b7: mov    rax,r15
001b67ba: cmp    rdx,0x1000
001b67c1: jb     0x1e5dcdb67dc
001b67c3: add    rdx,0x27
001b67c7: mov    r15,QWORD PTR [r15-0x8]
001b67cb: sub    rax,r15
001b67ce: sub    rax,0x8
001b67d2: cmp    rax,0x1f
001b67d6: ja     0x1e5dcdb74cb
001b67dc: mov    rcx,r15
001b67df: call   0x1e5dd09c290
001b67e4: mov    r8d,DWORD PTR [rsp+0x200]
001b67ec: test   r8b,0x1
001b67f0: je     0x1e5dcdb682b
001b67f2: cmp    r14,0xf
001b67f6: jbe    0x1e5dcdb682b
001b67f8: lea    rdx,[r14+0x1]
001b67fc: mov    rcx,QWORD PTR [rsp+0x70]
001b6801: mov    rax,rcx
001b6804: cmp    rdx,0x1000
001b680b: jb     0x1e5dcdb6826
001b680d: add    rdx,0x27
001b6811: mov    rcx,QWORD PTR [rcx-0x8]
001b6815: sub    rax,rcx
001b6818: sub    rax,0x8
001b681c: cmp    rax,0x1f
001b6820: ja     0x1e5dcdb74e4
001b6826: call   0x1e5dd09c290
001b682b: xorps  xmm0,xmm0
001b682e: movups XMMWORD PTR [rsp+0x80],xmm0
001b6836: xorps  xmm1,xmm1
001b6839: movdqu XMMWORD PTR [rsp+0x90],xmm1
001b6842: mov    ecx,0x20
001b6847: call   0x1e5dcc108e0
001b684c: mov    QWORD PTR [rsp+0x80],rax
001b6854: movdqa xmm0,XMMWORD PTR [rip+0x4cd154]        # 0x1e5dd2839b0
001b685c: movdqu XMMWORD PTR [rsp+0x90],xmm0
001b6865: movups xmm0,XMMWORD PTR [rip+0x4b753c]        # 0x1e5dd26dda8
001b686c: movups XMMWORD PTR [rax],xmm0
001b686f: movzx  ecx,WORD PTR [rip+0x4b7542]        # 0x1e5dd26ddb8
001b6876: mov    WORD PTR [rax+0x10],cx
001b687a: mov    BYTE PTR [rax+0x12],0x0
001b687e: lea    r8,[rsp+0x80]
001b6886: lea    rdx,[rsp+0x38]
001b688b: lea    rcx,[rip+0x9b61de]        # 0x1e5dd76ca70
001b6892: call   0x1e5dcc10150
001b6897: mov    rax,QWORD PTR [rax]
001b689a: mov    edi,DWORD PTR [rax+0x30]
001b689d: mov    rdx,QWORD PTR [rsp+0x98]
001b68a5: cmp    rdx,0xf
001b68a9: jbe    0x1e5dcdb68e0
001b68ab: inc    rdx
001b68ae: mov    rcx,QWORD PTR [rsp+0x80]
001b68b6: mov    rax,rcx
001b68b9: cmp    rdx,0x1000
001b68c0: jb     0x1e5dcdb68db
001b68c2: add    rdx,0x27
001b68c6: mov    rcx,QWORD PTR [rcx-0x8]
001b68ca: sub    rax,rcx
001b68cd: sub    rax,0x8
001b68d1: cmp    rax,0x1f
001b68d5: ja     0x1e5dcdb7507
001b68db: call   0x1e5dd09c290
001b68e0: movdqa xmm0,XMMWORD PTR [rip+0x4ccfa8]        # 0x1e5dd283890
001b68e8: movdqu XMMWORD PTR [rsp+0x90],xmm0
001b68f1: mov    BYTE PTR [rsp+0x80],0x0
001b68f9: test   edi,edi
001b68fb: je     0x1e5dcdb6927
001b68fd: sub    edi,0x5
001b6900: mov    r13,QWORD PTR [rsp+0x68]
001b6905: mov    r12,QWORD PTR [rsp+0x50]
001b690a: je     0x1e5dcdb7004
001b6910: sub    edi,0x1
001b6913: je     0x1e5dcdb6d43
001b6919: cmp    edi,0x1
001b691c: je     0x1e5dcdb715a
001b6922: jmp    0x1e5dcdb7397
001b6927: xorps  xmm0,xmm0
001b692a: movups XMMWORD PTR [rsp+0xe0],xmm0
001b6932: cmp    QWORD PTR [rsp+0x60],0x5
001b6938: cmovb  r13,QWORD PTR [rsp+0x60]
001b693e: lea    r14,[rsp+0x50]
001b6943: cmp    QWORD PTR [rsp+0x68],0xf
001b6949: cmova  r14,QWORD PTR [rsp+0x50]
001b694f: movabs r15,0x7fffffffffffffff
001b6959: cmp    r13,r15
001b695c: ja     0x1e5dcdb74fd
001b6962: cmp    r13,0xf
001b6966: ja     0x1e5dcdb69b2
001b6968: mov    QWORD PTR [rsp+0xf0],r13
001b6970: mov    QWORD PTR [rsp+0xf8],0xf
001b697c: mov    r8,r13
001b697f: mov    rdx,r14
001b6982: lea    rcx,[rsp+0xe0]
001b698a: call   0x1e5dd16b4d0
001b698f: mov    BYTE PTR [rsp+r13*1+0xe0],0x0
001b6998: mov    rdi,QWORD PTR [rsp+0xf8]
001b69a0: mov    r13,QWORD PTR [rsp+0xf0]
001b69a8: mov    rsi,QWORD PTR [rsp+0xe0]
001b69b0: jmp    0x1e5dcdb6a07
001b69b2: mov    rdi,r13
001b69b5: or     rdi,0xf
001b69b9: cmp    rdi,r15
001b69bc: jbe    0x1e5dcdb69c3
001b69be: mov    rdi,r15
001b69c1: jmp    0x1e5dcdb69d0
001b69c3: cmp    rdi,0x16
001b69c7: mov    eax,0x16
001b69cc: cmovb  rdi,rax
001b69d0: lea    rcx,[rdi+0x1]
001b69d4: call   0x1e5dcc108e0
001b69d9: mov    rsi,rax
001b69dc: mov    QWORD PTR [rsp+0xe0],rax
001b69e4: mov    QWORD PTR [rsp+0xf0],r13
001b69ec: mov    QWORD PTR [rsp+0xf8],rdi
001b69f4: mov    r8,r13
001b69f7: mov    rdx,r14
001b69fa: mov    rcx,rax
001b69fd: call   0x1e5dd16b4d0
001b6a02: mov    BYTE PTR [rsi+r13*1],0x0
001b6a07: lea    rdx,[rsp+0xe0]
001b6a0f: cmp    rdi,0xf
001b6a13: cmova  rdx,rsi
001b6a17: cmp    r13,0x6
001b6a1b: je     0x1e5dcdb6a27
001b6a1d: mov    BYTE PTR [rsp+0x200],0x0
001b6a25: jmp    0x1e5dcdb6a57
001b6a27: xor    ecx,ecx
001b6a29: lea    r8,[rip+0x4b7508]        # 0x1e5dd26df38
001b6a30: movzx  eax,BYTE PTR [rdx+rcx*1]
001b6a34: inc    rcx
001b6a37: cmp    al,BYTE PTR [r8+rcx*1-0x1]
001b6a3c: jne    0x1e5dcdb6a48
001b6a3e: cmp    rcx,0x6
001b6a42: jne    0x1e5dcdb6a30
001b6a44: xor    eax,eax
001b6a46: jmp    0x1e5dcdb6a4d
001b6a48: sbb    eax,eax
001b6a4a: or     eax,0x1
001b6a4d: test   eax,eax
001b6a4f: sete   BYTE PTR [rsp+0x200]
001b6a57: cmp    rdi,0xf
001b6a5b: jbe    0x1e5dcdb6a8e
001b6a5d: lea    rdx,[rdi+0x1]
001b6a61: mov    rax,rsi
001b6a64: cmp    rdx,0x1000
001b6a6b: jb     0x1e5dcdb6a86
001b6a6d: add    rdx,0x27
001b6a71: mov    rsi,QWORD PTR [rsi-0x8]
001b6a75: sub    rax,rsi
001b6a78: sub    rax,0x8
001b6a7c: cmp    rax,0x1f
001b6a80: ja     0x1e5dcdb7507
001b6a86: mov    rcx,rsi
001b6a89: call   0x1e5dd09c290
001b6a8e: xorps  xmm0,xmm0
001b6a91: movups XMMWORD PTR [rsp+0x100],xmm0
001b6a99: lea    r14,[rsp+0x50]
001b6a9e: mov    r13,QWORD PTR [rsp+0x68]
001b6aa3: cmp    r13,0xf
001b6aa7: cmova  r14,QWORD PTR [rsp+0x50]
001b6aad: cmp    r12,0xf
001b6ab1: ja     0x1e5dcdb6afd
001b6ab3: mov    QWORD PTR [rsp+0x110],r12
001b6abb: mov    QWORD PTR [rsp+0x118],0xf
001b6ac7: mov    r8,r12
001b6aca: mov    rdx,r14
001b6acd: lea    rcx,[rsp+0x100]
001b6ad5: call   0x1e5dd16b4d0
001b6ada: mov    BYTE PTR [rsp+r12*1+0x100],0x0
001b6ae3: mov    rdi,QWORD PTR [rsp+0x118]
001b6aeb: mov    r12,QWORD PTR [rsp+0x110]
001b6af3: mov    rsi,QWORD PTR [rsp+0x100]
001b6afb: jmp    0x1e5dcdb6b52
001b6afd: mov    rdi,r12
001b6b00: or     rdi,0xf
001b6b04: cmp    rdi,r15
001b6b07: jbe    0x1e5dcdb6b0e
001b6b09: mov    rdi,r15
001b6b0c: jmp    0x1e5dcdb6b1b
001b6b0e: cmp    rdi,0x16
001b6b12: mov    eax,0x16
001b6b17: cmovb  rdi,rax
001b6b1b: lea    rcx,[rdi+0x1]
001b6b1f: call   0x1e5dcc108e0
001b6b24: mov    rsi,rax
001b6b27: mov    QWORD PTR [rsp+0x100],rax
001b6b2f: mov    QWORD PTR [rsp+0x110],r12
001b6b37: mov    QWORD PTR [rsp+0x118],rdi
001b6b3f: mov    r8,r12
001b6b42: mov    rdx,r14
001b6b45: mov    rcx,rax
001b6b48: call   0x1e5dd16b4d0
001b6b4d: mov    BYTE PTR [rsi+r12*1],0x0
001b6b52: lea    rdx,[rsp+0x100]
001b6b5a: cmp    rdi,0xf
001b6b5e: cmova  rdx,rsi
001b6b62: cmp    r12,0x4
001b6b66: je     0x1e5dcdb6b6f
001b6b68: mov    BYTE PTR [rsp+0x30],0x0
001b6b6d: jmp    0x1e5dcdb6ba4
001b6b6f: xor    ecx,ecx
001b6b71: lea    r8,[rip+0x4b73b0]        # 0x1e5dd26df28
001b6b78: nop    DWORD PTR [rax+rax*1+0x0]
001b6b80: movzx  eax,BYTE PTR [rdx+rcx*1]
001b6b84: inc    rcx
001b6b87: cmp    al,BYTE PTR [r8+rcx*1-0x1]
001b6b8c: jne    0x1e5dcdb6b98
001b6b8e: cmp    rcx,0x4
001b6b92: jne    0x1e5dcdb6b80
001b6b94: xor    eax,eax
001b6b96: jmp    0x1e5dcdb6b9d
001b6b98: sbb    eax,eax
001b6b9a: or     eax,0x1
001b6b9d: test   eax,eax
001b6b9f: sete   BYTE PTR [rsp+0x30]
001b6ba4: cmp    rdi,0xf
001b6ba8: jbe    0x1e5dcdb6bdb
001b6baa: lea    rdx,[rdi+0x1]
001b6bae: mov    rax,rsi
001b6bb1: cmp    rdx,0x1000
001b6bb8: jb     0x1e5dcdb6bd3
001b6bba: add    rdx,0x27
001b6bbe: mov    rsi,QWORD PTR [rsi-0x8]
001b6bc2: sub    rax,rsi
001b6bc5: sub    rax,0x8
001b6bc9: cmp    rax,0x1f
001b6bcd: ja     0x1e5dcdb7507
001b6bd3: mov    rcx,rsi
001b6bd6: call   0x1e5dd09c290
001b6bdb: xorps  xmm0,xmm0
001b6bde: movups XMMWORD PTR [rsp+0x120],xmm0
001b6be6: mov    edi,0x6
001b6beb: cmp    QWORD PTR [rsp+0x60],rdi
001b6bf0: cmovb  rdi,QWORD PTR [rsp+0x60]
001b6bf6: lea    r14,[rsp+0x50]
001b6bfb: cmp    r13,0xf
001b6bff: mov    r12,QWORD PTR [rsp+0x50]
001b6c04: cmova  r14,r12
001b6c08: cmp    rdi,r15
001b6c0b: ja     0x1e5dcdb7502
001b6c11: cmp    rdi,0xf
001b6c15: ja     0x1e5dcdb6c60
001b6c17: mov    QWORD PTR [rsp+0x130],rdi
001b6c1f: mov    QWORD PTR [rsp+0x138],0xf
001b6c2b: mov    r8,rdi
001b6c2e: mov    rdx,r14
001b6c31: lea    rcx,[rsp+0x120]
001b6c39: call   0x1e5dd16b4d0
001b6c3e: mov    BYTE PTR [rsp+rdi*1+0x120],0x0
001b6c46: mov    r15,QWORD PTR [rsp+0x138]
001b6c4e: mov    rdi,QWORD PTR [rsp+0x130]
001b6c56: mov    rsi,QWORD PTR [rsp+0x120]
001b6c5e: jmp    0x1e5dcdb6cb2
001b6c60: mov    rax,rdi
001b6c63: or     rax,0xf
001b6c67: cmp    rax,r15
001b6c6a: ja     0x1e5dcdb6c7c
001b6c6c: mov    r15,rax
001b6c6f: cmp    rax,0x16
001b6c73: mov    eax,0x16
001b6c78: cmovb  r15,rax
001b6c7c: lea    rcx,[r15+0x1]
001b6c80: call   0x1e5dcc108e0
001b6c85: mov    rsi,rax
001b6c88: mov    QWORD PTR [rsp+0x120],rax
001b6c90: mov    QWORD PTR [rsp+0x130],rdi
001b6c98: mov    QWORD PTR [rsp+0x138],r15
001b6ca0: mov    r8,rdi
001b6ca3: mov    rdx,r14
001b6ca6: mov    rcx,rax
001b6ca9: call   0x1e5dd16b4d0
001b6cae: mov    BYTE PTR [rsi+rdi*1],0x0
001b6cb2: lea    rdx,[rsp+0x120]
001b6cba: cmp    r15,0xf
001b6cbe: cmova  rdx,rsi
001b6cc2: cmp    rdi,0x6
001b6cc6: je     0x1e5dcdb6ccd
001b6cc8: xor    dil,dil
001b6ccb: jmp    0x1e5dcdb6d03
001b6ccd: xor    ecx,ecx
001b6ccf: lea    r8,[rip+0x4b725a]        # 0x1e5dd26df30
001b6cd6: data16 nop WORD PTR [rax+rax*1+0x0]
001b6ce0: movzx  eax,BYTE PTR [rdx+rcx*1]
001b6ce4: inc    rcx
001b6ce7: cmp    al,BYTE PTR [r8+rcx*1-0x1]
001b6cec: jne    0x1e5dcdb6cf8
001b6cee: cmp    rcx,0x6
001b6cf2: jne    0x1e5dcdb6ce0
001b6cf4: xor    eax,eax
001b6cf6: jmp    0x1e5dcdb6cfd
001b6cf8: sbb    eax,eax
001b6cfa: or     eax,0x1
001b6cfd: test   eax,eax
001b6cff: sete   dil
001b6d03: cmp    r15,0xf
001b6d07: jbe    0x1e5dcdb6d3a
001b6d09: lea    rdx,[r15+0x1]
001b6d0d: mov    rax,rsi
001b6d10: cmp    rdx,0x1000
001b6d17: jb     0x1e5dcdb6d32
001b6d19: add    rdx,0x27
001b6d1d: mov    rsi,QWORD PTR [rsi-0x8]
001b6d21: sub    rax,rsi
001b6d24: sub    rax,0x8
001b6d28: cmp    rax,0x1f
001b6d2c: ja     0x1e5dcdb7507
001b6d32: mov    rcx,rsi
001b6d35: call   0x1e5dd09c290
001b6d3a: test   dil,dil
001b6d3d: je     0x1e5dcdb6ff6
001b6d43: mov    rcx,QWORD PTR [rbx+0x28]
001b6d47: mov    rax,QWORD PTR [rcx]
001b6d4a: xor    edx,edx
001b6d4c: call   QWORD PTR [rax+0x130]
001b6d52: mov    rcx,QWORD PTR [rbx+0x28]
001b6d56: mov    rax,QWORD PTR [rcx]
001b6d59: lea    r8,[rip+0x490abc]        # 0x1e5dd24781c
001b6d60: mov    edx,0xffffffff
001b6d65: call   QWORD PTR [rax+0x20]
001b6d68: mov    rdi,QWORD PTR [rbx+0x28]
001b6d6c: mov    rax,QWORD PTR [rdi]
001b6d6f: mov    rsi,QWORD PTR [rax+0xf0]
001b6d76: mov    rcx,QWORD PTR [rsp+0x48]
001b6d7b: mov    rax,QWORD PTR [rcx]
001b6d7e: mov    rdx,QWORD PTR [rax+0x20]
001b6d82: call   rdx
001b6d84: mov    rcx,rax
001b6d87: test   rax,rax
001b6d8a: jne    0x1e5dcdb6d93
001b6d8c: mov    eax,0xffffffff
001b6d91: jmp    0x1e5dcdb6d9c
001b6d93: mov    rax,QWORD PTR [rax]
001b6d96: mov    rdx,QWORD PTR [rax+0x48]
001b6d9a: call   rdx
001b6d9c: movd   xmm1,eax
001b6da0: cvtdq2pd xmm1,xmm1
001b6da4: mov    rcx,rdi
001b6da7: call   rsi
001b6da9: mov    rcx,QWORD PTR [rbx+0x28]
001b6dad: mov    rax,QWORD PTR [rcx]
001b6db0: xor    r9d,r9d
001b6db3: mov    edx,0x1
001b6db8: mov    r8d,edx
001b6dbb: call   QWORD PTR [rax+0x58]
001b6dbe: mov    rcx,QWORD PTR [rbx+0x28]
001b6dc2: mov    rax,QWORD PTR [rcx]
001b6dc5: mov    edx,0xffffffff
001b6dca: call   QWORD PTR [rax+0x8]
001b6dcd: movaps xmm6,xmm10
001b6dd1: movaps xmm7,xmm10
001b6dd5: mov    rcx,QWORD PTR [rbx+0x28]
001b6dd9: mov    rax,QWORD PTR [rcx]
001b6ddc: lea    r8,[rip+0x4b726d]        # 0x1e5dd26e050
001b6de3: mov    edx,0xffffffff
001b6de8: call   QWORD PTR [rax+0x20]
001b6deb: mov    rcx,QWORD PTR [rbx+0x28]
001b6def: mov    rax,QWORD PTR [rcx]
001b6df2: mov    edx,0xffffffff
001b6df7: call   QWORD PTR [rax+0x140]
001b6dfd: cmp    eax,0xb
001b6e00: jne    0x1e5dcdb6e40
001b6e02: mov    rcx,QWORD PTR [rbx+0x28]
001b6e06: mov    rax,QWORD PTR [rcx]
001b6e09: mov    edx,0xffffffff
001b6e0e: call   QWORD PTR [rax+0x1d8]
001b6e14: mov    rcx,QWORD PTR [rax]
001b6e17: mov    rdx,QWORD PTR [rcx+0x38]
001b6e1b: mov    rcx,rax
001b6e1e: call   rdx
001b6e20: movsd  xmm1,QWORD PTR [rax]
001b6e24: movss  xmm7,DWORD PTR [rax+0x8]
001b6e29: movaps xmm0,xmm1
001b6e2c: shufps xmm0,xmm0,0x55
001b6e30: movaps xmm6,xmm0
001b6e33: movsd  QWORD PTR [rsp+0x70],xmm1
001b6e39: movss  xmm10,DWORD PTR [rsp+0x70]
001b6e40: mov    rbx,QWORD PTR [rbx+0x28]
001b6e44: mov    rax,QWORD PTR [rbx]
001b6e47: mov    rdi,QWORD PTR [rax+0x10]
001b6e4b: mov    rcx,rbx
001b6e4e: call   QWORD PTR [rax]
001b6e50: mov    edx,eax
001b6e52: mov    rcx,rbx
001b6e55: call   rdi
001b6e57: mulss  xmm7,xmm11
001b6e5c: mulss  xmm6,xmm11
001b6e61: mulss  xmm10,xmm11
001b6e66: movaps xmm0,xmm10
001b6e6a: mov    rax,QWORD PTR [rsp+0x208]
001b6e72: addss  xmm0,DWORD PTR [rax]
001b6e76: movss  DWORD PTR [rax],xmm0
001b6e7a: movaps xmm1,xmm6
001b6e7d: addss  xmm1,DWORD PTR [rax+0x4]
001b6e82: movss  DWORD PTR [rax+0x4],xmm1
001b6e87: movaps xmm0,xmm7
001b6e8a: addss  xmm0,DWORD PTR [rax+0x8]
001b6e8f: movss  DWORD PTR [rax+0x8],xmm0
001b6e94: mov    QWORD PTR [rsp+0x38],0x0
001b6e9d: mov    DWORD PTR [rsp+0x40],0x0
001b6ea5: mov    rcx,QWORD PTR [rip+0x6339fc]        # 0x1e5dd3ea8a8
001b6eac: mov    rax,QWORD PTR [rcx]
001b6eaf: mov    r8,QWORD PTR [rax+0x98]
001b6eb6: lea    rdx,[rsp+0x38]
001b6ebb: call   r8
001b6ebe: movss  xmm2,DWORD PTR [rsp+0x38]
001b6ec4: addss  xmm2,xmm10
001b6ec9: movss  DWORD PTR [rsp+0x38],xmm2
001b6ecf: movss  xmm3,DWORD PTR [rsp+0x3c]
001b6ed5: addss  xmm3,xmm6
001b6ed9: movss  DWORD PTR [rsp+0x3c],xmm3
001b6edf: movss  xmm0,DWORD PTR [rsp+0x40]
001b6ee5: addss  xmm0,xmm7
001b6ee9: movss  DWORD PTR [rsp+0x40],xmm0
001b6eef: mov    DWORD PTR [rsp+0x48],0x42b20000
001b6ef7: movss  xmm1,DWORD PTR [rip+0x4cc8b9]        # 0x1e5dd2837b8
001b6eff: mov    DWORD PTR [rsp+0x200],0xc2b20000
001b6f0a: lea    rcx,[rsp+0x200]
001b6f12: lea    rax,[rsp+0x38]
001b6f17: comiss xmm1,xmm2
001b6f1a: cmovbe rcx,rax
001b6f1e: lea    rax,[rsp+0x48]
001b6f23: comiss xmm2,DWORD PTR [rip+0x4cc6de]        # 0x1e5dd283608
001b6f2a: cmovbe rax,rcx
001b6f2e: movss  xmm1,DWORD PTR [rax]
001b6f32: movss  DWORD PTR [rsp+0x38],xmm1
001b6f38: mov    DWORD PTR [rsp+0x70],0x43340000
001b6f40: movss  xmm6,DWORD PTR [rip+0x4cc880]        # 0x1e5dd2837c8
001b6f48: mov    DWORD PTR [rsp+0x200],0xc3340000
001b6f53: movss  xmm1,DWORD PTR [rip+0x4cc745]        # 0x1e5dd2836a0
001b6f5b: movaps xmm0,xmm3
001b6f5e: call   0x1e5dd0c2070
001b6f63: movss  DWORD PTR [rsp+0x48],xmm0
001b6f69: lea    rcx,[rsp+0x200]
001b6f71: lea    rax,[rsp+0x48]
001b6f76: comiss xmm6,xmm0
001b6f79: cmovbe rcx,rax
001b6f7d: lea    rax,[rsp+0x70]
001b6f82: comiss xmm0,DWORD PTR [rip+0x4cc6c7]        # 0x1e5dd283650
001b6f89: cmovbe rax,rcx
001b6f8d: movss  xmm0,DWORD PTR [rax]
001b6f91: movss  DWORD PTR [rsp+0x3c],xmm0
001b6f97: mov    DWORD PTR [rsp+0x40],0x0
001b6f9f: mov    rcx,QWORD PTR [rip+0x633902]        # 0x1e5dd3ea8a8
001b6fa6: mov    rax,QWORD PTR [rcx]
001b6fa9: mov    r8,QWORD PTR [rax+0xa0]
001b6fb0: lea    rdx,[rsp+0x38]
001b6fb5: call   r8
001b6fb8: nop
001b6fb9: cmp    r13,0xf
001b6fbd: jbe    0x1e5dcdb6ff1
001b6fbf: lea    rdx,[r13+0x1]
001b6fc3: mov    rax,r12
001b6fc6: cmp    rdx,0x1000
001b6fcd: jb     0x1e5dcdb6fe9
001b6fcf: add    rdx,0x27
001b6fd3: mov    r12,QWORD PTR [r12-0x8]
001b6fd8: sub    rax,r12
001b6fdb: sub    rax,0x8
001b6fdf: cmp    rax,0x1f
001b6fe3: ja     0x1e5dcdb7520
001b6fe9: mov    rcx,r12
001b6fec: call   0x1e5dd09c290
001b6ff1: jmp    0x1e5dcdb7476
001b6ff6: cmp    BYTE PTR [rsp+0x200],0x0
001b6ffe: je     0x1e5dcdb714f
001b7004: mov    rcx,QWORD PTR [rbx+0x28]
001b7008: mov    rax,QWORD PTR [rcx]
001b700b: xor    edx,edx
001b700d: call   QWORD PTR [rax+0x130]
001b7013: mov    rcx,QWORD PTR [rbx+0x28]
001b7017: mov    rax,QWORD PTR [rcx]
001b701a: lea    r8,[rip+0x4907fb]        # 0x1e5dd24781c
001b7021: mov    edx,0xffffffff
001b7026: call   QWORD PTR [rax+0x20]
001b7029: mov    rdi,QWORD PTR [rbx+0x28]
001b702d: mov    rax,QWORD PTR [rdi]
001b7030: mov    rsi,QWORD PTR [rax+0xf0]
001b7037: mov    rcx,QWORD PTR [rsp+0x48]
001b703c: mov    rax,QWORD PTR [rcx]
001b703f: mov    rdx,QWORD PTR [rax+0x20]
001b7043: call   rdx
001b7045: mov    rcx,rax
001b7048: test   rax,rax
001b704b: jne    0x1e5dcdb7054
001b704d: mov    eax,0xffffffff
001b7052: jmp    0x1e5dcdb705d
001b7054: mov    rax,QWORD PTR [rax]
001b7057: mov    rdx,QWORD PTR [rax+0x48]
001b705b: call   rdx
001b705d: movd   xmm1,eax
001b7061: cvtdq2pd xmm1,xmm1
001b7065: mov    rcx,rdi
001b7068: call   rsi
001b706a: mov    rcx,QWORD PTR [rbx+0x28]
001b706e: mov    rax,QWORD PTR [rcx]
001b7071: xor    r9d,r9d
001b7074: mov    edx,0x1
001b7079: mov    r8d,edx
001b707c: call   QWORD PTR [rax+0x58]
001b707f: mov    rcx,QWORD PTR [rbx+0x28]
001b7083: mov    rax,QWORD PTR [rcx]
001b7086: mov    edx,0xffffffff
001b708b: call   QWORD PTR [rax+0x8]
001b708e: mov    rcx,QWORD PTR [rbx+0x28]
001b7092: mov    rax,QWORD PTR [rcx]
001b7095: lea    r8,[rip+0x4b6fa4]        # 0x1e5dd26e040
001b709c: mov    edx,0xffffffff
001b70a1: call   QWORD PTR [rax+0x20]
001b70a4: mov    rcx,QWORD PTR [rbx+0x28]
001b70a8: mov    rax,QWORD PTR [rcx]
001b70ab: mov    edx,0xffffffff
001b70b0: call   QWORD PTR [rax+0xc0]
001b70b6: movaps xmm6,xmm0
001b70b9: mov    rbx,QWORD PTR [rbx+0x28]
001b70bd: mov    rax,QWORD PTR [rbx]
001b70c0: mov    rdi,QWORD PTR [rax+0x10]
001b70c4: mov    rcx,rbx
001b70c7: call   QWORD PTR [rax]
001b70c9: mov    edx,eax
001b70cb: mov    rcx,rbx
001b70ce: call   rdi
001b70d0: xorps  xmm2,xmm2
001b70d3: cvtsd2ss xmm2,xmm6
001b70d7: mulss  xmm2,xmm11
001b70dc: mov    rax,QWORD PTR [rsp+0x208]
001b70e4: movss  xmm0,DWORD PTR [rax]
001b70e8: subss  xmm0,xmm2
001b70ec: movss  DWORD PTR [rax],xmm0
001b70f0: movss  xmm1,DWORD PTR [rax+0x4]
001b70f5: subss  xmm1,xmm2
001b70f9: movss  DWORD PTR [rax+0x4],xmm1
001b70fe: mulss  xmm11,xmm10
001b7103: movss  xmm0,DWORD PTR [rax+0x8]
001b7108: subss  xmm0,xmm11
001b710d: movss  DWORD PTR [rax+0x8],xmm0
001b7112: cmp    r13,0xf
001b7116: jbe    0x1e5dcdb714a
001b7118: lea    rdx,[r13+0x1]
001b711c: mov    rax,r12
001b711f: cmp    rdx,0x1000
001b7126: jb     0x1e5dcdb7142
001b7128: add    rdx,0x27
001b712c: mov    r12,QWORD PTR [r12-0x8]
001b7131: sub    rax,r12
001b7134: sub    rax,0x8
001b7138: cmp    rax,0x1f
001b713c: ja     0x1e5dcdb7539
001b7142: mov    rcx,r12
001b7145: call   0x1e5dd09c290
001b714a: jmp    0x1e5dcdb7476
001b714f: cmp    BYTE PTR [rsp+0x30],0x0
001b7154: je     0x1e5dcdb7397
001b715a: movaps xmm8,xmm10
001b715e: movaps xmm9,xmm10
001b7162: movaps xmm6,xmm10
001b7166: mov    rcx,QWORD PTR [rbx+0x28]
001b716a: mov    rax,QWORD PTR [rcx]
001b716d: xor    edx,edx
001b716f: call   QWORD PTR [rax+0x130]
001b7175: mov    rcx,QWORD PTR [rbx+0x28]
001b7179: mov    rax,QWORD PTR [rcx]
001b717c: lea    r8,[rip+0x490699]        # 0x1e5dd24781c
001b7183: mov    edx,0xffffffff
001b7188: call   QWORD PTR [rax+0x20]
001b718b: mov    rdi,QWORD PTR [rbx+0x28]
001b718f: mov    rax,QWORD PTR [rdi]
001b7192: mov    rsi,QWORD PTR [rax+0xf0]
001b7199: mov    rcx,QWORD PTR [rsp+0x48]
001b719e: call   0x1e5dcc07330
001b71a3: movd   xmm1,eax
001b71a7: cvtdq2pd xmm1,xmm1
001b71ab: mov    rcx,rdi
001b71ae: call   rsi
001b71b0: mov    rcx,QWORD PTR [rbx+0x28]
001b71b4: mov    rax,QWORD PTR [rcx]
001b71b7: xor    r9d,r9d
001b71ba: mov    edx,0x1
001b71bf: mov    r8d,edx
001b71c2: call   QWORD PTR [rax+0x58]
001b71c5: mov    rcx,QWORD PTR [rbx+0x28]
001b71c9: mov    rax,QWORD PTR [rcx]
001b71cc: mov    edx,0xffffffff
001b71d1: call   QWORD PTR [rax+0x8]
001b71d4: mov    rcx,QWORD PTR [rbx+0x28]
001b71d8: mov    rax,QWORD PTR [rcx]
001b71db: lea    r8,[rip+0x4b6eb6]        # 0x1e5dd26e098
001b71e2: mov    edx,0xffffffff
001b71e7: call   QWORD PTR [rax+0x20]
001b71ea: mov    rcx,QWORD PTR [rbx+0x28]
001b71ee: mov    rax,QWORD PTR [rcx]
001b71f1: mov    edx,0xfffffffe
001b71f6: call   QWORD PTR [rax+0x8]
001b71f9: mov    rcx,QWORD PTR [rbx+0x28]
001b71fd: mov    rax,QWORD PTR [rcx]
001b7200: xor    r9d,r9d
001b7203: mov    edx,0x1
001b7208: mov    r8d,edx
001b720b: call   QWORD PTR [rax+0x58]
001b720e: mov    rcx,QWORD PTR [rbx+0x28]
001b7212: mov    rax,QWORD PTR [rcx]
001b7215: mov    edx,0xffffffff
001b721a: call   QWORD PTR [rax+0x140]
001b7220: cmp    eax,0xa
001b7223: jne    0x1e5dcdb7264
001b7225: mov    rcx,QWORD PTR [rbx+0x28]
001b7229: mov    rax,QWORD PTR [rcx]
001b722c: mov    edx,0xffffffff
001b7231: call   QWORD PTR [rax+0x1d8]
001b7237: mov    rcx,QWORD PTR [rax]
001b723a: mov    rdx,QWORD PTR [rcx+0x38]
001b723e: mov    rcx,rax
001b7241: call   rdx
001b7243: movsd  xmm1,QWORD PTR [rax]
001b7247: movss  xmm6,DWORD PTR [rax+0x8]
001b724c: movaps xmm0,xmm1
001b724f: shufps xmm0,xmm0,0x55
001b7253: movaps xmm9,xmm0
001b7257: movsd  QWORD PTR [rsp+0x38],xmm1
001b725d: movss  xmm8,DWORD PTR [rsp+0x38]
001b7264: mov    rbx,QWORD PTR [rbx+0x28]
001b7268: mov    rax,QWORD PTR [rbx]
001b726b: mov    rdi,QWORD PTR [rax+0x10]
001b726f: mov    rcx,rbx
001b7272: call   QWORD PTR [rax]
001b7274: mov    edx,eax
001b7276: mov    rcx,rbx
001b7279: call   rdi
001b727b: ucomiss xmm8,xmm10
001b727f: jp     0x1e5dcdb7297
001b7281: jne    0x1e5dcdb7297
001b7283: ucomiss xmm9,xmm10
001b7287: jp     0x1e5dcdb7297
001b7289: jne    0x1e5dcdb7297
001b728b: ucomiss xmm6,xmm10
001b728f: jp     0x1e5dcdb7297
001b7291: je     0x1e5dcdb737c
001b7297: xorps  xmm6,XMMWORD PTR [rip+0x4ccde2]        # 0x1e5dd284080
001b729e: movaps xmm1,xmm9
001b72a2: mulss  xmm1,xmm9
001b72a7: movaps xmm0,xmm8
001b72ab: mulss  xmm0,xmm8
001b72b0: addss  xmm1,xmm0
001b72b4: xorps  xmm0,xmm0
001b72b7: ucomiss xmm0,xmm1
001b72ba: ja     0x1e5dcdb72c5
001b72bc: xorps  xmm0,xmm0
001b72bf: sqrtss xmm0,xmm1
001b72c3: jmp    0x1e5dcdb72cd
001b72c5: movaps xmm0,xmm1
001b72c8: call   0x1e5dd1695e0
001b72cd: movaps xmm1,xmm0
001b72d0: movaps xmm0,xmm6
001b72d3: call   0x1e5dd166610
001b72d8: movaps xmm7,xmm0
001b72db: mulss  xmm7,DWORD PTR [rip+0x4cc2e1]        # 0x1e5dd2835c4
001b72e3: movaps xmm1,xmm8
001b72e7: movaps xmm0,xmm9
001b72eb: call   0x1e5dd166610
001b72f0: movaps xmm8,xmm0
001b72f4: mulss  xmm8,DWORD PTR [rip+0x4cc2c7]        # 0x1e5dd2835c4
001b72fd: mov    QWORD PTR [rsp+0x38],0x0
001b7306: mov    DWORD PTR [rsp+0x40],0x0
001b730e: mov    rcx,QWORD PTR [rip+0x633593]        # 0x1e5dd3ea8a8
001b7315: mov    rax,QWORD PTR [rcx]
001b7318: mov    r8,QWORD PTR [rax+0x98]
001b731f: lea    rdx,[rsp+0x38]
001b7324: call   r8
001b7327: subss  xmm7,DWORD PTR [rsp+0x38]
001b732d: mulss  xmm7,xmm11
001b7332: mov    rax,QWORD PTR [rsp+0x208]
001b733a: movss  xmm0,DWORD PTR [rax]
001b733e: subss  xmm0,xmm7
001b7342: movss  DWORD PTR [rax],xmm0
001b7346: subss  xmm8,DWORD PTR [rsp+0x3c]
001b734d: mulss  xmm8,xmm11
001b7352: movss  xmm0,DWORD PTR [rax+0x4]
001b7357: subss  xmm0,xmm8
001b735c: movss  DWORD PTR [rax+0x4],xmm0
001b7361: subss  xmm10,DWORD PTR [rsp+0x40]
001b7368: mulss  xmm10,xmm11
001b736d: movss  xmm0,DWORD PTR [rax+0x8]
001b7372: subss  xmm0,xmm10
001b7377: movss  DWORD PTR [rax+0x8],xmm0
001b737c: cmp    r13,0xf
001b7380: jbe    0x1e5dcdb7392
001b7382: mov    r8,r13
001b7385: mov    rdx,r12
001b7388: lea    rcx,[rsp+0x50]
001b738d: call   0x1e5dcc11830
001b7392: jmp    0x1e5dcdb7476
001b7397: lea    rcx,[rsp+0x50]
001b739c: cmp    r13,0xf
001b73a0: cmova  rcx,r12
001b73a4: cmp    QWORD PTR [rsp+0x60],0xd
001b73aa: jne    0x1e5dcdb73dd
001b73ac: mov    r8d,0xd
001b73b2: lea    rdx,[rip+0x4b6ccf]        # 0x1e5dd26e088
001b73b9: call   0x1e5dd16bbf0
001b73be: test   eax,eax
001b73c0: jne    0x1e5dcdb73dd
001b73c2: cmp    r13,0xf
001b73c6: jbe    0x1e5dcdb73d8
001b73c8: mov    r8,r13
001b73cb: mov    rdx,r12
001b73ce: lea    rcx,[rsp+0x50]
001b73d3: call   0x1e5dcc11830
001b73d8: jmp    0x1e5dcdb7476
001b73dd: cmp    BYTE PTR [rsp+0x31],0x0
001b73e2: je     0x1e5dcdb73fc
001b73e4: cmp    r13,0xf
001b73e8: jbe    0x1e5dcdb73fa
001b73ea: mov    r8,r13
001b73ed: mov    rdx,r12
001b73f0: lea    rcx,[rsp+0x50]
001b73f5: call   0x1e5dcc11830
001b73fa: jmp    0x1e5dcdb7476
001b73fc: lea    rdx,[rsp+0x38]
001b7401: mov    rcx,QWORD PTR [rsp+0x1f8]
001b7409: call   0x1e5dcc07370
001b740e: movss  xmm1,DWORD PTR [rsp+0x38]
001b7414: mulss  xmm1,xmm11
001b7419: mov    rax,QWORD PTR [rsp+0x208]
001b7421: movss  xmm0,DWORD PTR [rax]
001b7425: subss  xmm0,xmm1
001b7429: movss  DWORD PTR [rax],xmm0
001b742d: movss  xmm1,DWORD PTR [rsp+0x3c]
001b7433: mulss  xmm1,xmm11
001b7438: movss  xmm0,DWORD PTR [rax+0x4]
001b743d: subss  xmm0,xmm1
001b7441: movss  DWORD PTR [rax+0x4],xmm0
001b7446: movss  xmm1,DWORD PTR [rsp+0x40]
001b744c: mulss  xmm1,xmm11
001b7451: movss  xmm0,DWORD PTR [rax+0x8]
001b7456: subss  xmm0,xmm1
001b745a: movss  DWORD PTR [rax+0x8],xmm0
001b745f: cmp    r13,0xf
001b7463: jbe    0x1e5dcdb7476
001b7465: mov    r8,r13
001b7468: mov    rdx,r12
001b746b: lea    rcx,[rsp+0x50]
001b7470: call   0x1e5dcc11830
001b7475: nop
001b7476: lea    r11,[rsp+0x1b0]
001b747e: movaps xmm6,XMMWORD PTR [r11-0x10]
001b7483: movaps xmm7,XMMWORD PTR [r11-0x20]
001b7488: movaps xmm8,XMMWORD PTR [r11-0x30]
001b748d: movaps xmm9,XMMWORD PTR [r11-0x40]
001b7492: movaps xmm10,XMMWORD PTR [r11-0x50]
001b7497: movaps xmm11,XMMWORD PTR [r11-0x60]
001b749c: mov    rsp,r11
001b749f: pop    r15
001b74a1: pop    r14
001b74a3: pop    r13
001b74a5: pop    r12
001b74a7: pop    rdi
001b74a8: pop    rsi
001b74a9: pop    rbx
001b74aa: ret
001b74ab: mov    QWORD PTR [rsp+0x20],rsi
001b74b0: xor    r9d,r9d
001b74b3: xor    r8d,r8d
001b74b6: xor    edx,edx
001b74b8: xor    ecx,ecx
001b74ba: call   0x1e5dd0c2024
001b74bf: nop
001b74c0: call   0x1e5dcc05ce0
001b74c5: nop
001b74c6: call   0x1e5dcc05ce0
001b74cb: mov    QWORD PTR [rsp+0x20],0x0
001b74d4: xor    r9d,r9d
001b74d7: xor    r8d,r8d
001b74da: xor    edx,edx
001b74dc: xor    ecx,ecx
001b74de: call   0x1e5dd0c2024
001b74e3: nop
001b74e4: mov    QWORD PTR [rsp+0x20],0x0
001b74ed: xor    r9d,r9d
001b74f0: xor    r8d,r8d
001b74f3: xor    edx,edx
001b74f5: xor    ecx,ecx
001b74f7: call   0x1e5dd0c2024
001b74fc: int3
001b74fd: call   0x1e5dcc05ce0
001b7502: call   0x1e5dcc05ce0
001b7507: mov    QWORD PTR [rsp+0x20],0x0
001b7510: xor    r9d,r9d
001b7513: xor    r8d,r8d
001b7516: xor    edx,edx
001b7518: xor    ecx,ecx
001b751a: call   0x1e5dd0c2024
001b751f: nop
001b7520: mov    QWORD PTR [rsp+0x20],0x0
001b7529: xor    r9d,r9d
001b752c: xor    r8d,r8d
001b752f: xor    edx,edx
001b7531: xor    ecx,ecx
001b7533: call   0x1e5dd0c2024
001b7538: int3
001b7539: mov    QWORD PTR [rsp+0x20],0x0
001b7542: xor    r9d,r9d
001b7545: xor    r8d,r8d
001b7548: xor    edx,edx
001b754a: xor    ecx,ecx
