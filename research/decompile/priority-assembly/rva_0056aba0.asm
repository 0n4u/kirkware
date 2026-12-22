; FUN_1e5dd16aba0 RVA 0x56aba0 Ghidra declared body 330 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0056aba0: sub    rsp,0x78
0056aba4: dec    r9d
0056aba7: movaps XMMWORD PTR [rsp+0x60],xmm6
0056abac: movaps xmm6,xmm2
0056abaf: cmp    r9d,0x8
0056abb3: ja     0x1e5dd16acdd
0056abb9: lea    rdx,[rip+0xffffffffffa95440]        # 0x1e5dcc00000
0056abc0: mov    ecx,DWORD PTR [rdx+r9*4+0x56acec]
0056abc8: add    rcx,rdx
0056abcb: jmp    rcx
0056abcd: mov    DWORD PTR [rsp+0x40],0x2
0056abd5: xor    eax,eax
0056abd7: movss  DWORD PTR [rsp+0x38],xmm1
0056abdd: xor    r9d,r9d
0056abe0: movss  DWORD PTR [rsp+0x30],xmm0
0056abe6: mov    DWORD PTR [rsp+0x28],eax
0056abea: mov    DWORD PTR [rsp+0x20],0x8
0056abf2: jmp    0x1e5dd16acbc
0056abf7: mov    DWORD PTR [rsp+0x40],0x2
0056abff: mov    r9d,0x2
0056ac05: movss  DWORD PTR [rsp+0x38],xmm1
0056ac0b: movss  DWORD PTR [rsp+0x30],xmm0
0056ac11: mov    DWORD PTR [rsp+0x28],0x22
0056ac19: mov    DWORD PTR [rsp+0x20],0x4
0056ac21: jmp    0x1e5dd16acba
0056ac26: movd   ecx,xmm6
0056ac2a: movaps xmm6,XMMWORD PTR [rsp+0x60]
0056ac2f: add    rsp,0x78
0056ac33: jmp    0x1e5dd0e06d0
0056ac38: mov    DWORD PTR [rsp+0x40],0x2
0056ac40: mov    r9d,0x1
0056ac46: movss  DWORD PTR [rsp+0x38],xmm1
0056ac4c: movss  DWORD PTR [rsp+0x30],xmm0
0056ac52: mov    DWORD PTR [rsp+0x28],0x21
0056ac5a: mov    DWORD PTR [rsp+0x20],0x8
0056ac62: jmp    0x1e5dd16acba
0056ac64: mov    DWORD PTR [rsp+0x40],0x2
0056ac6c: mov    r9d,0x4
0056ac72: movss  DWORD PTR [rsp+0x38],xmm1
0056ac78: movss  DWORD PTR [rsp+0x30],xmm0
0056ac7e: mov    DWORD PTR [rsp+0x28],0x22
0056ac86: mov    DWORD PTR [rsp+0x20],0x12
0056ac8e: jmp    0x1e5dd16acba
0056ac90: mov    DWORD PTR [rsp+0x40],0x2
0056ac98: mov    r9d,0x3
0056ac9e: movss  DWORD PTR [rsp+0x38],xmm1
0056aca4: movss  DWORD PTR [rsp+0x30],xmm0
0056acaa: mov    DWORD PTR [rsp+0x28],0x22
0056acb2: mov    DWORD PTR [rsp+0x20],0x11
0056acba: xor    eax,eax
0056acbc: mov    QWORD PTR [rsp+0x50],rax
0056acc1: lea    rcx,[rip+0x11cfa8]        # 0x1e5dd287c70
0056acc8: movss  DWORD PTR [rsp+0x50],xmm6
0056acce: mov    edx,0x1d
0056acd3: mov    r8,QWORD PTR [rsp+0x50]
0056acd8: call   0x1e5dd0e0570
0056acdd: movaps xmm0,xmm6
0056ace0: movaps xmm6,XMMWORD PTR [rsp+0x60]
0056ace5: add    rsp,0x78
0056ace9: ret
