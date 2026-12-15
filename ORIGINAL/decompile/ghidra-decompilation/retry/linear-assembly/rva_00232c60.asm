; RVA 0x232C60; FUN_1e5dce32c60; indexed length 5243 bytes
; Oracle SHA256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e
; Active SHA256 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac
; Range SHA256 be64abedd8b60f1693be436caac23e0601bbb5abee3460f8fe88b3c5ba6e9dfb
; Linear decode ONLY. Indexed length may include noncontiguous/adjacent code.
; Control flow, reachable paths, types, and function bounds UNVERIFIED.
0x00232C60: 48895c2418                       mov qword ptr [rsp + 0x18], rbx
0x00232C65: 48894c2408                       mov qword ptr [rsp + 8], rcx
0x00232C6A: 55                               push rbp
0x00232C6B: 56                               push rsi
0x00232C6C: 57                               push rdi
0x00232C6D: 4154                             push r12
0x00232C6F: 4155                             push r13
0x00232C71: 4156                             push r14
0x00232C73: 4157                             push r15
0x00232C75: 488dac2430efffff                 lea rbp, [rsp - 0x10d0]
0x00232C7D: b8d0110000                       mov eax, 0x11d0
0x00232C82: e8f99f2600                       call 0x1e5dd09cc80
0x00232C87: 482be0                           sub rsp, rax
0x00232C8A: 0f29b424c0110000                 movaps xmmword ptr [rsp + 0x11c0], xmm6
0x00232C92: 0f29bc24b0110000                 movaps xmmword ptr [rsp + 0x11b0], xmm7
0x00232C9A: 440f298424a0110000               movaps xmmword ptr [rsp + 0x11a0], xmm8
0x00232CA3: 440f298c2490110000               movaps xmmword ptr [rsp + 0x1190], xmm9
0x00232CAC: 440f29942480110000               movaps xmmword ptr [rsp + 0x1180], xmm10
0x00232CB5: 440f299c2470110000               movaps xmmword ptr [rsp + 0x1170], xmm11
0x00232CBE: 440f29a42460110000               movaps xmmword ptr [rsp + 0x1160], xmm12
0x00232CC7: 440f29ac2450110000               movaps xmmword ptr [rsp + 0x1150], xmm13
0x00232CD0: 440f29b42440110000               movaps xmmword ptr [rsp + 0x1140], xmm14
0x00232CD9: 440f29bc2430110000               movaps xmmword ptr [rsp + 0x1130], xmm15
0x00232CE2: 488b1dd78a9300                   mov rbx, qword ptr [rip + 0x938ad7]
0x00232CE9: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x00232CF0: 4885c9                           test rcx, rcx
0x00232CF3: 740f                             je 0x1e5dce32d04
0x00232CF5: 488b01                           mov rax, qword ptr [rcx]
0x00232CF8: ff5030                           call qword ptr [rax + 0x30]
0x00232CFB: 84c0                             test al, al
0x00232CFD: 7405                             je 0x1e5dce32d04
0x00232CFF: 41b001                           mov r8b, 1
0x00232D02: eb03                             jmp 0x1e5dce32d07
0x00232D04: 4533c0                           xor r8d, r8d
0x00232D07: 488d5590                         lea rdx, [rbp - 0x70]
0x00232D0B: 488bcb                           mov rcx, rbx
0x00232D0E: e86d2f0000                       call 0x1e5dce35c80
0x00232D13: 488b45b0                         mov rax, qword ptr [rbp - 0x50]
0x00232D17: 4885c0                           test rax, rax
0x00232D1A: 7410                             je 0x1e5dce32d2c
0x00232D1C: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x00232D24: 7506                             jne 0x1e5dce32d2c
0x00232D26: 488b4018                         mov rax, qword ptr [rax + 0x18]
0x00232D2A: eb02                             jmp 0x1e5dce32d2e
0x00232D2C: 33c0                             xor eax, eax
0x00232D2E: 488983e8070000                   mov qword ptr [rbx + 0x7e8], rax
0x00232D35: 488b45d0                         mov rax, qword ptr [rbp - 0x30]
0x00232D39: 4885c0                           test rax, rax
0x00232D3C: 7410                             je 0x1e5dce32d4e
0x00232D3E: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x00232D46: 7506                             jne 0x1e5dce32d4e
0x00232D48: 488b4018                         mov rax, qword ptr [rax + 0x18]
0x00232D4C: eb02                             jmp 0x1e5dce32d50
0x00232D4E: 33c0                             xor eax, eax
0x00232D50: 488983f0070000                   mov qword ptr [rbx + 0x7f0], rax
0x00232D57: 488b45f0                         mov rax, qword ptr [rbp - 0x10]
0x00232D5B: 4885c0                           test rax, rax
0x00232D5E: 7410                             je 0x1e5dce32d70
0x00232D60: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x00232D68: 7506                             jne 0x1e5dce32d70
0x00232D6A: 488b4018                         mov rax, qword ptr [rax + 0x18]
0x00232D6E: eb02                             jmp 0x1e5dce32d72
0x00232D70: 33c0                             xor eax, eax
0x00232D72: 488983f8070000                   mov qword ptr [rbx + 0x7f8], rax
0x00232D79: 488b45c8                         mov rax, qword ptr [rbp - 0x38]
0x00232D7D: 4885c0                           test rax, rax
0x00232D80: 7404                             je 0x1e5dce32d86
0x00232D82: 488b4018                         mov rax, qword ptr [rax + 0x18]
0x00232D86: 48898300080000                   mov qword ptr [rbx + 0x800], rax
0x00232D8D: 488b45e8                         mov rax, qword ptr [rbp - 0x18]
0x00232D91: 4885c0                           test rax, rax
0x00232D94: 7404                             je 0x1e5dce32d9a
0x00232D96: 488b4018                         mov rax, qword ptr [rax + 0x18]
0x00232D9A: 48898308080000                   mov qword ptr [rbx + 0x808], rax
0x00232DA1: 488b4508                         mov rax, qword ptr [rbp + 8]
0x00232DA5: 4885c0                           test rax, rax
0x00232DA8: 7406                             je 0x1e5dce32db0
0x00232DAA: 488b4818                         mov rcx, qword ptr [rax + 0x18]
0x00232DAE: eb02                             jmp 0x1e5dce32db2
0x00232DB0: 33c9                             xor ecx, ecx
0x00232DB2: 48898b10080000                   mov qword ptr [rbx + 0x810], rcx
0x00232DB9: 8b4514                           mov eax, dword ptr [rbp + 0x14]
0x00232DBC: 898318080000                     mov dword ptr [rbx + 0x818], eax
0x00232DC2: 8b4518                           mov eax, dword ptr [rbp + 0x18]
0x00232DC5: 89831c080000                     mov dword ptr [rbx + 0x81c], eax
0x00232DCB: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x00232DD2: 4885c9                           test rcx, rcx
0x00232DD5: 7410                             je 0x1e5dce32de7
0x00232DD7: 488b01                           mov rax, qword ptr [rcx]
0x00232DDA: ff5058                           call qword ptr [rax + 0x58]
0x00232DDD: 4885c0                           test rax, rax
0x00232DE0: 7405                             je 0x1e5dce32de7
0x00232DE2: 41b501                           mov r13b, 1
0x00232DE5: eb03                             jmp 0x1e5dce32dea
0x00232DE7: 4532ed                           xor r13b, r13b
0x00232DEA: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x00232DF1: 4885c9                           test rcx, rcx
0x00232DF4: 7412                             je 0x1e5dce32e08
0x00232DF6: 488b01                           mov rax, qword ptr [rcx]
0x00232DF9: ff5050                           call qword ptr [rax + 0x50]
0x00232DFC: 4885c0                           test rax, rax
0x00232DFF: c6851011000001                   mov byte ptr [rbp + 0x1110], 1
0x00232E06: 7507                             jne 0x1e5dce32e0f
0x00232E08: c6851011000000                   mov byte ptr [rbp + 0x1110], 0
0x00232E0F: 4c8bb378020000                   mov r14, qword ptr [rbx + 0x278]
0x00232E16: 488bb370020000                   mov rsi, qword ptr [rbx + 0x270]
0x00232E1D: 493bf6                           cmp rsi, r14
0x00232E20: 747d                             je 0x1e5dce32e9f
0x00232E22: 488b7e08                         mov rdi, qword ptr [rsi + 8]
0x00232E26: 807f1000                         cmp byte ptr [rdi + 0x10], 0
0x00232E2A: 746a                             je 0x1e5dce32e96
0x00232E2C: 488b07                           mov rax, qword ptr [rdi]
0x00232E2F: 488d542468                       lea rdx, [rsp + 0x68]
0x00232E34: 488bcf                           mov rcx, rdi
0x00232E37: ff5060                           call qword ptr [rax + 0x60]
0x00232E3A: 488b05877a5b00                   mov rax, qword ptr [rip + 0x5b7a87]
0x00232E41: 488b9048400000                   mov rdx, qword ptr [rax + 0x4048]
0x00232E48: f30f108244020000                 movss xmm0, dword ptr [rdx + 0x244]
0x00232E50: 0f2f44246c                       comiss xmm0, dword ptr [rsp + 0x6c]
0x00232E55: 763f                             jbe 0x1e5dce32e96
0x00232E57: f30f10442474                     movss xmm0, dword ptr [rsp + 0x74]
0x00232E5D: 0f2f823c020000                   comiss xmm0, dword ptr [rdx + 0x23c]
0x00232E64: 7630                             jbe 0x1e5dce32e96
0x00232E66: f30f108240020000                 movss xmm0, dword ptr [rdx + 0x240]
0x00232E6E: 0f2f442468                       comiss xmm0, dword ptr [rsp + 0x68]
0x00232E73: 7621                             jbe 0x1e5dce32e96
0x00232E75: f30f10442470                     movss xmm0, dword ptr [rsp + 0x70]
0x00232E7B: 0f2f8238020000                   comiss xmm0, dword ptr [rdx + 0x238]
0x00232E82: 7612                             jbe 0x1e5dce32e96
0x00232E84: 4533c0                           xor r8d, r8d
0x00232E87: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00232E8E: 488bcf                           mov rcx, rdi
0x00232E91: e8aad2ffff                       call 0x1e5dce30140
0x00232E96: 4883c610                         add rsi, 0x10
0x00232E9A: 493bf6                           cmp rsi, r14
0x00232E9D: 7583                             jne 0x1e5dce32e22
0x00232E9F: 4c8bbba8020000                   mov r15, qword ptr [rbx + 0x2a8]
0x00232EA6: 4c8bb3a0020000                   mov r14, qword ptr [rbx + 0x2a0]
0x00232EAD: 450f57ff                         xorps xmm15, xmm15
0x00232EB1: 4d3bf7                           cmp r14, r15
0x00232EB4: 0f84a6000000                     je 0x1e5dce32f60
0x00232EBA: 660f1f440000                     nop word ptr [rax + rax]
0x00232EC0: 498b7608                         mov rsi, qword ptr [r14 + 8]
0x00232EC4: 807e1000                         cmp byte ptr [rsi + 0x10], 0
0x00232EC8: 0f8485000000                     je 0x1e5dce32f53
0x00232ECE: 488b06                           mov rax, qword ptr [rsi]
0x00232ED1: 488d542478                       lea rdx, [rsp + 0x78]
0x00232ED6: 488bce                           mov rcx, rsi
0x00232ED9: ff5060                           call qword ptr [rax + 0x60]
0x00232EDC: 488b05e5795b00                   mov rax, qword ptr [rip + 0x5b79e5]
0x00232EE3: 488b8848400000                   mov rcx, qword ptr [rax + 0x4048]
0x00232EEA: f30f108144020000                 movss xmm0, dword ptr [rcx + 0x244]
0x00232EF2: 0f2f44247c                       comiss xmm0, dword ptr [rsp + 0x7c]
0x00232EF7: 765a                             jbe 0x1e5dce32f53
0x00232EF9: f30f104584                       movss xmm0, dword ptr [rbp - 0x7c]
0x00232EFE: 0f2f813c020000                   comiss xmm0, dword ptr [rcx + 0x23c]
0x00232F05: 764c                             jbe 0x1e5dce32f53
0x00232F07: f30f108140020000                 movss xmm0, dword ptr [rcx + 0x240]
0x00232F0F: 0f2f442478                       comiss xmm0, dword ptr [rsp + 0x78]
0x00232F14: 763d                             jbe 0x1e5dce32f53
0x00232F16: f30f104580                       movss xmm0, dword ptr [rbp - 0x80]
0x00232F1B: 0f2f8138020000                   comiss xmm0, dword ptr [rcx + 0x238]
0x00232F22: 762f                             jbe 0x1e5dce32f53
0x00232F24: 488bbb80080000                   mov rdi, qword ptr [rbx + 0x880]
0x00232F2B: 488d8fa8000000                   lea rcx, [rdi + 0xa8]
0x00232F32: 41b807000000                     mov r8d, 7
0x00232F38: 488bd7                           mov rdx, rdi
0x00232F3B: e82096fcff                       call 0x1e5dcdfc560
0x00232F40: 410f28df                         movaps xmm3, xmm15
0x00232F44: 448b4630                         mov r8d, dword ptr [rsi + 0x30]
0x00232F48: 488bd7                           mov rdx, rdi
0x00232F4B: 488bce                           mov rcx, rsi
0x00232F4E: e8cddaffff                       call 0x1e5dce30a20
0x00232F53: 4983c610                         add r14, 0x10
0x00232F57: 4d3bf7                           cmp r14, r15
0x00232F5A: 0f8560ffffff                     jne 0x1e5dce32ec0
0x00232F60: 488db3b8020000                   lea rsi, [rbx + 0x2b8]
0x00232F67: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x00232F6E: 4885c9                           test rcx, rcx
0x00232F71: 740f                             je 0x1e5dce32f82
0x00232F73: 488b01                           mov rax, qword ptr [rcx]
0x00232F76: ff5058                           call qword ptr [rax + 0x58]
0x00232F79: 4885c0                           test rax, rax
0x00232F7C: 7404                             je 0x1e5dce32f82
0x00232F7E: 488d7028                         lea rsi, [rax + 0x28]
0x00232F82: 4c8b7608                         mov r14, qword ptr [rsi + 8]
0x00232F86: 488b36                           mov rsi, qword ptr [rsi]
0x00232F89: 493bf6                           cmp rsi, r14
0x00232F8C: 0f8480000000                     je 0x1e5dce33012
0x00232F92: 488b3e                           mov rdi, qword ptr [rsi]
0x00232F95: 807f1000                         cmp byte ptr [rdi + 0x10], 0
0x00232F99: 746e                             je 0x1e5dce33009
0x00232F9B: 488b07                           mov rax, qword ptr [rdi]
0x00232F9E: 488d542450                       lea rdx, [rsp + 0x50]
0x00232FA3: 488bcf                           mov rcx, rdi
0x00232FA6: ff5060                           call qword ptr [rax + 0x60]
0x00232FA9: 488b0518795b00                   mov rax, qword ptr [rip + 0x5b7918]
0x00232FB0: 488b8848400000                   mov rcx, qword ptr [rax + 0x4048]
0x00232FB7: f30f108144020000                 movss xmm0, dword ptr [rcx + 0x244]
0x00232FBF: 0f2f442454                       comiss xmm0, dword ptr [rsp + 0x54]
0x00232FC4: 7643                             jbe 0x1e5dce33009
0x00232FC6: f30f1044245c                     movss xmm0, dword ptr [rsp + 0x5c]
0x00232FCC: 0f2f813c020000                   comiss xmm0, dword ptr [rcx + 0x23c]
0x00232FD3: 7634                             jbe 0x1e5dce33009
0x00232FD5: f30f108140020000                 movss xmm0, dword ptr [rcx + 0x240]
0x00232FDD: 0f2f442450                       comiss xmm0, dword ptr [rsp + 0x50]
0x00232FE2: 7625                             jbe 0x1e5dce33009
0x00232FE4: f30f10442458                     movss xmm0, dword ptr [rsp + 0x58]
0x00232FEA: 0f2f8138020000                   comiss xmm0, dword ptr [rcx + 0x238]
0x00232FF1: 7616                             jbe 0x1e5dce33009
0x00232FF3: 488b07                           mov rax, qword ptr [rdi]
0x00232FF6: 41b802000000                     mov r8d, 2
0x00232FFC: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233003: 488bcf                           mov rcx, rdi
0x00233006: ff5018                           call qword ptr [rax + 0x18]
0x00233009: 4883c608                         add rsi, 8
0x0023300D: 493bf6                           cmp rsi, r14
0x00233010: 7580                             jne 0x1e5dce32f92
0x00233012: 4c8ba3a8020000                   mov r12, qword ptr [rbx + 0x2a8]
0x00233019: 488bb3a0020000                   mov rsi, qword ptr [rbx + 0x2a0]
0x00233020: 41bf06000000                     mov r15d, 6
0x00233026: 493bf4                           cmp rsi, r12
0x00233029: 0f84e2000000                     je 0x1e5dce33111
0x0023302F: f30f1035e9034500                 movss xmm6, dword ptr [rip + 0x4503e9]
0x00233037: 660f1f840000000000               nop word ptr [rax + rax]
0x00233040: 488b4e08                         mov rcx, qword ptr [rsi + 8]
0x00233044: 80791000                         cmp byte ptr [rcx + 0x10], 0
0x00233048: 0f84b6000000                     je 0x1e5dce33104
0x0023304E: 488b01                           mov rax, qword ptr [rcx]
0x00233051: 488d542440                       lea rdx, [rsp + 0x40]
0x00233056: ff5060                           call qword ptr [rax + 0x60]
0x00233059: 488b0568785b00                   mov rax, qword ptr [rip + 0x5b7868]
0x00233060: 488b8848400000                   mov rcx, qword ptr [rax + 0x4048]
0x00233067: f30f108144020000                 movss xmm0, dword ptr [rcx + 0x244]
0x0023306F: 0f2f442444                       comiss xmm0, dword ptr [rsp + 0x44]
0x00233074: 0f868a000000                     jbe 0x1e5dce33104
0x0023307A: f30f1044244c                     movss xmm0, dword ptr [rsp + 0x4c]
0x00233080: 0f2f813c020000                   comiss xmm0, dword ptr [rcx + 0x23c]
0x00233087: 767b                             jbe 0x1e5dce33104
0x00233089: f30f108140020000                 movss xmm0, dword ptr [rcx + 0x240]
0x00233091: 0f2f442440                       comiss xmm0, dword ptr [rsp + 0x40]
0x00233096: 766c                             jbe 0x1e5dce33104
0x00233098: f30f10442448                     movss xmm0, dword ptr [rsp + 0x48]
0x0023309E: 0f2f8138020000                   comiss xmm0, dword ptr [rcx + 0x238]
0x002330A5: 765d                             jbe 0x1e5dce33104
0x002330A7: 4c8b7608                         mov r14, qword ptr [rsi + 8]
0x002330AB: 498b4620                         mov rax, qword ptr [r14 + 0x20]
0x002330AF: 488b4828                         mov rcx, qword ptr [rax + 0x28]
0x002330B3: 80b98000000000                   cmp byte ptr [rcx + 0x80], 0
0x002330BA: 7406                             je 0x1e5dce330c2
0x002330BC: 80791100                         cmp byte ptr [rcx + 0x11], 0
0x002330C0: 7517                             jne 0x1e5dce330d9
0x002330C2: 498b4628                         mov rax, qword ptr [r14 + 0x28]
0x002330C6: 488b4828                         mov rcx, qword ptr [rax + 0x28]
0x002330CA: 80b98000000000                   cmp byte ptr [rcx + 0x80], 0
0x002330D1: 7431                             je 0x1e5dce33104
0x002330D3: 80791100                         cmp byte ptr [rcx + 0x11], 0
0x002330D7: 742b                             je 0x1e5dce33104
0x002330D9: 488bbb80080000                   mov rdi, qword ptr [rbx + 0x880]
0x002330E0: 488d8fa8000000                   lea rcx, [rdi + 0xa8]
0x002330E7: 458bc7                           mov r8d, r15d
0x002330EA: 488bd7                           mov rdx, rdi
0x002330ED: e86e94fcff                       call 0x1e5dcdfc560
0x002330F2: 0f28de                           movaps xmm3, xmm6
0x002330F5: 458b4634                         mov r8d, dword ptr [r14 + 0x34]
0x002330F9: 488bd7                           mov rdx, rdi
0x002330FC: 498bce                           mov rcx, r14
0x002330FF: e81cd9ffff                       call 0x1e5dce30a20
0x00233104: 4883c610                         add rsi, 0x10
0x00233108: 493bf4                           cmp rsi, r12
0x0023310B: 0f852fffffff                     jne 0x1e5dce33040
0x00233111: 4584ed                           test r13b, r13b
0x00233114: 7567                             jne 0x1e5dce3317d
0x00233116: 488b7d90                         mov rdi, qword ptr [rbp - 0x70]
0x0023311A: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x00233121: 4885c9                           test rcx, rcx
0x00233124: 740f                             je 0x1e5dce33135
0x00233126: 488b01                           mov rax, qword ptr [rcx]
0x00233129: ff5050                           call qword ptr [rax + 0x50]
0x0023312C: 4885c0                           test rax, rax
0x0023312F: 7404                             je 0x1e5dce33135
0x00233131: 488b7818                         mov rdi, qword ptr [rax + 0x18]
0x00233135: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x0023313C: 4885c9                           test rcx, rcx
0x0023313F: 740f                             je 0x1e5dce33150
0x00233141: 488b01                           mov rax, qword ptr [rcx]
0x00233144: ff5048                           call qword ptr [rax + 0x48]
0x00233147: 4885c0                           test rax, rax
0x0023314A: 7404                             je 0x1e5dce33150
0x0023314C: 488b7818                         mov rdi, qword ptr [rax + 0x18]
0x00233150: 4885ff                           test rdi, rdi
0x00233153: 7428                             je 0x1e5dce3317d
0x00233155: 807f1100                         cmp byte ptr [rdi + 0x11], 0
0x00233159: 7522                             jne 0x1e5dce3317d
0x0023315B: 488bcf                           mov rcx, rdi
0x0023315E: e8ddb9ffff                       call 0x1e5dce2eb40
0x00233163: 84c0                             test al, al
0x00233165: 7416                             je 0x1e5dce3317d
0x00233167: 488b07                           mov rax, qword ptr [rdi]
0x0023316A: 41b801000000                     mov r8d, 1
0x00233170: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233177: 488bcf                           mov rcx, rdi
0x0023317A: ff5018                           call qword ptr [rax + 0x18]
0x0023317D: 488bb398070000                   mov rsi, qword ptr [rbx + 0x798]
0x00233184: 488bbb90070000                   mov rdi, qword ptr [rbx + 0x790]
0x0023318B: 483bfe                           cmp rdi, rsi
0x0023318E: 7419                             je 0x1e5dce331a9
0x00233190: 488b0f                           mov rcx, qword ptr [rdi]
0x00233193: 488b01                           mov rax, qword ptr [rcx]
0x00233196: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x0023319D: ff5008                           call qword ptr [rax + 8]
0x002331A0: 4883c708                         add rdi, 8
0x002331A4: 483bfe                           cmp rdi, rsi
0x002331A7: 75e7                             jne 0x1e5dce33190
0x002331A9: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x002331B0: 4885c9                           test rcx, rcx
0x002331B3: 741a                             je 0x1e5dce331cf
0x002331B5: 488b01                           mov rax, qword ptr [rcx]
0x002331B8: 488d5590                         lea rdx, [rbp - 0x70]
0x002331BC: ff5018                           call qword ptr [rax + 0x18]
0x002331BF: 4533e4                           xor r12d, r12d
0x002331C2: 84c0                             test al, al
0x002331C4: 750c                             jne 0x1e5dce331d2
0x002331C6: 4c89a398040000                   mov qword ptr [rbx + 0x498], r12
0x002331CD: eb03                             jmp 0x1e5dce331d2
0x002331CF: 4533e4                           xor r12d, r12d
0x002331D2: 4c8d9ba0040000                   lea r11, [rbx + 0x4a0]
0x002331D9: f3440f102dce004500               movss xmm13, dword ptr [rip + 0x4500ce]
0x002331E2: 80bbb004000000                   cmp byte ptr [rbx + 0x4b0], 0
0x002331E9: 0f8437010000                     je 0x1e5dce33326
0x002331EF: 498b4308                         mov rax, qword ptr [r11 + 8]
0x002331F3: 4863505c                         movsxd rdx, dword ptr [rax + 0x5c]
0x002331F7: 4c8b05ca765b00                   mov r8, qword ptr [rip + 0x5b76ca]
0x002331FE: 4280bc02500e000000               cmp byte ptr [rdx + r8 + 0xe50], 0
0x00233207: 0f84e6000000                     je 0x1e5dce332f3
0x0023320D: f3410f108490c0380000             movss xmm0, dword ptr [r8 + rdx*4 + 0x38c0]
0x00233217: 410f2fc7                         comiss xmm0, xmm15
0x0023321B: 0f82d2000000                     jb 0x1e5dce332f3
0x00233221: f30f10153f054500                 movss xmm2, dword ptr [rip + 0x45053f]
0x00233229: 488d8d18110000                   lea rcx, [rbp + 0x1118]
0x00233230: e82b15faff                       call 0x1e5dcdd4760
0x00233235: f20f1018                         movsd xmm3, qword ptr [rax]
0x00233239: f3410f104b14                     movss xmm1, dword ptr [r11 + 0x14]
0x0023323F: 0f28c1                           movaps xmm0, xmm1
0x00233242: f2410f115b38                     movsd qword ptr [r11 + 0x38], xmm3
0x00233248: f30f59c3                         mulss xmm0, xmm3
0x0023324C: f3410f105330                     movss xmm2, dword ptr [r11 + 0x30]
0x00233252: f30f5cd0                         subss xmm2, xmm0
0x00233256: 0f28c1                           movaps xmm0, xmm1
0x00233259: f3410f59433c                     mulss xmm0, dword ptr [r11 + 0x3c]
0x0023325F: f3410f106b34                     movss xmm5, dword ptr [r11 + 0x34]
0x00233265: f30f5ce8                         subss xmm5, xmm0
0x00233269: f3410f115328                     movss dword ptr [r11 + 0x28], xmm2
0x0023326F: f3410f116b2c                     movss dword ptr [r11 + 0x2c], xmm5
0x00233275: 498b4340                         mov rax, qword ptr [r11 + 0x40]
0x00233279: f30f1035ff0d4500                 movss xmm6, dword ptr [rip + 0x450dff]
0x00233281: 0f57ee                           xorps xmm5, xmm6
0x00233284: 0f57d6                           xorps xmm2, xmm6
0x00233287: 410f2ecf                         ucomiss xmm1, xmm15
0x0023328B: 7a08                             jp 0x1e5dce33295
0x0023328D: 7506                             jne 0x1e5dce33295
0x0023328F: 410f28e7                         movaps xmm4, xmm15
0x00233293: eb08                             jmp 0x1e5dce3329d
0x00233295: 410f28e5                         movaps xmm4, xmm13
0x00233299: f30f5ee1                         divss xmm4, xmm1
0x0023329D: 0f28da                           movaps xmm3, xmm2
0x002332A0: 0f57de                           xorps xmm3, xmm6
0x002332A3: f30f59dc                         mulss xmm3, xmm4
0x002332A7: 0f28c5                           movaps xmm0, xmm5
0x002332AA: 0f57c6                           xorps xmm0, xmm6
0x002332AD: f30f59c4                         mulss xmm0, xmm4
0x002332B1: f30f10480c                       movss xmm1, dword ptr [rax + 0xc]
0x002332B6: f30f5cca                         subss xmm1, xmm2
0x002332BA: f30f59cc                         mulss xmm1, xmm4
0x002332BE: f30f105010                       movss xmm2, dword ptr [rax + 0x10]
0x002332C3: f30f5cd5                         subss xmm2, xmm5
0x002332C7: f30f59d4                         mulss xmm2, xmm4
0x002332CB: 0fc6dbe1                         shufps xmm3, xmm3, 0xe1
0x002332CF: f30f10d8                         movss xmm3, xmm0
0x002332D3: 0fc6dbc6                         shufps xmm3, xmm3, 0xc6
0x002332D7: f30f10d9                         movss xmm3, xmm1
0x002332DB: 0fc6db27                         shufps xmm3, xmm3, 0x27
0x002332DF: f30f10da                         movss xmm3, xmm2
0x002332E3: 0fc6db39                         shufps xmm3, xmm3, 0x39
0x002332E7: 0f115c2440                       movups xmmword ptr [rsp + 0x40], xmm3
0x002332EC: 410f115b18                       movups xmmword ptr [r11 + 0x18], xmm3
0x002332F1: eb3f                             jmp 0x1e5dce33332
0x002332F3: f3410f104328                     movss xmm0, dword ptr [r11 + 0x28]
0x002332F9: 410f2e4330                       ucomiss xmm0, dword ptr [r11 + 0x30]
0x002332FE: 7a11                             jp 0x1e5dce33311
0x00233300: 750f                             jne 0x1e5dce33311
0x00233302: f3410f10432c                     movss xmm0, dword ptr [r11 + 0x2c]
0x00233308: 410f2e4334                       ucomiss xmm0, dword ptr [r11 + 0x34]
0x0023330D: 7a02                             jp 0x1e5dce33311
0x0023330F: 740e                             je 0x1e5dce3331f
0x00233311: c6802808000001                   mov byte ptr [rax + 0x828], 1
0x00233318: 83882c08000001                   or dword ptr [rax + 0x82c], 1
0x0023331F: 41c6431000                       mov byte ptr [r11 + 0x10], 0
0x00233324: eb0c                             jmp 0x1e5dce33332
0x00233326: 488d5590                         lea rdx, [rbp - 0x70]
0x0023332A: 498bcb                           mov rcx, r11
0x0023332D: e83e720000                       call 0x1e5dce3a570
0x00233332: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x0023333A: 0f8538010000                     jne 0x1e5dce33478
0x00233340: 498bfc                           mov rdi, r12
0x00233343: 488db388060000                   lea rsi, [rbx + 0x688]
0x0023334A: 488b06                           mov rax, qword ptr [rsi]
0x0023334D: 488d5590                         lea rdx, [rbp - 0x70]
0x00233351: 488bce                           mov rcx, rsi
0x00233354: ff5010                           call qword ptr [rax + 0x10]
0x00233357: 83f801                           cmp eax, 1
0x0023335A: 0f84f9000000                     je 0x1e5dce33459
0x00233360: 488bfe                           mov rdi, rsi
0x00233363: 83f802                           cmp eax, 2
0x00233366: 490f45fc                         cmovne rdi, r12
0x0023336A: 488db3b0060000                   lea rsi, [rbx + 0x6b0]
0x00233371: 488b06                           mov rax, qword ptr [rsi]
0x00233374: 488d5590                         lea rdx, [rbp - 0x70]
0x00233378: 488bce                           mov rcx, rsi
0x0023337B: ff5010                           call qword ptr [rax + 0x10]
0x0023337E: 83f801                           cmp eax, 1
0x00233381: 0f84ae000000                     je 0x1e5dce33435
0x00233387: 83f802                           cmp eax, 2
0x0023338A: 480f44fe                         cmove rdi, rsi
0x0023338E: 488db378050000                   lea rsi, [rbx + 0x578]
0x00233395: 488b06                           mov rax, qword ptr [rsi]
0x00233398: 488d5590                         lea rdx, [rbp - 0x70]
0x0023339C: 488bce                           mov rcx, rsi
0x0023339F: ff5010                           call qword ptr [rax + 0x10]
0x002333A2: 83f801                           cmp eax, 1
0x002333A5: 0f848a000000                     je 0x1e5dce33435
0x002333AB: 83f802                           cmp eax, 2
0x002333AE: 480f44fe                         cmove rdi, rsi
0x002333B2: 488db3d8050000                   lea rsi, [rbx + 0x5d8]
0x002333B9: 488b06                           mov rax, qword ptr [rsi]
0x002333BC: 488d5590                         lea rdx, [rbp - 0x70]
0x002333C0: 488bce                           mov rcx, rsi
0x002333C3: ff5010                           call qword ptr [rax + 0x10]
0x002333C6: 83f801                           cmp eax, 1
0x002333C9: 746a                             je 0x1e5dce33435
0x002333CB: 83f802                           cmp eax, 2
0x002333CE: 480f44fe                         cmove rdi, rsi
0x002333D2: 488db3e0060000                   lea rsi, [rbx + 0x6e0]
0x002333D9: 488b06                           mov rax, qword ptr [rsi]
0x002333DC: 488d5590                         lea rdx, [rbp - 0x70]
0x002333E0: 488bce                           mov rcx, rsi
0x002333E3: ff5010                           call qword ptr [rax + 0x10]
0x002333E6: 83f801                           cmp eax, 1
0x002333E9: 744a                             je 0x1e5dce33435
0x002333EB: 83f802                           cmp eax, 2
0x002333EE: 480f44fe                         cmove rdi, rsi
0x002333F2: 488db338070000                   lea rsi, [rbx + 0x738]
0x002333F9: 488b06                           mov rax, qword ptr [rsi]
0x002333FC: 488d5590                         lea rdx, [rbp - 0x70]
0x00233400: 488bce                           mov rcx, rsi
0x00233403: ff5010                           call qword ptr [rax + 0x10]
0x00233406: 83f801                           cmp eax, 1
0x00233409: 742a                             je 0x1e5dce33435
0x0023340B: 83f802                           cmp eax, 2
0x0023340E: 480f44fe                         cmove rdi, rsi
0x00233412: 488db310060000                   lea rsi, [rbx + 0x610]
0x00233419: 488b06                           mov rax, qword ptr [rsi]
0x0023341C: 488d5590                         lea rdx, [rbp - 0x70]
0x00233420: 488bce                           mov rcx, rsi
0x00233423: ff5010                           call qword ptr [rax + 0x10]
0x00233426: 83f801                           cmp eax, 1
0x00233429: 740a                             je 0x1e5dce33435
0x0023342B: 83f802                           cmp eax, 2
0x0023342E: 750c                             jne 0x1e5dce3343c
0x00233430: 488bfe                           mov rdi, rsi
0x00233433: eb07                             jmp 0x1e5dce3343c
0x00233435: 4889b398040000                   mov qword ptr [rbx + 0x498], rsi
0x0023343C: 4885ff                           test rdi, rdi
0x0023343F: 741f                             je 0x1e5dce33460
0x00233441: 488b07                           mov rax, qword ptr [rdi]
0x00233444: 488bcf                           mov rcx, rdi
0x00233447: ff5028                           call qword ptr [rax + 0x28]
0x0023344A: 488b0d77745b00                   mov rcx, qword ptr [rip + 0x5b7477]
0x00233451: 8981b84e0000                     mov dword ptr [rcx + 0x4eb8], eax
0x00233457: eb07                             jmp 0x1e5dce33460
0x00233459: 4889b398040000                   mov qword ptr [rbx + 0x498], rsi
0x00233460: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x00233468: 740e                             je 0x1e5dce33478
0x0023346A: 4885ff                           test rdi, rdi
0x0023346D: 7409                             je 0x1e5dce33478
0x0023346F: 488b07                           mov rax, qword ptr [rdi]
0x00233472: 488bcf                           mov rcx, rdi
0x00233475: ff5020                           call qword ptr [rax + 0x20]
0x00233478: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x0023347F: 4885c9                           test rcx, rcx
0x00233482: 7413                             je 0x1e5dce33497
0x00233484: 488b01                           mov rax, qword ptr [rcx]
0x00233487: ff5028                           call qword ptr [rax + 0x28]
0x0023348A: 488b0d37745b00                   mov rcx, qword ptr [rip + 0x5b7437]
0x00233491: 8981b84e0000                     mov dword ptr [rcx + 0x4eb8], eax
0x00233497: 488d8b10060000                   lea rcx, [rbx + 0x610]
0x0023349E: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x002334A5: e8269c0000                       call 0x1e5dce3d0d0
0x002334AA: 488b4db8                         mov rcx, qword ptr [rbp - 0x48]
0x002334AE: 4885c9                           test rcx, rcx
0x002334B1: 0f84b7000000                     je 0x1e5dce3356e
0x002334B7: 83792001                         cmp dword ptr [rcx + 0x20], 1
0x002334BB: 0f84f6000000                     je 0x1e5dce335b7
0x002334C1: 488b9378020000                   mov rdx, qword ptr [rbx + 0x278]
0x002334C8: 488b8370020000                   mov rax, qword ptr [rbx + 0x270]
0x002334CF: 483bc2                           cmp rax, rdx
0x002334D2: 740f                             je 0x1e5dce334e3
0x002334D4: 48394808                         cmp qword ptr [rax + 8], rcx
0x002334D8: 7409                             je 0x1e5dce334e3
0x002334DA: 4883c010                         add rax, 0x10
0x002334DE: 483bc2                           cmp rax, rdx
0x002334E1: 75f1                             jne 0x1e5dce334d4
0x002334E3: 488b8b78020000                   mov rcx, qword ptr [rbx + 0x278]
0x002334EA: 488d5010                         lea rdx, [rax + 0x10]
0x002334EE: 483bc2                           cmp rax, rdx
0x002334F1: 0f8477000000                     je 0x1e5dce3356e
0x002334F7: 483bd1                           cmp rdx, rcx
0x002334FA: 7472                             je 0x1e5dce3356e
0x002334FC: 4c8bc8                           mov r9, rax
0x002334FF: 4c8bc2                           mov r8, rdx
0x00233502: 4983e810                         sub r8, 0x10
0x00233506: 4d3bc8                           cmp r9, r8
0x00233509: 7419                             je 0x1e5dce33524
0x0023350B: 410f1009                         movups xmm1, xmmword ptr [r9]
0x0023350F: 410f1000                         movups xmm0, xmmword ptr [r8]
0x00233513: 410f1101                         movups xmmword ptr [r9], xmm0
0x00233517: 410f1108                         movups xmmword ptr [r8], xmm1
0x0023351B: 4983c110                         add r9, 0x10
0x0023351F: 4d3bc8                           cmp r9, r8
0x00233522: 75de                             jne 0x1e5dce33502
0x00233524: 4c8bc1                           mov r8, rcx
0x00233527: 4983e810                         sub r8, 0x10
0x0023352B: 493bd0                           cmp rdx, r8
0x0023352E: 7417                             je 0x1e5dce33547
0x00233530: 0f100a                           movups xmm1, xmmword ptr [rdx]
0x00233533: 410f1000                         movups xmm0, xmmword ptr [r8]
0x00233537: 0f1102                           movups xmmword ptr [rdx], xmm0
0x0023353A: 410f1108                         movups xmmword ptr [r8], xmm1
0x0023353E: 4883c210                         add rdx, 0x10
0x00233542: 493bd0                           cmp rdx, r8
0x00233545: 75e0                             jne 0x1e5dce33527
0x00233547: 483bc1                           cmp rax, rcx
0x0023354A: 7422                             je 0x1e5dce3356e
0x0023354C: 0f1f4000                         nop dword ptr [rax]
0x00233550: 4883e910                         sub rcx, 0x10
0x00233554: 483bc1                           cmp rax, rcx
0x00233557: 7415                             je 0x1e5dce3356e
0x00233559: 0f1008                           movups xmm1, xmmword ptr [rax]
0x0023355C: 0f1001                           movups xmm0, xmmword ptr [rcx]
0x0023355F: 0f1100                           movups xmmword ptr [rax], xmm0
0x00233562: 0f1109                           movups xmmword ptr [rcx], xmm1
0x00233565: 4883c010                         add rax, 0x10
0x00233569: 483bc1                           cmp rax, rcx
0x0023356C: 75e2                             jne 0x1e5dce33550
0x0023356E: 4484bb2c080000                   test byte ptr [rbx + 0x82c], r15b
0x00233575: 0f84aa020000                     je 0x1e5dce33825
0x0023357B: 4c8bb378020000                   mov r14, qword ptr [rbx + 0x278]
0x00233582: 488bb370020000                   mov rsi, qword ptr [rbx + 0x270]
0x00233589: 493bf6                           cmp rsi, r14
0x0023358C: 0f8477020000                     je 0x1e5dce33809
0x00233592: 488b4608                         mov rax, qword ptr [rsi + 8]
0x00233596: 4885c0                           test rax, rax
0x00233599: 0f84e8010000                     je 0x1e5dce33787
0x0023359F: 83782001                         cmp dword ptr [rax + 0x20], 1
0x002335A3: 0f85de010000                     jne 0x1e5dce33787
0x002335A9: 4883c610                         add rsi, 0x10
0x002335AD: 493bf6                           cmp rsi, r14
0x002335B0: 75e0                             jne 0x1e5dce33592
0x002335B2: e952020000                       jmp 0x1e5dce33809
0x002335B7: 80bd1011000000                   cmp byte ptr [rbp + 0x1110], 0
0x002335BE: 75ae                             jne 0x1e5dce3356e
0x002335C0: 488b8b98040000                   mov rcx, qword ptr [rbx + 0x498]
0x002335C7: 4885c9                           test rcx, rcx
0x002335CA: 74a2                             je 0x1e5dce3356e
0x002335CC: 488b01                           mov rax, qword ptr [rcx]
0x002335CF: ff5050                           call qword ptr [rax + 0x50]
0x002335D2: 4885c0                           test rax, rax
0x002335D5: 7497                             je 0x1e5dce3356e
0x002335D7: 0f57c0                           xorps xmm0, xmm0
0x002335DA: f30f7f442450                     movdqu xmmword ptr [rsp + 0x50], xmm0
0x002335E0: 4c89642460                       mov qword ptr [rsp + 0x60], r12
0x002335E5: 488b4db8                         mov rcx, qword ptr [rbp - 0x48]
0x002335E9: 4885c9                           test rcx, rcx
0x002335EC: 7471                             je 0x1e5dce3365f
0x002335EE: 83792001                         cmp dword ptr [rcx + 0x20], 1
0x002335F2: 756b                             jne 0x1e5dce3365f
0x002335F4: 488d5170                         lea rdx, [rcx + 0x70]
0x002335F8: c644242000                       mov byte ptr [rsp + 0x20], 0
0x002335FD: 41b101                           mov r9b, 1
0x00233600: 4c8d442450                       lea r8, [rsp + 0x50]
0x00233605: 488b4908                         mov rcx, qword ptr [rcx + 8]
0x00233609: e892150000                       call 0x1e5dce34ba0
0x0023360E: 498bfc                           mov rdi, r12
0x00233611: 488b542458                       mov rdx, qword ptr [rsp + 0x58]
0x00233616: 488bc2                           mov rax, rdx
0x00233619: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x0023361E: 482bc1                           sub rax, rcx
0x00233621: 48c1f803                         sar rax, 3
0x00233625: 4885c0                           test rax, rax
0x00233628: 743f                             je 0x1e5dce33669
0x0023362A: 660f1f440000                     nop word ptr [rax + rax]
0x00233630: 41b001                           mov r8b, 1
0x00233633: 488d542450                       lea rdx, [rsp + 0x50]
0x00233638: 488b0cf9                         mov rcx, qword ptr [rcx + rdi*8]
0x0023363C: e8bfcdffff                       call 0x1e5dce30400
0x00233641: 48ffc7                           inc rdi
0x00233644: 488b542458                       mov rdx, qword ptr [rsp + 0x58]
0x00233649: 488bc2                           mov rax, rdx
0x0023364C: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x00233651: 482bc1                           sub rax, rcx
0x00233654: 48c1f803                         sar rax, 3
0x00233658: 483bf8                           cmp rdi, rax
0x0023365B: 72d3                             jb 0x1e5dce33630
0x0023365D: eb0a                             jmp 0x1e5dce33669
0x0023365F: 488b542458                       mov rdx, qword ptr [rsp + 0x58]
0x00233664: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x00233669: 4c8bb378020000                   mov r14, qword ptr [rbx + 0x278]
0x00233670: 488bb370020000                   mov rsi, qword ptr [rbx + 0x270]
0x00233677: 493bf6                           cmp rsi, r14
0x0023367A: 0f84c3000000                     je 0x1e5dce33743
0x00233680: 4c8b4608                         mov r8, qword ptr [rsi + 8]
0x00233684: e837c02600                       call 0x1e5dd09f6c0
0x00233689: 488b542458                       mov rdx, qword ptr [rsp + 0x58]
0x0023368E: 483bc2                           cmp rax, rdx
0x00233691: 7513                             jne 0x1e5dce336a6
0x00233693: 4883c610                         add rsi, 0x10
0x00233697: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x0023369C: 493bf6                           cmp rsi, r14
0x0023369F: 75df                             jne 0x1e5dce33680
0x002336A1: e99d000000                       jmp 0x1e5dce33743
0x002336A6: 4983c6f0                         add r14, -0x10
0x002336AA: 493bf6                           cmp rsi, r14
0x002336AD: 0f848b000000                     je 0x1e5dce3373e
0x002336B3: 0f1f4000                         nop dword ptr [rax]
0x002336B7: 660f1f840000000000               nop word ptr [rax + rax]
0x002336C0: 4d8b4608                         mov r8, qword ptr [r14 + 8]
0x002336C4: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x002336C9: e8f2bf2600                       call 0x1e5dd09f6c0
0x002336CE: 488b542458                       mov rdx, qword ptr [rsp + 0x58]
0x002336D3: 483bc2                           cmp rax, rdx
0x002336D6: 740b                             je 0x1e5dce336e3
0x002336D8: 4983ee10                         sub r14, 0x10
0x002336DC: 493bf6                           cmp rsi, r14
0x002336DF: 75df                             jne 0x1e5dce336c0
0x002336E1: eb5b                             jmp 0x1e5dce3373e
0x002336E3: 498bfe                           mov rdi, r14
0x002336E6: 482bfe                           sub rdi, rsi
0x002336E9: 48c1ff04                         sar rdi, 4
0x002336ED: 488bd7                           mov rdx, rdi
0x002336F0: 488d4d20                         lea rcx, [rbp + 0x20]
0x002336F4: e8d7d40000                       call 0x1e5dce40bd0
0x002336F9: 90                               nop 
0x002336FA: 488d4f01                         lea rcx, [rdi + 1]
0x002336FE: 488b4528                         mov rax, qword ptr [rbp + 0x28]
0x00233702: 4889442430                       mov qword ptr [rsp + 0x30], rax
0x00233707: 488b4520                         mov rax, qword ptr [rbp + 0x20]
0x0023370B: 4889442428                       mov qword ptr [rsp + 0x28], rax
0x00233710: 48894c2420                       mov qword ptr [rsp + 0x20], rcx
0x00233715: 4c8d4c2450                       lea r9, [rsp + 0x50]
0x0023371A: 4d8bc6                           mov r8, r14
0x0023371D: 488bd6                           mov rdx, rsi
0x00233720: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233725: e816db0000                       call 0x1e5dce41240
0x0023372A: 90                               nop 
0x0023372B: 48817d2800010000                 cmp qword ptr [rbp + 0x28], 0x100
0x00233733: 7609                             jbe 0x1e5dce3373e
0x00233735: 488b4d20                         mov rcx, qword ptr [rbp + 0x20]
0x00233739: e812abefff                       call 0x1e5dcd2e250
0x0023373E: 488b4c2450                       mov rcx, qword ptr [rsp + 0x50]
0x00233743: 4885c9                           test rcx, rcx
0x00233746: 0f842ffeffff                     je 0x1e5dce3357b
0x0023374C: 488b542460                       mov rdx, qword ptr [rsp + 0x60]
0x00233751: 482bd1                           sub rdx, rcx
0x00233754: 4883e2f8                         and rdx, 0xfffffffffffffff8
0x00233758: 488bc1                           mov rax, rcx
0x0023375B: 4881fa00100000                   cmp rdx, 0x1000
0x00233762: 7219                             jb 0x1e5dce3377d
0x00233764: 4883c227                         add rdx, 0x27
0x00233768: 488b49f8                         mov rcx, qword ptr [rcx - 8]
0x0023376C: 482bc1                           sub rax, rcx
0x0023376F: 4883e808                         sub rax, 8
0x00233773: 4883f81f                         cmp rax, 0x1f
0x00233777: 0f874a090000                     ja 0x1e5dce340c7
0x0023377D: e80e8b2600                       call 0x1e5dd09c290
0x00233782: e9f4fdffff                       jmp 0x1e5dce3357b
0x00233787: 4983c6f0                         add r14, -0x10
0x0023378B: 493bf6                           cmp rsi, r14
0x0023378E: 7479                             je 0x1e5dce33809
0x00233790: 498b4608                         mov rax, qword ptr [r14 + 8]
0x00233794: 4885c0                           test rax, rax
0x00233797: 7406                             je 0x1e5dce3379f
0x00233799: 83782001                         cmp dword ptr [rax + 0x20], 1
0x0023379D: 740b                             je 0x1e5dce337aa
0x0023379F: 4983ee10                         sub r14, 0x10
0x002337A3: 493bf6                           cmp rsi, r14
0x002337A6: 75e8                             jne 0x1e5dce33790
0x002337A8: eb5f                             jmp 0x1e5dce33809
0x002337AA: 498bfe                           mov rdi, r14
0x002337AD: 482bfe                           sub rdi, rsi
0x002337B0: 48c1ff04                         sar rdi, 4
0x002337B4: 488bd7                           mov rdx, rdi
0x002337B7: 488d4d20                         lea rcx, [rbp + 0x20]
0x002337BB: e810d40000                       call 0x1e5dce40bd0
0x002337C0: 90                               nop 
0x002337C1: 488d4f01                         lea rcx, [rdi + 1]
0x002337C5: 488b4528                         mov rax, qword ptr [rbp + 0x28]
0x002337C9: 4889442430                       mov qword ptr [rsp + 0x30], rax
0x002337CE: 488b4520                         mov rax, qword ptr [rbp + 0x20]
0x002337D2: 4889442428                       mov qword ptr [rsp + 0x28], rax
0x002337D7: 48894c2420                       mov qword ptr [rsp + 0x20], rcx
0x002337DC: 4c8d0d2dbbffff                   lea r9, [rip - 0x44d3]
0x002337E3: 4d8bc6                           mov r8, r14
0x002337E6: 488bd6                           mov rdx, rsi
0x002337E9: 488d4c2440                       lea rcx, [rsp + 0x40]
0x002337EE: e8cddc0000                       call 0x1e5dce414c0
0x002337F3: 488b30                           mov rsi, qword ptr [rax]
0x002337F6: 48817d2800010000                 cmp qword ptr [rbp + 0x28], 0x100
0x002337FE: 7609                             jbe 0x1e5dce33809
0x00233800: 488b4d20                         mov rcx, qword ptr [rbp + 0x20]
0x00233804: e847aaefff                       call 0x1e5dcd2e250
0x00233809: 488b8b70020000                   mov rcx, qword ptr [rbx + 0x270]
0x00233810: 4c8bc6                           mov r8, rsi
0x00233813: 4c2bc1                           sub r8, rcx
0x00233816: 49c1f804                         sar r8, 4
0x0023381A: 4c8bcb                           mov r9, rbx
0x0023381D: 488bd6                           mov rdx, rsi
0x00233820: e85bd10000                       call 0x1e5dce40980
0x00233825: 488bb378020000                   mov rsi, qword ptr [rbx + 0x278]
0x0023382C: 4c8bb370020000                   mov r14, qword ptr [rbx + 0x270]
0x00233833: 488bfe                           mov rdi, rsi
0x00233836: 492bfe                           sub rdi, r14
0x00233839: 48c1ff04                         sar rdi, 4
0x0023383D: 4883ff20                         cmp rdi, 0x20
0x00233841: 7f0d                             jg 0x1e5dce33850
0x00233843: 488bd6                           mov rdx, rsi
0x00233846: 498bce                           mov rcx, r14
0x00233849: e892d20000                       call 0x1e5dce40ae0
0x0023384E: eb55                             jmp 0x1e5dce338a5
0x00233850: 488bc7                           mov rax, rdi
0x00233853: 4899                             cqo 
0x00233855: 482bc2                           sub rax, rdx
0x00233858: 48d1f8                           sar rax, 1
0x0023385B: 488bd7                           mov rdx, rdi
0x0023385E: 482bd0                           sub rdx, rax
0x00233861: 488d4d20                         lea rcx, [rbp + 0x20]
0x00233865: e866d30000                       call 0x1e5dce40bd0
0x0023386A: 90                               nop 
0x0023386B: 0fb68510110000                   movzx eax, byte ptr [rbp + 0x1110]
0x00233872: 88442428                         mov byte ptr [rsp + 0x28], al
0x00233876: 488b4528                         mov rax, qword ptr [rbp + 0x28]
0x0023387A: 4889442420                       mov qword ptr [rsp + 0x20], rax
0x0023387F: 4c8b4d20                         mov r9, qword ptr [rbp + 0x20]
0x00233883: 4c8bc7                           mov r8, rdi
0x00233886: 488bd6                           mov rdx, rsi
0x00233889: 498bce                           mov rcx, r14
0x0023388C: e8efd30000                       call 0x1e5dce40c80
0x00233891: 90                               nop 
0x00233892: 48817d2800010000                 cmp qword ptr [rbp + 0x28], 0x100
0x0023389A: 7609                             jbe 0x1e5dce338a5
0x0023389C: 488b4d20                         mov rcx, qword ptr [rbp + 0x20]
0x002338A0: e8aba9efff                       call 0x1e5dcd2e250
0x002338A5: 488b9370020000                   mov rdx, qword ptr [rbx + 0x270]
0x002338AC: 4c8b8b78020000                   mov r9, qword ptr [rbx + 0x278]
0x002338B3: 4d8bc4                           mov r8, r12
0x002338B6: 493bd1                           cmp rdx, r9
0x002338B9: 7421                             je 0x1e5dce338dc
0x002338BB: 0f1f440000                       nop dword ptr [rax + rax]
0x002338C0: 488b4208                         mov rax, qword ptr [rdx + 8]
0x002338C4: 498d4801                         lea rcx, [r8 + 1]
0x002338C8: 80781000                         cmp byte ptr [rax + 0x10], 0
0x002338CC: 490f44c8                         cmove rcx, r8
0x002338D0: 4c8bc1                           mov r8, rcx
0x002338D3: 4883c210                         add rdx, 0x10
0x002338D7: 493bd1                           cmp rdx, r9
0x002338DA: 75e4                             jne 0x1e5dce338c0
0x002338DC: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x002338E3: 4881c2a8000000                   add rdx, 0xa8
0x002338EA: 8b7204                           mov esi, dword ptr [rdx + 4]
0x002338ED: 8d4604                           lea eax, [rsi + 4]
0x002338F0: 428d0480                         lea eax, [rax + r8*4]
0x002338F4: 4403c0                           add r8d, eax
0x002338F7: e824baffff                       call 0x1e5dce2f320
0x002338FC: 89b510110000                     mov dword ptr [rbp + 0x1110], esi
0x00233902: 48895c2440                       mov qword ptr [rsp + 0x40], rbx
0x00233907: 488d8510110000                   lea rax, [rbp + 0x1110]
0x0023390E: 4889442448                       mov qword ptr [rsp + 0x48], rax
0x00233913: 488bbb70020000                   mov rdi, qword ptr [rbx + 0x270]
0x0023391A: 488b8b78020000                   mov rcx, qword ptr [rbx + 0x278]
0x00233921: 483bf9                           cmp rdi, rcx
0x00233924: 7418                             je 0x1e5dce3393e
0x00233926: 488b4708                         mov rax, qword ptr [rdi + 8]
0x0023392A: 4885c0                           test rax, rax
0x0023392D: 740f                             je 0x1e5dce3393e
0x0023392F: 83782001                         cmp dword ptr [rax + 0x20], 1
0x00233933: 7509                             jne 0x1e5dce3393e
0x00233935: 4883c710                         add rdi, 0x10
0x00233939: 483bf9                           cmp rdi, rcx
0x0023393C: 75e8                             jne 0x1e5dce33926
0x0023393E: 4c8b9b70020000                   mov r11, qword ptr [rbx + 0x270]
0x00233945: 0f28442440                       movaps xmm0, xmmword ptr [rsp + 0x40]
0x0023394A: 660f7f442440                     movdqa xmmword ptr [rsp + 0x40], xmm0
0x00233950: 4c3bdf                           cmp r11, rdi
0x00233953: 742b                             je 0x1e5dce33980
0x00233955: 6666660f1f840000000000           nop word ptr [rax + rax]
0x00233960: 498b5308                         mov rdx, qword ptr [r11 + 8]
0x00233964: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233969: e802080000                       call 0x1e5dce34170
0x0023396E: 4983c310                         add r11, 0x10
0x00233972: 4c3bdf                           cmp r11, rdi
0x00233975: 75e9                             jne 0x1e5dce33960
0x00233977: 8bb510110000                     mov esi, dword ptr [rbp + 0x1110]
0x0023397D: 0f1f00                           nop dword ptr [rax]
0x00233980: 448bc6                           mov r8d, esi
0x00233983: 418bd7                           mov edx, r15d
0x00233986: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x0023398D: e8eebaffff                       call 0x1e5dce2f480
0x00233992: 8bb510110000                     mov esi, dword ptr [rbp + 0x1110]
0x00233998: ffc6                             inc esi
0x0023399A: 89b510110000                     mov dword ptr [rbp + 0x1110], esi
0x002339A0: 41ffc7                           inc r15d
0x002339A3: 4183ff0a                         cmp r15d, 0xa
0x002339A7: 75d7                             jne 0x1e5dce33980
0x002339A9: 660f7f442440                     movdqa xmmword ptr [rsp + 0x40], xmm0
0x002339AF: 4c8b9b78020000                   mov r11, qword ptr [rbx + 0x278]
0x002339B6: 493bfb                           cmp rdi, r11
0x002339B9: 741c                             je 0x1e5dce339d7
0x002339BB: 0f1f440000                       nop dword ptr [rax + rax]
0x002339C0: 488b5708                         mov rdx, qword ptr [rdi + 8]
0x002339C4: 488d4c2440                       lea rcx, [rsp + 0x40]
0x002339C9: e8a2070000                       call 0x1e5dce34170
0x002339CE: 4883c710                         add rdi, 0x10
0x002339D2: 493bfb                           cmp rdi, r11
0x002339D5: 75e9                             jne 0x1e5dce339c0
0x002339D7: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x002339DE: 488d8aa8000000                   lea rcx, [rdx + 0xa8]
0x002339E5: 41b802000000                     mov r8d, 2
0x002339EB: e8708bfcff                       call 0x1e5dcdfc560
0x002339F0: f30f108370030000                 movss xmm0, dword ptr [rbx + 0x370]
0x002339F8: 450f28d5                         movaps xmm10, xmm13
0x002339FC: f3440f5ed0                       divss xmm10, xmm0
0x00233A01: 410f28f2                         movaps xmm6, xmm10
0x00233A05: f30f59b368030000                 mulss xmm6, dword ptr [rbx + 0x368]
0x00233A0D: f3440f59936c030000               mulss xmm10, dword ptr [rbx + 0x36c]
0x00233A16: f30f59c0                         mulss xmm0, xmm0
0x00233A1A: 440f2ff8                         comiss xmm15, xmm0
0x00233A1E: 7606                             jbe 0x1e5dce33a26
0x00233A20: 410f28df                         movaps xmm3, xmm15
0x00233A24: eb08                             jmp 0x1e5dce33a2e
0x00233A26: 410f28dd                         movaps xmm3, xmm13
0x00233A2A: f30f5dd8                         minss xmm3, xmm0
0x00233A2E: 0f10931c010000                   movups xmm2, xmmword ptr [rbx + 0x11c]
0x00233A35: f30f11542440                     movss dword ptr [rsp + 0x40], xmm2
0x00233A3B: 0f28c2                           movaps xmm0, xmm2
0x00233A3E: 0fc6c255                         shufps xmm0, xmm2, 0x55
0x00233A42: f30f11442444                     movss dword ptr [rsp + 0x44], xmm0
0x00233A48: 0f28ca                           movaps xmm1, xmm2
0x00233A4B: 0fc6caaa                         shufps xmm1, xmm2, 0xaa
0x00233A4F: f30f114c2448                     movss dword ptr [rsp + 0x48], xmm1
0x00233A55: 0fc6d2ff                         shufps xmm2, xmm2, 0xff
0x00233A59: f30f59da                         mulss xmm3, xmm2
0x00233A5D: f30f115c244c                     movss dword ptr [rsp + 0x4c], xmm3
0x00233A63: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233A68: e80337f9ff                       call 0x1e5dcdc7170
0x00233A6D: 8bf8                             mov edi, eax
0x00233A6F: f2440f108378030000               movsd xmm8, qword ptr [rbx + 0x378]
0x00233A78: f3440f108b80030000               movss xmm9, dword ptr [rbx + 0x380]
0x00233A81: f3440f5c8b78030000               subss xmm9, dword ptr [rbx + 0x378]
0x00233A8A: f3440f109b84030000               movss xmm11, dword ptr [rbx + 0x384]
0x00233A93: f3440f5c9b7c030000               subss xmm11, dword ptr [rbx + 0x37c]
0x00233A9C: 0f10830c010000                   movups xmm0, xmmword ptr [rbx + 0x10c]
0x00233AA3: 0f11442440                       movups xmmword ptr [rsp + 0x40], xmm0
0x00233AA8: f2440f118518110000               movsd qword ptr [rbp + 0x1118], xmm8
0x00233AB1: 410f28c0                         movaps xmm0, xmm8
0x00233AB5: f3410f58c1                       addss xmm0, xmm9
0x00233ABA: f30f118510110000                 movss dword ptr [rbp + 0x1110], xmm0
0x00233AC2: f3440f10a51c110000               movss xmm12, dword ptr [rbp + 0x111c]
0x00233ACB: 450f28f4                         movaps xmm14, xmm12
0x00233ACF: f3450f58f3                       addss xmm14, xmm11
0x00233AD4: f3440f11b514110000               movss dword ptr [rbp + 0x1114], xmm14
0x00233ADD: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233AE2: e88936f9ff                       call 0x1e5dcdc7170
0x00233AE7: 448bc8                           mov r9d, eax
0x00233AEA: 4489642428                       mov dword ptr [rsp + 0x28], r12d
0x00233AEF: f3440f117c2420                   movss dword ptr [rsp + 0x20], xmm15
0x00233AF6: 4c8d8510110000                   lea r8, [rbp + 0x1110]
0x00233AFD: 488d9518110000                   lea rdx, [rbp + 0x1118]
0x00233B04: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233B0B: e8a064fcff                       call 0x1e5dcdf9fb0
0x00233B10: f30f103d60fa4400                 movss xmm7, dword ptr [rip + 0x44fa60]
0x00233B18: 0f28cf                           movaps xmm1, xmm7
0x00233B1B: 0f28c6                           movaps xmm0, xmm6
0x00233B1E: e81d393300                       call 0x1e5dd167440
0x00233B23: 0f28f0                           movaps xmm6, xmm0
0x00233B26: 440f2fc8                         comiss xmm9, xmm0
0x00233B2A: 766a                             jbe 0x1e5dce33b96
0x00233B2C: f3440f11b514110000               movss dword ptr [rbp + 0x1114], xmm14
0x00233B35: 410f28cc                         movaps xmm1, xmm12
0x00233B39: f3410f58cf                       addss xmm1, xmm15
0x00233B3E: f30f118d1c110000                 movss dword ptr [rbp + 0x111c], xmm1
0x00233B46: 66660f1f840000000000             nop word ptr [rax + rax]
0x00233B50: 0f28ce                           movaps xmm1, xmm6
0x00233B53: f3410f58c8                       addss xmm1, xmm8
0x00233B58: f30f118d10110000                 movss dword ptr [rbp + 0x1110], xmm1
0x00233B60: f30f118d18110000                 movss dword ptr [rbp + 0x1118], xmm1
0x00233B68: f3440f116c2420                   movss dword ptr [rsp + 0x20], xmm13
0x00233B6F: 448bcf                           mov r9d, edi
0x00233B72: 4c8d8510110000                   lea r8, [rbp + 0x1110]
0x00233B79: 488d9518110000                   lea rdx, [rbp + 0x1118]
0x00233B80: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233B87: e8c461fcff                       call 0x1e5dcdf9d50
0x00233B8C: f30f58f7                         addss xmm6, xmm7
0x00233B90: 440f2fce                         comiss xmm9, xmm6
0x00233B94: 77ba                             ja 0x1e5dce33b50
0x00233B96: 0f28cf                           movaps xmm1, xmm7
0x00233B99: 410f28c2                         movaps xmm0, xmm10
0x00233B9D: e89e383300                       call 0x1e5dd167440
0x00233BA2: 0f28f0                           movaps xmm6, xmm0
0x00233BA5: 440f2fd8                         comiss xmm11, xmm0
0x00233BA9: 766b                             jbe 0x1e5dce33c16
0x00233BAB: f3450f58c8                       addss xmm9, xmm8
0x00233BB0: f3440f118d10110000               movss dword ptr [rbp + 0x1110], xmm9
0x00233BB9: f3450f58c7                       addss xmm8, xmm15
0x00233BBE: f3440f118518110000               movss dword ptr [rbp + 0x1118], xmm8
0x00233BC7: 660f1f840000000000               nop word ptr [rax + rax]
0x00233BD0: 0f28c6                           movaps xmm0, xmm6
0x00233BD3: f3410f58c4                       addss xmm0, xmm12
0x00233BD8: f30f118514110000                 movss dword ptr [rbp + 0x1114], xmm0
0x00233BE0: f30f11851c110000                 movss dword ptr [rbp + 0x111c], xmm0
0x00233BE8: f3440f116c2420                   movss dword ptr [rsp + 0x20], xmm13
0x00233BEF: 448bcf                           mov r9d, edi
0x00233BF2: 4c8d8510110000                   lea r8, [rbp + 0x1110]
0x00233BF9: 488d9518110000                   lea rdx, [rbp + 0x1118]
0x00233C00: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233C07: e84461fcff                       call 0x1e5dcdf9d50
0x00233C0C: f30f58f7                         addss xmm6, xmm7
0x00233C10: 440f2fde                         comiss xmm11, xmm6
0x00233C14: 77ba                             ja 0x1e5dce33bd0
0x00233C16: 48899d10110000                   mov qword ptr [rbp + 0x1110], rbx
0x00233C1D: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233C24: 488d8aa8000000                   lea rcx, [rdx + 0xa8]
0x00233C2B: 4533c0                           xor r8d, r8d
0x00233C2E: e82d89fcff                       call 0x1e5dcdfc560
0x00233C33: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233C3A: 4881c2a8000000                   add rdx, 0xa8
0x00233C41: 448b7204                         mov r14d, dword ptr [rdx + 4]
0x00233C45: 458d4603                         lea r8d, [r14 + 3]
0x00233C49: e8d2b6ffff                       call 0x1e5dce2f320
0x00233C4E: 458bc6                           mov r8d, r14d
0x00233C51: ba03000000                       mov edx, 3
0x00233C56: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233C5D: e81eb8ffff                       call 0x1e5dce2f480
0x00233C62: 458d4601                         lea r8d, [r14 + 1]
0x00233C66: ba04000000                       mov edx, 4
0x00233C6B: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233C72: e809b8ffff                       call 0x1e5dce2f480
0x00233C77: 458d4602                         lea r8d, [r14 + 2]
0x00233C7B: ba01000000                       mov edx, 1
0x00233C80: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233C87: e8f4b7ffff                       call 0x1e5dce2f480
0x00233C8C: 418bd6                           mov edx, r14d
0x00233C8F: 488d8d10110000                   lea rcx, [rbp + 0x1110]
0x00233C96: e8c5080000                       call 0x1e5dce34560
0x00233C9B: 418d5601                         lea edx, [r14 + 1]
0x00233C9F: 488d8d10110000                   lea rcx, [rbp + 0x1110]
0x00233CA6: e8b5080000                       call 0x1e5dce34560
0x00233CAB: 418d5602                         lea edx, [r14 + 2]
0x00233CAF: 488d8d10110000                   lea rcx, [rbp + 0x1110]
0x00233CB6: e8a5080000                       call 0x1e5dce34560
0x00233CBB: 488d93f8020000                   lea rdx, [rbx + 0x2f8]
0x00233CC2: 488d8b10030000                   lea rcx, [rbx + 0x310]
0x00233CC9: e8c228e0ff                       call 0x1e5dcc36590
0x00233CCE: 4c8bb318030000                   mov r14, qword ptr [rbx + 0x318]
0x00233CD5: 488bb310030000                   mov rsi, qword ptr [rbx + 0x310]
0x00233CDC: 493bf6                           cmp rsi, r14
0x00233CDF: 746f                             je 0x1e5dce33d50
0x00233CE1: 488b3e                           mov rdi, qword ptr [rsi]
0x00233CE4: 4c8bc7                           mov r8, rdi
0x00233CE7: 488b9300030000                   mov rdx, qword ptr [rbx + 0x300]
0x00233CEE: 488b8bf8020000                   mov rcx, qword ptr [rbx + 0x2f8]
0x00233CF5: e8c6b92600                       call 0x1e5dd09f6c0
0x00233CFA: 483b8300030000                   cmp rax, qword ptr [rbx + 0x300]
0x00233D01: 7444                             je 0x1e5dce33d47
0x00233D03: 837f1000                         cmp dword ptr [rdi + 0x10], 0
0x00233D07: 753e                             jne 0x1e5dce33d47
0x00233D09: 410f28cf                         movaps xmm1, xmm15
0x00233D0D: 488b05b46b5b00                   mov rax, qword ptr [rip + 0x5b6bb4]
0x00233D14: f30f5f4818                       maxss xmm1, dword ptr [rax + 0x18]
0x00233D19: f30f584f14                       addss xmm1, dword ptr [rdi + 0x14]
0x00233D1E: f30f114f14                       movss dword ptr [rdi + 0x14], xmm1
0x00233D23: f30f104718                       movss xmm0, dword ptr [rdi + 0x18]
0x00233D28: 488b07                           mov rax, qword ptr [rdi]
0x00233D2B: 488bcf                           mov rcx, rdi
0x00233D2E: 0f2fc1                           comiss xmm0, xmm1
0x00233D31: 7609                             jbe 0x1e5dce33d3c
0x00233D33: f30f5ec8                         divss xmm1, xmm0
0x00233D37: ff5020                           call qword ptr [rax + 0x20]
0x00233D3A: eb0b                             jmp 0x1e5dce33d47
0x00233D3C: ff5010                           call qword ptr [rax + 0x10]
0x00233D3F: 488bcf                           mov rcx, rdi
0x00233D42: e8f95e0000                       call 0x1e5dce39c40
0x00233D47: 4883c608                         add rsi, 8
0x00233D4B: 493bf6                           cmp rsi, r14
0x00233D4E: 7591                             jne 0x1e5dce33ce1
0x00233D50: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233D57: 488d8aa8000000                   lea rcx, [rdx + 0xa8]
0x00233D5E: e87d84fcff                       call 0x1e5dcdfc1e0
0x00233D63: 80bbd803000000                   cmp byte ptr [rbx + 0x3d8], 0
0x00233D6A: 740c                             je 0x1e5dce33d78
0x00233D6C: 488d8b28030000                   lea rcx, [rbx + 0x328]
0x00233D73: e88837ffff                       call 0x1e5dce27500
0x00233D78: 488b9380080000                   mov rdx, qword ptr [rbx + 0x880]
0x00233D7F: 8b8aa8000000                     mov ecx, dword ptr [rdx + 0xa8]
0x00233D85: 8b8390080000                     mov eax, dword ptr [rbx + 0x890]
0x00233D8B: 8982a8000000                     mov dword ptr [rdx + 0xa8], eax
0x00233D91: 898b90080000                     mov dword ptr [rbx + 0x890], ecx
0x00233D97: 8b8aac000000                     mov ecx, dword ptr [rdx + 0xac]
0x00233D9D: 8b8394080000                     mov eax, dword ptr [rbx + 0x894]
0x00233DA3: 8982ac000000                     mov dword ptr [rdx + 0xac], eax
0x00233DA9: 898b94080000                     mov dword ptr [rbx + 0x894], ecx
0x00233DAF: 8b8b98080000                     mov ecx, dword ptr [rbx + 0x898]
0x00233DB5: 8b82b0000000                     mov eax, dword ptr [rdx + 0xb0]
0x00233DBB: 898398080000                     mov dword ptr [rbx + 0x898], eax
0x00233DC1: 898ab0000000                     mov dword ptr [rdx + 0xb0], ecx
0x00233DC7: 8b8b9c080000                     mov ecx, dword ptr [rbx + 0x89c]
0x00233DCD: 8b82b4000000                     mov eax, dword ptr [rdx + 0xb4]
0x00233DD3: 89839c080000                     mov dword ptr [rbx + 0x89c], eax
0x00233DD9: 898ab4000000                     mov dword ptr [rdx + 0xb4], ecx
0x00233DDF: 488b8ba0080000                   mov rcx, qword ptr [rbx + 0x8a0]
0x00233DE6: 488b82b8000000                   mov rax, qword ptr [rdx + 0xb8]
0x00233DED: 488983a0080000                   mov qword ptr [rbx + 0x8a0], rax
0x00233DF4: 48898ab8000000                   mov qword ptr [rdx + 0xb8], rcx
0x00233DFB: 488b05c66a5b00                   mov rax, qword ptr [rip + 0x5b6ac6]
0x00233E02: 0f10b0643a0000                   movups xmm6, xmmword ptr [rax + 0x3a64]
0x00233E09: 0f1080743a0000                   movups xmm0, xmmword ptr [rax + 0x3a74]
0x00233E10: 0f11442440                       movups xmmword ptr [rsp + 0x40], xmm0
0x00233E15: 488db33c030000                   lea rsi, [rbx + 0x33c]
0x00233E1C: f30f104608                       movss xmm0, dword ptr [rsi + 8]
0x00233E21: f3410f5cc5                       subss xmm0, xmm13
0x00233E26: f30f118510110000                 movss dword ptr [rbp + 0x1110], xmm0
0x00233E2E: f30f104e0c                       movss xmm1, dword ptr [rsi + 0xc]
0x00233E33: f3410f5ccd                       subss xmm1, xmm13
0x00233E38: f30f118d14110000                 movss dword ptr [rbp + 0x1114], xmm1
0x00233E40: f30f1006                         movss xmm0, dword ptr [rsi]
0x00233E44: f3410f58c5                       addss xmm0, xmm13
0x00233E49: f30f118518110000                 movss dword ptr [rbp + 0x1118], xmm0
0x00233E51: f30f104e04                       movss xmm1, dword ptr [rsi + 4]
0x00233E56: f3410f58cd                       addss xmm1, xmm13
0x00233E5B: f30f118d1c110000                 movss dword ptr [rbp + 0x111c], xmm1
0x00233E63: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233E68: e80333f9ff                       call 0x1e5dcdc7170
0x00233E6D: 448bc8                           mov r9d, eax
0x00233E70: f3440f116c2430                   movss dword ptr [rsp + 0x30], xmm13
0x00233E77: 4489642428                       mov dword ptr [rsp + 0x28], r12d
0x00233E7C: f3440f117c2420                   movss dword ptr [rsp + 0x20], xmm15
0x00233E83: 4c8d8510110000                   lea r8, [rbp + 0x1110]
0x00233E8A: 488d9518110000                   lea rdx, [rbp + 0x1118]
0x00233E91: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233E98: e81360fcff                       call 0x1e5dcdf9eb0
0x00233E9D: 0f11742440                       movups xmmword ptr [rsp + 0x40], xmm6
0x00233EA2: 488d4c2440                       lea rcx, [rsp + 0x40]
0x00233EA7: e8c432f9ff                       call 0x1e5dcdc7170
0x00233EAC: 448bc8                           mov r9d, eax
0x00233EAF: f3440f116c2430                   movss dword ptr [rsp + 0x30], xmm13
0x00233EB6: 4489642428                       mov dword ptr [rsp + 0x28], r12d
0x00233EBB: f3440f117c2420                   movss dword ptr [rsp + 0x20], xmm15
0x00233EC2: 4c8d4608                         lea r8, [rsi + 8]
0x00233EC6: 488bd6                           mov rdx, rsi
0x00233EC9: 488b8b80080000                   mov rcx, qword ptr [rbx + 0x880]
0x00233ED0: e8db5ffcff                       call 0x1e5dcdf9eb0
0x00233ED5: 488b05ec695b00                   mov rax, qword ptr [rip + 0x5b69ec]
0x00233EDC: 488b8848400000                   mov rcx, qword ptr [rax + 0x4048]
0x00233EE3: ff89f0000000                     dec dword ptr [rcx + 0xf0]
0x00233EE9: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x00233EF1: 0f8519010000                     jne 0x1e5dce34010
0x00233EF7: 807b7400                         cmp byte ptr [rbx + 0x74], 0
0x00233EFB: 0f840f010000                     je 0x1e5dce34010
0x00233F01: 488b8350080000                   mov rax, qword ptr [rbx + 0x850]
0x00233F08: 48398348080000                   cmp qword ptr [rbx + 0x848], rax
0x00233F0F: 0f84fb000000                     je 0x1e5dce34010
0x00233F15: 488b93c0020000                   mov rdx, qword ptr [rbx + 0x2c0]
0x00233F1C: 488b8bb8020000                   mov rcx, qword ptr [rbx + 0x2b8]
0x00233F23: 483bca                           cmp rcx, rdx
0x00233F26: 7418                             je 0x1e5dce33f40
0x00233F28: 0f1f840000000000                 nop dword ptr [rax + rax]
0x00233F30: 488b01                           mov rax, qword ptr [rcx]
0x00233F33: c6401100                         mov byte ptr [rax + 0x11], 0
0x00233F37: 4883c108                         add rcx, 8
0x00233F3B: 483bca                           cmp rcx, rdx
0x00233F3E: 75f0                             jne 0x1e5dce33f30
0x00233F40: 488b83b8020000                   mov rax, qword ptr [rbx + 0x2b8]
0x00233F47: 483b83c0020000                   cmp rax, qword ptr [rbx + 0x2c0]
0x00233F4E: 7407                             je 0x1e5dce33f57
0x00233F50: 488983c0020000                   mov qword ptr [rbx + 0x2c0], rax
0x00233F57: 4c8bb350080000                   mov r14, qword ptr [rbx + 0x850]
0x00233F5E: 488bb348080000                   mov rsi, qword ptr [rbx + 0x848]
0x00233F65: 493bf6                           cmp rsi, r14
0x00233F68: 0f84a2000000                     je 0x1e5dce34010
0x00233F6E: 6690                             nop 
0x00233F70: 0f100e                           movups xmm1, xmmword ptr [rsi]
0x00233F73: 0f294c2440                       movaps xmmword ptr [rsp + 0x40], xmm1
0x00233F78: 8b4608                           mov eax, dword ptr [rsi + 8]
0x00233F7B: 83f801                           cmp eax, 1
0x00233F7E: 7537                             jne 0x1e5dce33fb7
0x00233F80: 488b8370020000                   mov rax, qword ptr [rbx + 0x270]
0x00233F87: 488b8b78020000                   mov rcx, qword ptr [rbx + 0x278]
0x00233F8E: 483bc1                           cmp rax, rcx
0x00233F91: 741f                             je 0x1e5dce33fb2
0x00233F93: 488b542440                       mov rdx, qword ptr [rsp + 0x40]
0x00233F98: 0f1f840000000000                 nop dword ptr [rax + rax]
0x00233FA0: 488b7808                         mov rdi, qword ptr [rax + 8]
0x00233FA4: 483910                           cmp qword ptr [rax], rdx
0x00233FA7: 7437                             je 0x1e5dce33fe0
0x00233FA9: 4883c010                         add rax, 0x10
0x00233FAD: 483bc1                           cmp rax, rcx
0x00233FB0: 75ee                             jne 0x1e5dce33fa0
0x00233FB2: 498bfc                           mov rdi, r12
0x00233FB5: eb29                             jmp 0x1e5dce33fe0
0x00233FB7: 83f802                           cmp eax, 2
0x00233FBA: 750f                             jne 0x1e5dce33fcb
0x00233FBC: 66480f7eca                       movq rdx, xmm1
0x00233FC1: 488bcb                           mov rcx, rbx
0x00233FC4: e8c7150000                       call 0x1e5dce35590
0x00233FC9: eb12                             jmp 0x1e5dce33fdd
0x00233FCB: 83f803                           cmp eax, 3
0x00233FCE: 7533                             jne 0x1e5dce34003
0x00233FD0: 66480f7eca                       movq rdx, xmm1
0x00233FD5: 488bcb                           mov rcx, rbx
0x00233FD8: e843150000                       call 0x1e5dce35520
0x00233FDD: 488bf8                           mov rdi, rax
0x00233FE0: 4885ff                           test rdi, rdi
0x00233FE3: 741e                             je 0x1e5dce34003
0x00233FE5: 4889bd10110000                   mov qword ptr [rbp + 0x1110], rdi
0x00233FEC: 488d9510110000                   lea rdx, [rbp + 0x1110]
0x00233FF3: 488d8bb8020000                   lea rcx, [rbx + 0x2b8]
0x00233FFA: e84190e1ff                       call 0x1e5dcc4d040
0x00233FFF: c6471101                         mov byte ptr [rdi + 0x11], 1
0x00234003: 4883c610                         add rsi, 0x10
0x00234007: 493bf6                           cmp rsi, r14
0x0023400A: 0f8560ffffff                     jne 0x1e5dce33f70
0x00234010: 488b93b8020000                   mov rdx, qword ptr [rbx + 0x2b8]
0x00234017: 488b8bd0020000                   mov rcx, qword ptr [rbx + 0x2d0]
0x0023401E: 4c8b83d8020000                   mov r8, qword ptr [rbx + 0x2d8]
0x00234025: 4c2bc1                           sub r8, rcx
0x00234028: 488b83c0020000                   mov rax, qword ptr [rbx + 0x2c0]
0x0023402F: 482bc2                           sub rax, rdx
0x00234032: 4c3bc0                           cmp r8, rax
0x00234035: 7509                             jne 0x1e5dce34040
0x00234037: e8b47b3300                       call 0x1e5dd16bbf0
0x0023403C: 85c0                             test eax, eax
0x0023403E: 740e                             je 0x1e5dce3404e
0x00234040: c6832808000001                   mov byte ptr [rbx + 0x828], 1
0x00234047: 838b2c08000008                   or dword ptr [rbx + 0x82c], 8
0x0023404E: 80bb2808000000                   cmp byte ptr [rbx + 0x828], 0
0x00234055: 7412                             je 0x1e5dce34069
0x00234057: 4883bb9804000000                 cmp qword ptr [rbx + 0x498], 0
0x0023405F: 7508                             jne 0x1e5dce34069
0x00234061: 488bcb                           mov rcx, rbx
0x00234064: e897150000                       call 0x1e5dce35600
0x00234069: 4c89a380080000                   mov qword ptr [rbx + 0x880], r12
0x00234070: c6437400                         mov byte ptr [rbx + 0x74], 0
0x00234074: 4c8d9c24d0110000                 lea r11, [rsp + 0x11d0]
0x0023407C: 498b5b50                         mov rbx, qword ptr [r11 + 0x50]
0x00234080: 410f2873f0                       movaps xmm6, xmmword ptr [r11 - 0x10]
0x00234085: 410f287be0                       movaps xmm7, xmmword ptr [r11 - 0x20]
0x0023408A: 450f2843d0                       movaps xmm8, xmmword ptr [r11 - 0x30]
0x0023408F: 450f284bc0                       movaps xmm9, xmmword ptr [r11 - 0x40]
0x00234094: 450f2853b0                       movaps xmm10, xmmword ptr [r11 - 0x50]
0x00234099: 450f285ba0                       movaps xmm11, xmmword ptr [r11 - 0x60]
0x0023409E: 450f286390                       movaps xmm12, xmmword ptr [r11 - 0x70]
0x002340A3: 450f286b80                       movaps xmm13, xmmword ptr [r11 - 0x80]
0x002340A8: 450f28b370ffffff                 movaps xmm14, xmmword ptr [r11 - 0x90]
0x002340B0: 450f28bb60ffffff                 movaps xmm15, xmmword ptr [r11 - 0xa0]
0x002340B8: 498be3                           mov rsp, r11
0x002340BB: 415f                             pop r15
0x002340BD: 415e                             pop r14
0x002340BF: 415d                             pop r13
0x002340C1: 415c                             pop r12
0x002340C3: 5f                               pop rdi
0x002340C4: 5e                               pop rsi
0x002340C5: 5d                               pop rbp
0x002340C6: c3                               ret 
0x002340C7: 4c89642420                       mov qword ptr [rsp + 0x20], r12
0x002340CC: 4533c9                           xor r9d, r9d
0x002340CF: 4533c0                           xor r8d, r8d
0x002340D2: 33d2                             xor edx, edx
0x002340D4: 33c9                             xor ecx, ecx
0x002340D6: e849df2800                       call 0x1e5dd0c2024
