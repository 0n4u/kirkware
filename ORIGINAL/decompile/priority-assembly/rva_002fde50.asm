; FUN_1e5dcefde50 RVA 0x2fde50 Ghidra declared body 2033 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
002fde50: mov    rax,rsp
002fde53: mov    QWORD PTR [rax+0x10],rbx
002fde57: mov    QWORD PTR [rax+0x20],rsi
002fde5b: mov    QWORD PTR [rax+0x8],rcx
002fde5f: push   rdi
002fde60: push   r12
002fde62: push   r13
002fde64: push   r14
002fde66: push   r15
002fde68: sub    rsp,0x2a0
002fde6f: movaps XMMWORD PTR [rax-0x38],xmm6
002fde73: movaps XMMWORD PTR [rax-0x48],xmm7
002fde77: movaps XMMWORD PTR [rax-0x58],xmm8
002fde7c: movaps XMMWORD PTR [rax-0x68],xmm9
002fde81: mov    rbx,r8
002fde84: movaps xmm9,xmm1
002fde88: mov    r14,rcx
002fde8b: xor    r15d,r15d
002fde8e: mov    edi,r15d
002fde91: mov    DWORD PTR [rax+0x18],r15d
002fde95: test   rbx,rbx
002fde98: jne    0x1e5dcefdea8
002fde9a: mov    rax,QWORD PTR [rip+0x4eca77]        # 0x1e5dd3ea918
002fdea1: call   rax
002fdea3: jmp    0x1e5dceff095
002fdea8: cmp    DWORD PTR [r8],0x0
002fdeac: je     0x1e5dcefdeb5
002fdeae: mov    QWORD PTR [rip+0x4ec9fb],rbx        # 0x1e5dd3ea8b0
002fdeb5: cmp    BYTE PTR [rip+0x4ec6a9],0x0        # 0x1e5dd3ea565
002fdebc: jne    0x1e5dcefe988
002fdec2: jmp    0x1e5dda9c6ac
002fdec7: push   rax
002fdec8: jg     0x1e5dcefdeb8
002fdeca: (bad)
002fdecb: rex.WRXB
002fdecc: rex.WRB hlt
002fdece: fwait
002fdecf: test   eax,0x299bf12c
002fded4: mov    bl,dl
002fded6: rex.WRXB in al,dx
002fded8: movabs ds:0x6816f91a182bb993,al
002fdee1: rex.RXB mov r10b,0x71
002fdee4: repnz out 0x73,al
002fdee7: ss push rdi
002fdee9: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fdeea: xchg   DWORD PTR [rbx],edi
002fdeec: (bad)
002fdeed: cwde
002fdeee: rol    DWORD PTR [rbp-0x4f8027b2],cl
002fdef4: movs   BYTE PTR es:[rdi],BYTE PTR ds:[rsi]
002fdef5: jb     0x1e5dcefde7e
002fdef7: adc    DWORD PTR [rip+0xfffffffff11826a1],ebx        # 0x1e5ce08059e
002fdefd: cmc
002fdefe: mov    esp,0x452b0d11
002fdf03: push   rsi
002fdf04: or     eax,0xa644070
002fdf09: jmp    0x1e599abbeca
002fdf0e: mov    esi,0x3f7da3ab
002fdf13: sahf
002fdf14: fsubr  DWORD PTR [rbp-0x17a37d54]
002fdf1a: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fdf1b: fstp   TBYTE PTR [rbx]
002fdf1d: or     eax,0xffffffaa
002fdf20: es cmp DWORD PTR [rax-0x79d9d366],ecx
002fdf27: (bad)
002fdf28: mov    esp,es
002fdf2a: sub    DWORD PTR [rip+0xffffffffc75d247f],edx        # 0x1e5a44d03af
002fdf30: dec    cl
002fdf32: nop    ecx
002fdf35: jo     0x1e5dcefdf46
002fdf37: mov    DWORD PTR [rdx+0x331488b5],esi
002fdf3d: add    BYTE PTR [rdx+0x3a],0xac
002fdf41: mov    ebp,0x230070d8
002fdf46: jne    0x1e5dcefdf74
002fdf48: xchg   esp,eax
002fdf49: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fdf4a: lahf
002fdf4b: test   al,0xa
002fdf4d: jns    0x1e5dcefdf20
002fdf4f: jnp    0x1e5dcefdfb3
002fdf51: cdq
002fdf52: mov    dl,0xc
002fdf54: ret    0xb034
002fdf57: rex.WRB je 0x1e5dcefdf2a
002fdf5a: or     DWORD PTR [rsi+0x15],eax
002fdf5d: mov    ebp,edx
002fdf5f: jg     0x1e5dcefdee3
002fdf61: shr    DWORD PTR [rbx+0x32cdee4f],1
002fdf67: movabs ds:0x576c940d2a27ddd7,eax
002fdf70: mov    esp,0x196c0533
002fdf75: xchg   bl,dh
002fdf77: jns    0x1e5dcefdf6f
002fdf79: xor    ch,dh
002fdf7b: (bad)
002fdf7c: jbe    0x1e5dcefdf96
002fdf7e: add    eax,0xaa2761b4
002fdf83: cmp    BYTE PTR [rbx],dl
002fdf85: pop    rsi
002fdf86: push   rcx
002fdf87: mov    BYTE PTR [rdi],bh
002fdf89: cli
002fdf8a: rex.RX (bad)
002fdf8c: pop    rbp
002fdf8d: rex.WX movabs rsp,0x4261c311665f4da4
002fdf97: ret
002fdf98: add    eax,DWORD PTR [rax+0x5c]
002fdf9b: (bad)
002fdf9c: stos   DWORD PTR es:[rdi],eax
002fdf9d: pop    rdx
002fdf9e: mov    DWORD PTR [rax+0x74],ebp
002fdfa1: repz jle 0x1e5dcefdfd8
002fdfa4: lods   eax,DWORD PTR ds:[rsi]
002fdfa5: in     al,dx
002fdfa6: outs   dx,DWORD PTR ds:[rsi]
002fdfa7: (bad)
002fdfa8: scas   eax,DWORD PTR es:[rdi]
002fdfa9: (bad)
002fdfaa: ds push rcx
002fdfac: xchg   esp,eax
002fdfad: clc
002fdfae: adc    BYTE PTR [rcx+rbp*2-0x68],ch
002fdfb2: outs   dx,BYTE PTR ds:[rsi]
002fdfb3: loop   0x1e5dcefdf5f
002fdfb5: rex.WXB cli
002fdfb7: loope  0x1e5dcefe003
002fdfb9: (bad)
002fdfba: cmp    eax,0x5db211eb
002fdfbf: stos   DWORD PTR es:[rdi],eax
002fdfc0: ins    BYTE PTR es:[rdi],dx
002fdfc1: (bad)
002fdfc2: ss sbb eax,0xebabd85c
002fdfc8: frstor [rdi-0x1f67079b]
002fdfce: jrcxz  0x1e5dcefdf51
002fdfd0: or     eax,0x2b5e9022
002fdfd5: sub    al,0xf9
002fdfd7: mov    esp,ebp
002fdfd9: ret    0xb1b4
002fdfdc: sbb    DWORD PTR [rdx+0x36],0xd8583e30
002fdfe3: in     eax,dx
002fdfe4: add    eax,0x5cd8aa2e
002fdfe9: (bad)
002fdfea: jne    0x1e5dcefdfd8
002fdfec: out    0x94,eax
002fdfee: and    dh,BYTE PTR [rcx]
002fdff0: jb     0x1e5dcefe01c
002fdff2: lods   al,BYTE PTR ds:[rsi]
002fdff3: movabs ds:0x63de5f672923a49d,eax
002fdffc: jnp    0x1e5dcefdf9c
002fdffe: mov    ebx,0xf4a25bee
002fe003: fmul   DWORD PTR [rcx]
002fe005: mov    bh,0xf8
002fe007: mov    al,0x5a
002fe009: rcl    edx,0x9a
002fe00c: (bad)
002fe00d: sbb    al,0x1d
002fe00f: test   al,0xec
002fe011: sti
002fe012: jbe    0x1e5dcefe052
002fe014: cmps   BYTE PTR ds:[rsi],BYTE PTR es:[rdi]
002fe015: adc    DWORD PTR [rcx-0x34c3b27d],edi
002fe01b: movabs eax,ds:0x509f3c61bc878829
002fe024: ret    0x7bd
002fe027: push   rbp
002fe028: test   eax,0x6cb38260
002fe02d: pop    rsp
002fe02e: push   rdx
002fe02f: adc    rax,0xffffffffa6249cd2
002fe035: mov    WORD PTR [rcx+0x68],?
002fe038: out    dx,eax
002fe039: call   0x1e60e67a710
002fe03e: rex.WRX xor BYTE PTR [rax+0x2f6e47e8],r13b
002fe045: scas   al,BYTE PTR es:[rdi]
002fe046: push   0xf
002fe048: (bad)
002fe049: xor    BYTE PTR [rbx+rdx*2],al
002fe04c: loop   0x1e5dcefdfd3
002fe04e: popf
002fe04f: mov    ebp,0x5aea3135
002fe054: pop    rax
002fe055: shl    ah,cl
002fe057: pop    QWORD PTR [rbx+0x20c31e3f]
002fe05d: pshufd xmm6,xmm2,0x6a
002fe062: popf
002fe063: ret
002fe064: ins    DWORD PTR es:[rdi],dx
002fe065: jbe    0x1e5dcefe0b0
002fe067: jrcxz  0x1e5dcefdff1
002fe069: cs pop r9
002fe06c: leave
002fe06d: sub    dl,ch
002fe06f: (bad)
002fe070: loopne 0x1e5dcefe081
002fe072: popf
002fe073: sbb    al,0xcf
002fe075: (bad)
002fe076: add    al,0xad
002fe078: mov    al,0xce
002fe07a: (bad)
002fe07b: mov    cl,0x77
002fe07d: call   0x1e5ac1c032e
002fe082: movabs ds:0x5ea713d54634940e,al
002fe08b: mov    ebp,0x8eec878a
002fe090: shr    BYTE PTR [rbx-0x17208c2b],0x27
002fe097: cs mov edi,DWORD PTR [rcx]
002fe09a: add    bl,r13b
002fe09d: (bad)
002fe09e: jns    0x1e5dcefe0f2
002fe0a0: mov    dl,0xa8
002fe0a2: (bad)
002fe0a3: fs pop rax
002fe0a5: hlt
002fe0a6: retf
002fe0a7: fmul   DWORD PTR [rcx+0x1ea4a9b]
002fe0ad: rex.RB ret
002fe0af: cs sar BYTE PTR [rsp+rbx*1-0x389eb287],0xfd
002fe0b8: cmps   DWORD PTR ds:[rsi],DWORD PTR es:[rdi]
002fe0b9: rex.XB push r9
002fe0bb: (bad)
002fe0bc: (bad)
002fe0bd: adc    dl,bl
002fe0bf: xchg   esp,eax
002fe0c0: int3
002fe0c1: xor    BYTE PTR [rsp+rdx*8],ah
002fe0c4: rex.XB lods eax,DWORD PTR ds:[rsi]
002fe0c6: in     eax,0x8b
002fe0c8: fimul  WORD PTR [rsi+rdi*1]
002fe0cb: mov    bl,0x9f
002fe0cd: rex.WRXB xchg r8,rax
002fe0cf: rex.WXB js 0x1e5dcefe12c
002fe0d2: in     eax,dx
002fe0d3: pop    rsi
002fe0d4: add    ebp,DWORD PTR [rbx+0x14]
002fe0d7: and    DWORD PTR [rdi],eax
002fe0d9: jae    0x1e5dcefe13f
002fe0db: or     ebp,DWORD PTR [rbx+rax*8-0x2ad19bf9]
002fe0e2: (bad)
002fe0e3: cld
002fe0e4: xlat   BYTE PTR ds:[rbx]
002fe0e5: ret    0x4888
002fe0e8: or     BYTE PTR [rax],ah
002fe0ea: movabs al,ds:0xe6227e3293e83b5c
002fe0f3: rex.RX std
002fe0f5: call   0x1e571e4378b
002fe0fa: xchg   BYTE PTR [rdi],al
002fe0fc: movsxd esp,DWORD PTR [rax]
002fe0fe: (bad)
002fe0ff: (bad)
002fe100: add    cl,bl
002fe102: or     ah,dh
002fe104: jl     0x1e5dcefe0db
002fe106: retf
002fe107: cmp    DWORD PTR [rax-0x28b47e29],eax
002fe10d: (bad)
002fe112: (bad)
002fe113: fild   DWORD PTR [rdx+0x2586fb9b]
002fe119: nop
002fe11a: mov    BYTE PTR [rbp+0x6f2e1010],al
002fe120: enter  0xfde6,0x5b
002fe124: cmps   BYTE PTR ds:[rsi],BYTE PTR es:[rdi]
002fe125: add    BYTE PTR [rcx-0x360ed83d],dl
002fe12b: std
002fe12c: jl     0x1e5dcefe0b5
002fe12e: cmp    eax,0x541c6d6a
002fe133: ror    dl,1
002fe135: mov    DWORD PTR [rax-0x58],ecx
002fe138: ins    BYTE PTR es:[rdi],dx
002fe139: rex.RX sbb bpl,r12b
002fe13c: xchg   ebp,eax
002fe13d: push   0xffffffffffffffe0
002fe13f: pushf
002fe140: ss rex.WRB std
002fe143: lock cmps DWORD PTR ds:[rsi],DWORD PTR es:[rdi]
002fe145: fdivr  DWORD PTR [rbx]
002fe147: xor    BYTE PTR [rdx-0x45],cl
002fe14a: cmp    ch,bh
002fe14c: movabs al,ds:0x67eb26999cacb6e
002fe155: (bad)
002fe156: scas   eax,DWORD PTR es:[rdi]
002fe157: (bad)
002fe15a: cmp    al,0xd1
002fe15c: shr    DWORD PTR [rbx],1
002fe15e: sbb    edx,DWORD PTR [rbp-0x316a54f5]
002fe164: xor    ebp,ebx
002fe166: xor    edx,DWORD PTR [rax]
002fe168: mov    bl,ah
002fe16a: mov    BYTE PTR [rdi-0x40],ah
002fe16d: in     al,dx
002fe16e: lods   eax,DWORD PTR ds:[rsi]
002fe16f: (bad)
002fe170: out    0x11,eax
002fe172: mov    BYTE PTR [rsi+rax*1-0x50],bl
002fe176: mov    ah,0x15
002fe178: rcr    esi,1
002fe17a: adc    cl,bh
002fe17c: mov    bl,0x5b
002fe17e: vpcmpeqb ymm1,ymm10,YMMWORD PTR [rdx+0x2d]
002fe183: ss push rbx
002fe185: loopne 0x1e5dcefe1cd
002fe187: xor    eax,0xa08eddd6
002fe18c: scas   eax,DWORD PTR es:[rdi]
002fe18d: jge    0x1e5dcefe164
002fe18f: (bad)
002fe192: movs   BYTE PTR es:[rdi],BYTE PTR ds:[rsi]
002fe193: and    BYTE PTR [rbx],dh
002fe195: fst    QWORD PTR [ebp-0x7a]
002fe199: imul   ebx,DWORD PTR [rbx+rcx*1-0x11],0x62d9947d
002fe1a1: (bad)
002fe1a2: pop    rdi
002fe1a3: cmp    al,0x12
002fe1a5: xlat   BYTE PTR ds:[rbx]
002fe1a6: jo     0x1e5dcefe208
002fe1a8: repnz sbb dh,al
002fe1ab: (bad)
002fe1ac: test   al,0xfb
002fe1ae: xchg   edi,eax
002fe1af: mov    eax,0x884e1812
002fe1b4: leave
002fe1b5: mov    cl,cl
002fe1b7: mov    cl,cl
002fe1b9: xorps  xmm0,xmm0
002fe1bc: movups XMMWORD PTR [rsp+0x90],xmm0
002fe1c4: movdqa xmm1,XMMWORD PTR [rip+0x3856c4]        # 0x1e5dd283890
002fe1cc: movdqu XMMWORD PTR [rsp+0xa0],xmm1
002fe1d5: mov    BYTE PTR [rsp+0x90],0x0
002fe1dd: mov    rcx,QWORD PTR [rip+0x4ec6c4]        # 0x1e5dd3ea8a8
002fe1e4: mov    rax,QWORD PTR [rcx]
002fe1e7: mov    rdx,QWORD PTR [rax+0x240]
002fe1ee: call   rdx
002fe1f0: test   rax,rax
002fe1f3: je     0x1e5dcefe2b3
002fe1f9: mov    rcx,QWORD PTR [rax]
002fe1fc: mov    rdx,QWORD PTR [rcx+0x8]
002fe200: mov    rcx,rax
002fe203: call   rdx
002fe205: xorps  xmm0,xmm0
002fe208: movups XMMWORD PTR [rsp+0xb0],xmm0
002fe210: xorps  xmm1,xmm1
002fe213: movdqu XMMWORD PTR [rsp+0xc0],xmm1
002fe21c: mov    r8,0xffffffffffffffff
002fe223: inc    r8
002fe226: cmp    BYTE PTR [rax+r8*1],0x0
002fe22b: jne    0x1e5dcefe223
002fe22d: mov    rdx,rax
002fe230: lea    rcx,[rsp+0xb0]
002fe238: call   0x1e5dcc0ca90
002fe23d: lea    rdx,[rsp+0xb0]
002fe245: lea    rcx,[rsp+0x90]
002fe24d: call   0x1e5dcc1eb30
002fe252: lea    rcx,[rsp+0xb0]
002fe25a: call   0x1e5dcc10ce0
002fe25f: lea    rdx,[rsp+0x90]
002fe267: cmp    QWORD PTR [rsp+0xa8],0xf
002fe270: cmova  rdx,QWORD PTR [rsp+0x90]
002fe279: mov    r9,QWORD PTR [rsp+0xa0]
002fe281: add    r9,rdx
002fe284: lea    rax,[rsp+0x90]
002fe28c: cmp    QWORD PTR [rsp+0xa8],0xf
002fe295: cmova  rax,QWORD PTR [rsp+0x90]
002fe29e: cmp    rax,r9
002fe2a1: je     0x1e5dcefe2b3
002fe2a3: cmp    BYTE PTR [rax],0x3a
002fe2a6: jne    0x1e5dcefe2ab
002fe2a8: mov    BYTE PTR [rax],0x5f
002fe2ab: inc    rax
002fe2ae: cmp    rax,r9
002fe2b1: jne    0x1e5dcefe2a3
002fe2b3: jmp    0x1e5ddad38fb
002fe2b8: push   rax
002fe2b9: cmp    ebx,DWORD PTR [rdx]
002fe2bb: mov    ch,0xd
002fe2bd: jmp    0x1e60f41eb2c
002fe2c2: nop
002fe2c3: movabs al,ds:0x621f83f5952878a2
002fe2cc: loope  0x1e5dcefe30e
002fe2ce: rex.WXB fist DWORD PTR [r11+r15*2-0x10e57310]
002fe2d6: int1
002fe2d7: cmp    DWORD PTR [rsi-0x32fd775c],ecx
002fe2dd: adc    eax,0x647c0fac
002fe2e2: (bad)
002fe2e3: xor    al,0x74
002fe2e5: popf
002fe2e6: jno    0x1e5dcefe26e
002fe2e8: scas   eax,DWORD PTR es:[rdi]
002fe2e9: ja     0x1e5dcefe343
002fe2eb: rex.WRXB xor r14b,BYTE PTR [r9]
002fe2ee: add    BYTE PTR [rbx+0x7],cl
002fe2f1: sti
002fe2f2: (bad)
002fe2f3: nop
002fe2f4: in     al,0x81
002fe2f6: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fe2f7: in     eax,0x65
002fe2f9: repnz rex.X out dx,al
002fe2fc: sub    al,BYTE PTR [rcx-0x41e79488]
002fe302: (bad)
002fe303: cli
002fe304: in     eax,dx
002fe305: sbb    ecx,edx
002fe307: pop    rcx
002fe308: (bad)
002fe309: xchg   DWORD PTR [rax+0x3a],ebp
002fe30c: (bad)
002fe30d: (bad)
002fe30e: (bad)
002fe30f: mov    ah,0xda
002fe311: (bad)
002fe312: rex mov edx,0x657f1ca7
002fe318: push   rcx
002fe319: jo     0x1e5dcefe29f
002fe31b: (bad)
002fe31c: mov    ebp,0x963a58b1
002fe321: xchg   ebx,eax
002fe322: cmps   BYTE PTR ds:[rsi],BYTE PTR es:[rdi]
002fe323: fs mov ch,0xc7
002fe326: add    DWORD PTR [rbp+rcx*1-0x17dbcf41],0x5a
002fe32e: rex.X
002fe32f: rex.WB ret
002fe331: rex.WRX (bad)
002fe333: pushf
002fe334: (bad)
002fe335: sbb    edi,DWORD PTR [rsi+rax*2]
002fe338: xchg   DWORD PTR [rax],edi
002fe33a: {rex2 0xb4} (bad)
002fe33d: jns    0x1e5dcefe304
002fe33f: fcom   QWORD PTR [rbp-0x2]
002fe342: ret
002fe343: std
002fe344: movsxd esi,DWORD PTR [rax+0x75]
002fe347: outs   dx,BYTE PTR ds:[rsi]
002fe348: ret
002fe349: ret
002fe34a: imul   esp,eax,0xfffffff5
002fe34d: scas   eax,DWORD PTR es:[rdi]
002fe34e: cmp    al,0xfb
002fe350: rex.WRX out 0xed,eax
002fe353: rex.RXB leave
002fe355: xchg   esi,eax
002fe356: lahf
002fe357: repnz (bad)
002fe359: mov    edx,0xf13f7cde
002fe35e: sub    eax,0x2203ed2d
002fe363: bnd jno 0x1e5dcefe3bd
002fe366: call   0x1e5a77c6aca
002fe36b: cs movabs ds:0xd1068bfc5ae391da,al
002fe375: stos   DWORD PTR es:[rdi],eax
002fe376: imul   esp,DWORD PTR [rbp-0x5d215fda],0x7fb0dbb
002fe380: test   eax,0xda8c0ea0
002fe385: pop    rax
002fe386: jo     0x1e5dcefe332
002fe388: rex.B (bad)
002fe38a: repnz pop rbp
002fe38c: (bad)
002fe38d: fwait
002fe38e: xchg   BYTE PTR [rbx+0x3be673a2],cl
002fe394: mov    ecx,0x412d5768
002fe399: movabs al,ds:0xf9dc5ccb0553e145
002fe3a2: mov    ch,BYTE PTR [rax+0x7a6d014e]
002fe3a8: rex.WR pop rbp
002fe3aa: in     al,dx
002fe3ab: xchg   esi,eax
002fe3ac: stos   DWORD PTR es:[rdi],eax
002fe3ad: xor    al,0x5d
002fe3af: nop
002fe3b0: or     BYTE PTR [rcx],ch
002fe3b2: (bad)
002fe3b3: addr32 jle 0x1e5dcefe41e
002fe3b6: fst    DWORD PTR [rax-0x7d]
002fe3b9: rex outs dx,DWORD PTR ds:[rsi]
002fe3bb: movabs ds:0xe70f638d3b20dce3,al
002fe3c4: xchg   esp,eax
002fe3c5: (bad)
002fe3c6: mov    ebp,0x78905b31
002fe3cb: cmp    DWORD PTR [rax+0x50],0x55
002fe3cf: jo     0x1e5dcefe3f2
002fe3d1: pop    rbp
002fe3d2: mov    esi,0xbb83da2d
002fe3d7: sbb    BYTE PTR [rdx],ah
002fe3d9: mov    eax,0xa15fe63d
002fe3de: xor    ecx,DWORD PTR [rsp+rsi*2+0x1960b9b5]
002fe3e5: jno    0x1e5dcefe38e
002fe3e7: scas   al,BYTE PTR es:[rdi]
002fe3e8: push   rax
002fe3e9: loopne 0x1e5dcefe3cb
002fe3eb: (bad)
002fe3f1: loopne 0x1e5dcefe381
002fe3f3: or     BYTE PTR [rdi+rbx*8+0x7778a274],al
002fe3fa: xchg   BYTE PTR [rdx+0x69],bl
002fe3fd: pop    rax
002fe3fe: mov    WORD PTR [rbx-0x68b3c417],gs
002fe404: sub    BYTE PTR [rax],ah
002fe406: xor    DWORD PTR [rip+0xffffffffb6021863],ebx        # 0x1e592f1fc6f
002fe40c: (bad)
002fe40d: nop
002fe40e: stos   DWORD PTR es:[rdi],eax
002fe40f: jge    0x1e5dcefe461
002fe411: xor    edx,DWORD PTR [rsi-0x62c0190b]
002fe417: rex.WRB (bad)
002fe419: in     eax,dx
002fe41a: sub    BYTE PTR [rdi-0x28],ch
002fe41d: cmc
002fe41e: sub    al,0xed
002fe420: rex.WRXB in eax,0x14
002fe423: jmp    0x1e5abfb2d6f
002fe428: movabs ds:0x9c1b4452fc9e7705,eax
002fe431: test   BYTE PTR [rdx],cl
002fe433: (bad)
002fe434: adc    ch,cl
002fe436: cmp    DWORD PTR [rsi-0x5f],0x11
002fe43a: out    dx,al
002fe43b: sbb    al,0x8a
002fe43d: lods   eax,DWORD PTR ds:[rsi]
002fe43e: hlt
002fe43f: cmp    eax,0x6d7520c3
002fe444: ret    0x6362
002fe447: scas   al,BYTE PTR es:[rdi]
002fe448: adc    al,0x8f
002fe44a: mov    edi,0xbea3a38d
002fe44f: retf
002fe450: push   rbx
002fe451: xchg   esi,eax
002fe452: cmp    edi,DWORD PTR [rax+rax*8+0x7b651db7]
002fe459: in     al,dx
002fe45a: lock popf
002fe45c: jg     0x1e5dcefe476
002fe45e: adc    ecx,DWORD PTR [rdi]
002fe460: ds fwait
002fe462: (bad)
002fe463: xor    DWORD PTR [rdx+0x7e3b620d],ecx
002fe469: pushf
002fe46a: cdq
002fe46b: rex.WX mov bl,0xed
002fe46e: xlat   BYTE PTR ds:[rbx]
002fe46f: rex int3
002fe471: data16 xor al,0xb7
002fe474: jb     0x1e5dcefe45c
002fe476: add    ah,BYTE PTR [rax-0x51]
002fe479: (bad)
002fe47a: (bad)
002fe47b: add    BYTE PTR [rsi-0x7c],bl
002fe47e: adc    esp,edx
002fe480: xchg   edx,eax
002fe481: push   rsp
002fe482: fs sub eax,0xccde1de2
002fe488: xchg   DWORD PTR [rsi+0x6f301747],edx
002fe48e: cmp    ebp,DWORD PTR [rcx+0x4e]
002fe491: fcomp  DWORD PTR [rbp+riz*4+0x19]
002fe495: {rex2 0xee} xcrypt-ofb (bad)
002fe498: imul   esp,esp,0xf
002fe49b: push   rbx
002fe49c: add    BYTE PTR [rcx+0x4c312193],0x81
002fe4a3: (bad)
002fe4a4: rex.WRX loop 0x1e5dcefe491
002fe4a7: cmp    DWORD PTR [rsi+0x1c96aec7],eax
002fe4ad: (bad)
002fe4ae: sbb    BYTE PTR [rbp+0x6c],bh
002fe4b1: repz jmp 0x1e5ff9d5077
002fe4b7: (bad)
002fe4b8: test   al,0xbc
002fe4ba: jl     0x1e5dcefe43c
002fe4bc: mov    edx,0x9b9ab697
002fe4c1: xor    bh,BYTE PTR [rbp+riz*8+0x1732ebcd]
002fe4c8: and    cl,al
002fe4ca: jl     0x1e5dcefe4d2
002fe4cc: lea    ecx,[rdx+0x43]
002fe4cf: out    0xdc,eax
002fe4d1: (bad)
002fe4d2: mov    edx,0x328f3946
002fe4d7: movabs eax,ds:0x6d8ad296f852b79f
002fe4e0: mov    ebp,DWORD PTR [rcx+rbp*8-0x4e]
002fe4e4: (bad)
002fe4e5: xor    ebx,esp
002fe4e7: lahf
002fe4e8: xor    al,0xb9
002fe4ea: retf   0xb296
002fe4ed: adc    DWORD PTR [rsi],ebp
002fe4ef: je     0x1e5dcefe561
002fe4f1: rex.RB fsubr DWORD PTR [r14]
002fe4f4: fdiv   DWORD PTR [rax+0x2d4707ab]
002fe4fa: xchg   esi,eax
002fe4fb: push   rbx
002fe4fc: jno    0x1e5dcefe4a1
002fe4fe: iret
002fe4ff: push   rsi
002fe500: mov    edi,DWORD PTR [rdi]
002fe502: (bad)
002fe504: xchg   edx,eax
002fe505: mov    gs,edi
002fe507: out    dx,eax
002fe508: jmp    0x1e5dcefe4f6
002fe50a: ins    WORD PTR es:[rdi],dx
002fe50c: mov    DWORD PTR [rdi+rbx*2-0x61d16dfd],ebp
002fe513: fistp  DWORD PTR [rdi-0x74]
002fe516: stos   BYTE PTR es:[rdi],al
002fe517: cmp    eax,DWORD PTR fs:[rdx]
002fe51a: pop    rbx
002fe51b: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fe51c: add    ebp,DWORD PTR [rax-0x3d]
002fe51f: (bad)
002fe520: stc
002fe521: (bad)
002fe522: sbb    eax,0xc141d2c7
002fe527: cwde
002fe528: fistp  DWORD PTR [rbx-0x34]
002fe52b: imul   ebp,DWORD PTR [rcx-0x58a5fe34],0xcb2415f6
002fe535: rex.RX test eax,0xbbebcb77
002fe53b: retf   0xe920
002fe53e: xchg   esi,eax
002fe53f: (bad)
002fe540: mov    cs,WORD PTR [rdi-0x69]
002fe543: push   rcx
002fe544: rex.WXB je 0x1e5dcefe4c7
002fe547: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fe548: ficomp WORD PTR [rbx+0x62b94a51]
002fe54e: sbb    edx,esi
002fe550: xchg   esi,eax
002fe551: cs rex.WB (bad)
002fe554: ja     0x1e5dcefe50b
002fe556: stos   DWORD PTR es:[rdi],eax
002fe557: mov    WORD PTR [rbx+rdx*2],?
002fe55a: (bad)
002fe55b: ret
002fe55c: (bad)
002fe55d: fisttp QWORD PTR [rbp+riz*2-0x6d48e5d2]
002fe564: xchg   esp,eax
002fe565: jle    0x1e5dcefe539
002fe567: sub    dh,BYTE PTR [rax]
002fe569: {rex2 0x65} inc r9d
002fe56c: out    dx,eax
002fe56d: (bad)
002fe56e: shl    DWORD PTR [rbx+rcx*8+0x2be24cec],1
002fe575: push   rcx
002fe576: sti
002fe577: xchg   esi,eax
002fe578: loopne 0x1e5dcefe57c
002fe57a: push   rbp
002fe57b: (bad)
002fe57c: sub    BYTE PTR [rax],bl
002fe57e: sub    DWORD PTR [rsi-0x71],edx
002fe581: xchg   esp,eax
002fe582: (bad)
002fe583: xor    DWORD PTR [rdx-0x65],ecx
002fe586: adc    ah,cl
002fe588: sub    al,0xc7
002fe58a: rex.W
002fe58b: rex.WB add al,0x5e
002fe58e: ds enter 0xc5b,0x42
002fe593: or     DWORD PTR [rbx+0x11],0x702b4af8
002fe59a: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fe59b: or     BYTE PTR [rcx],dh
002fe59d: (bad)
002fe59e: xchg   BYTE PTR [rax-0x1b],ch
002fe5a1: (bad)
002fe5a2: rex.WX stc
002fe5a4: int    0xda
002fe5a6: and    al,0x12
002fe5a8: (bad)
002fe5a9: shl    BYTE PTR [rsi-0x151238d4],0x6b
002fe5b0: and    BYTE PTR [rdx-0x271de6ab],cl
002fe5b6: ins    BYTE PTR es:[rdi],dx
002fe5b7: sbb    DWORD PTR [rbp-0x4fb04849],ebp
002fe5bd: ja     0x1e5dcefe62d
002fe5bf: push   0xffffffffffffffa4
002fe5c1: rex.RB xlat BYTE PTR ds:[rbx]
002fe5c3: push   rsp
002fe5c4: mov    ecx,0x5a1f30ea
002fe5c9: pop    rdx
002fe5ca: pop    rbx
002fe5cb: idiv   esp
002fe5cd: sub    ebx,DWORD PTR [rbp+0x2f]
002fe5d0: ss int1
002fe5d2: (bad)
002fe5d3: scas   al,BYTE PTR es:[rdi]
002fe5d4: cmp    DWORD PTR [rbx+0x52e2af07],esp
002fe5da: out    dx,al
002fe5db: xchg   BYTE PTR [rsi+0x6e],al
002fe5de: push   rbp
002fe5df: and    BYTE PTR [rsi-0x62],bh
002fe5e2: in     eax,0xb4
002fe5e4: rex.W movs BYTE PTR es:[rdi],BYTE PTR ds:[rsi]
002fe5e6: sub    al,0xe1
002fe5e8: sbb    eax,DWORD PTR [rdx+0x4]
002fe5eb: imul   eax,DWORD PTR [rsi-0x5031e900],0x48eba7d2
002fe5f5: in     al,0x36
002fe5f7: (bad)
002fe5f8: jo     0x1e5dcefe5b7
002fe5fa: movabs eax,ds:0x4e5e7b0e0a7d54f2
002fe603: pop    si
002fe605: (bad)
002fe606: sbb    ecx,DWORD PTR [rdi-0x175a1240]
002fe60c: sub    ecx,DWORD PTR [rdx+0x17980a11]
002fe612: pop    rsp
002fe613: jne    0x1e5dcefe5dc
002fe615: sub    ebx,DWORD PTR [rdx-0x49]
002fe618: mov    bl,0x7f
002fe61a: sbb    edi,DWORD PTR [rdi]
002fe61c: test   al,0x77
002fe61e: lahf
002fe61f: jo     0x1e5dcefe66d
002fe621: mov    bh,0x5b
002fe623: frstor [rbx]
002fe625: popf
002fe626: push   0xffffffffffffff86
002fe628: mov    eax,0xfdb7d708
002fe62d: jmp    0x1e5dcefe65d
002fe62f: movs   DWORD PTR es:[rdi],DWORD PTR ds:[rsi]
002fe630: rex.R rol eax,0xd6
002fe634: mov    esp,0x8a91750
002fe639: and    bh,al
002fe63b: fnstcw WORD PTR [rdi-0x3b519236]
