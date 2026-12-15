; RVA 0x12EC00; FUN_1e5dcd2ec00; indexed length 416 bytes
; Oracle SHA256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e
; Active SHA256 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac
; Range SHA256 6a4f5a40f65850ad007f91395db4e34ae4dc582cc27e9bdaf80e83fff9d052bf
; Linear decode ONLY. Indexed length may include noncontiguous/adjacent code.
; Control flow, reachable paths, types, and function bounds UNVERIFIED.
0x0012EC00: 48895c2408                       mov qword ptr [rsp + 8], rbx
0x0012EC05: 48896c2410                       mov qword ptr [rsp + 0x10], rbp
0x0012EC0A: 4889742418                       mov qword ptr [rsp + 0x18], rsi
0x0012EC0F: 57                               push rdi
0x0012EC10: 4883ec20                         sub rsp, 0x20
0x0012EC14: 8bda                             mov ebx, edx
0x0012EC16: 488bf1                           mov rsi, rcx
0x0012EC19: 410fafd8                         imul ebx, r8d
0x0012EC1D: 410fafd9                         imul ebx, r9d
0x0012EC21: 4863eb                           movsxd rbp, ebx
0x0012EC24: 488bcd                           mov rcx, rbp
0x0012EC27: e8d4c33900                       call 0x1e5dd0cb000
0x0012EC2C: 488bf8                           mov rdi, rax
0x0012EC2F: 4885c0                           test rax, rax
0x0012EC32: 0f8453010000                     je 0x1e5dcd2ed8b
0x0012EC38: 4533c0                           xor r8d, r8d
0x0012EC3B: 418bd0                           mov edx, r8d
0x0012EC3E: 85db                             test ebx, ebx
0x0012EC40: 0f8e1c010000                     jle 0x1e5dcd2ed62
0x0012EC46: 83fb04                           cmp ebx, 4
0x0012EC49: 0f8213010000                     jb 0x1e5dcd2ed62
0x0012EC4F: 8d43ff                           lea eax, [rbx - 1]
0x0012EC52: 4863c8                           movsxd rcx, eax
0x0012EC55: 488d044e                         lea rax, [rsi + rcx*2]
0x0012EC59: 4c8d0c39                         lea r9, [rcx + rdi]
0x0012EC5D: 483bf8                           cmp rdi, rax
0x0012EC60: 7709                             ja 0x1e5dcd2ec6b
0x0012EC62: 4c3bce                           cmp r9, rsi
0x0012EC65: 0f83f7000000                     jae 0x1e5dcd2ed62
0x0012EC6B: 660f6f159d515500                 movdqa xmm2, xmmword ptr [rip + 0x55519d]
0x0012EC73: 83fb20                           cmp ebx, 0x20
0x0012EC76: 0f829d000000                     jb 0x1e5dcd2ed19
0x0012EC7C: 8bcb                             mov ecx, ebx
0x0012EC7E: 81e11f000080                     and ecx, 0x8000001f
0x0012EC84: 7d07                             jge 0x1e5dcd2ec8d
0x0012EC86: ffc9                             dec ecx
0x0012EC88: 83c9e0                           or ecx, 0xffffffe0
0x0012EC8B: ffc1                             inc ecx
0x0012EC8D: 8bc3                             mov eax, ebx
0x0012EC8F: 2bc1                             sub eax, ecx
0x0012EC91: 488bcf                           mov rcx, rdi
0x0012EC94: 4c63c8                           movsxd r9, eax
0x0012EC97: 488d4620                         lea rax, [rsi + 0x20]
0x0012EC9B: 0f1f440000                       nop dword ptr [rax + rax]
0x0012ECA0: f30f6f40e0                       movdqu xmm0, xmmword ptr [rax - 0x20]
0x0012ECA5: 83c220                           add edx, 0x20
0x0012ECA8: 488d4920                         lea rcx, [rcx + 0x20]
0x0012ECAC: f30f6f48f0                       movdqu xmm1, xmmword ptr [rax - 0x10]
0x0012ECB1: 488d4040                         lea rax, [rax + 0x40]
0x0012ECB5: 660f71d008                       psrlw xmm0, 8
0x0012ECBA: 660f71d108                       psrlw xmm1, 8
0x0012ECBF: 0f54c2                           andps xmm0, xmm2
0x0012ECC2: 0f54ca                           andps xmm1, xmm2
0x0012ECC5: 660f67c0                         packuswb xmm0, xmm0
0x0012ECC9: 66420fd60407                     movq qword ptr [rdi + r8], xmm0
0x0012ECCF: f30f6f40c0                       movdqu xmm0, xmmword ptr [rax - 0x40]
0x0012ECD4: 660f67c9                         packuswb xmm1, xmm1
0x0012ECD8: 660fd649e8                       movq qword ptr [rcx - 0x18], xmm1
0x0012ECDD: f30f6f48d0                       movdqu xmm1, xmmword ptr [rax - 0x30]
0x0012ECE2: 660f71d008                       psrlw xmm0, 8
0x0012ECE7: 660f71d108                       psrlw xmm1, 8
0x0012ECEC: 0f54c2                           andps xmm0, xmm2
0x0012ECEF: 0f54ca                           andps xmm1, xmm2
0x0012ECF2: 660f67c0                         packuswb xmm0, xmm0
0x0012ECF6: 66420fd6440710                   movq qword ptr [rdi + r8 + 0x10], xmm0
0x0012ECFD: 660f67c9                         packuswb xmm1, xmm1
0x0012ED01: 66420fd64c0718                   movq qword ptr [rdi + r8 + 0x18], xmm1
0x0012ED08: 4983c020                         add r8, 0x20
0x0012ED0C: 4d3bc1                           cmp r8, r9
0x0012ED0F: 7c8f                             jl 0x1e5dcd2eca0
0x0012ED11: 8bc3                             mov eax, ebx
0x0012ED13: 241f                             and al, 0x1f
0x0012ED15: 3c04                             cmp al, 4
0x0012ED17: 7249                             jb 0x1e5dcd2ed62
0x0012ED19: 8bcb                             mov ecx, ebx
0x0012ED1B: 4863c2                           movsxd rax, edx
0x0012ED1E: 81e103000080                     and ecx, 0x80000003
0x0012ED24: 7d07                             jge 0x1e5dcd2ed2d
0x0012ED26: ffc9                             dec ecx
0x0012ED28: 83c9fc                           or ecx, 0xfffffffc
0x0012ED2B: ffc1                             inc ecx
0x0012ED2D: 2bd9                             sub ebx, ecx
0x0012ED2F: 4863cb                           movsxd rcx, ebx
0x0012ED32: 0f1f4000                         nop dword ptr [rax]
0x0012ED36: 66660f1f840000000000             nop word ptr [rax + rax]
0x0012ED40: f30f7e0446                       movq xmm0, qword ptr [rsi + rax*2]
0x0012ED45: 83c204                           add edx, 4
0x0012ED48: 660f71d008                       psrlw xmm0, 8
0x0012ED4D: 0f54c2                           andps xmm0, xmm2
0x0012ED50: 660f67c0                         packuswb xmm0, xmm0
0x0012ED54: 660f7e0407                       movd dword ptr [rdi + rax], xmm0
0x0012ED59: 4883c004                         add rax, 4
0x0012ED5D: 483bc1                           cmp rax, rcx
0x0012ED60: 7cde                             jl 0x1e5dcd2ed40
0x0012ED62: 4863ca                           movsxd rcx, edx
0x0012ED65: 483bcd                           cmp rcx, rbp
0x0012ED68: 7d16                             jge 0x1e5dcd2ed80
0x0012ED6A: 660f1f440000                     nop word ptr [rax + rax]
0x0012ED70: 0fb6544e01                       movzx edx, byte ptr [rsi + rcx*2 + 1]
0x0012ED75: 88140f                           mov byte ptr [rdi + rcx], dl
0x0012ED78: 48ffc1                           inc rcx
0x0012ED7B: 483bcd                           cmp rcx, rbp
0x0012ED7E: 7cf0                             jl 0x1e5dcd2ed70
0x0012ED80: 488bce                           mov rcx, rsi
0x0012ED83: e8586b3900                       call 0x1e5dd0c58e0
0x0012ED88: 488bc7                           mov rax, rdi
0x0012ED8B: 488b5c2430                       mov rbx, qword ptr [rsp + 0x30]
0x0012ED90: 488b6c2438                       mov rbp, qword ptr [rsp + 0x38]
0x0012ED95: 488b742440                       mov rsi, qword ptr [rsp + 0x40]
0x0012ED9A: 4883c420                         add rsp, 0x20
0x0012ED9E: 5f                               pop rdi
0x0012ED9F: c3                               ret 
