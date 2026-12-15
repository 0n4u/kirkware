; FUN_1e5dcc10ce0 RVA 0x10ce0 Ghidra declared body 112 bytes
; Machine disassembly, NOT recovered C++ source. Linear sweep; validate control flow in Ghidra.
00010ce0: rex push rbx
00010ce2: sub    rsp,0x30
00010ce6: mov    rdx,QWORD PTR [rcx+0x18]
00010cea: mov    rbx,rcx
00010ced: cmp    rdx,0xf
00010cf1: jbe    0x1e5dcc10d1f
00010cf3: mov    rcx,QWORD PTR [rcx]
00010cf6: inc    rdx
00010cf9: cmp    rdx,0x1000
00010d00: jb     0x1e5dcc10d1a
00010d02: mov    rax,QWORD PTR [rcx-0x8]
00010d06: add    rdx,0x27
00010d0a: sub    rcx,rax
00010d0d: sub    rcx,0x8
00010d11: cmp    rcx,0x1f
00010d15: ja     0x1e5dcc10d38
00010d17: mov    rcx,rax
00010d1a: call   0x1e5dd09c290
00010d1f: mov    QWORD PTR [rbx+0x10],0x0
00010d27: mov    QWORD PTR [rbx+0x18],0xf
00010d2f: mov    BYTE PTR [rbx],0x0
00010d32: add    rsp,0x30
00010d36: pop    rbx
00010d37: ret
00010d38: xor    r9d,r9d
00010d3b: mov    QWORD PTR [rsp+0x20],0x0
00010d44: xor    r8d,r8d
00010d47: xor    edx,edx
00010d49: xor    ecx,ecx
00010d4b: call   0x1e5dd0c2024
