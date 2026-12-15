; FUN_1e5dcc0f340 RVA 0xf340 Ghidra declared body 29 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
0000f340: sub    rsp,0x38
0000f344: mov    r8,rdx
0000f347: lea    rdx,[rsp+0x20]
0000f34c: call   0x1e5dcc10600
0000f351: mov    rax,QWORD PTR [rax]
0000f354: add    rax,0x30
0000f358: add    rsp,0x38
0000f35c: ret
