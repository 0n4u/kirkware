; FUN_1e5dcc0ca20 RVA 0xca20 Ghidra declared body 55 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0000ca20: rex push rbx
0000ca22: sub    rsp,0x20
0000ca26: xor    eax,eax
0000ca28: xorps  xmm0,xmm0
0000ca2b: movups XMMWORD PTR [rcx],xmm0
0000ca2e: mov    QWORD PTR [rcx+0x10],rax
0000ca32: mov    rbx,rcx
0000ca35: mov    QWORD PTR [rcx+0x18],rax
0000ca39: mov    r8,0xffffffffffffffff
0000ca40: inc    r8
0000ca43: cmp    BYTE PTR [rdx+r8*1],al
0000ca47: jne    0x1e5dcc0ca40
0000ca49: call   0x1e5dcc0ca90
0000ca4e: mov    rax,rbx
0000ca51: add    rsp,0x20
0000ca55: pop    rbx
0000ca56: ret
