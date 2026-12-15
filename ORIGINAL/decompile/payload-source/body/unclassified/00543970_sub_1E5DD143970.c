// RVA 0x543970  size 1859 B  kind function
// class -
// symbol sub_1E5DD143970  category unclassified
// body is Hex-Rays output, unmodified: 00543970.c
// RVA 0x543970  EA 0x1E5DD143970  size 1859
// name sub_1E5DD143970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD143970(__int64 a1)
{
  __int64 v1; // r12
  unsigned int v2; // r15d
  int v5; // eax
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned int v8; // edx
  unsigned int v9; // ecx
  int v10; // r9d
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r13
  int v14; // eax
  int v15; // r8d
  int v16; // ecx
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  __int64 v19; // rsi
  _QWORD *v20; // rdi
  void *v21; // rcx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int8 *v29; // rcx
  __int64 v30; // r12
  unsigned __int64 v31; // rsi
  size_t v32; // rdi
  unsigned __int64 v33; // rbp
  unsigned int v34; // ecx
  unsigned __int64 v35; // rax
  int v36; // edx
  _BYTE *v37; // r9
  unsigned int v38; // edx
  int v39; // edx
  unsigned __int64 v40; // rcx
  int v41; // r8d
  int v42; // eax
  __int64 v43; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned int v46; // r14d
  int v47; // r8d
  int v48; // eax
  int v49; // ecx
  unsigned int v50; // ecx
  const char *v51; // rax
  __int64 v52; // [rsp+38h] [rbp-40h]
  __int64 v53; // [rsp+80h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 112);
  v2 = 0;
  if ( !v1 )
    return 0;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4418,
    "=> ssl_buffer_message");
  v5 = *(_DWORD *)(a1 + 248);
  if ( v5 == 20 )
  {
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4422,
      "Remember CCS message");
    *(_BYTE *)(v1 + 1744) = 1;
    goto LABEL_72;
  }
  if ( v5 == 22 )
  {
    v6 = *(_QWORD *)(a1 + 304);
    v7 = v6 - 12;
    v8 = (unsigned __int16)__ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 232) + 4LL), 8);
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 1888LL);
    if ( v8 < v9 )
    {
      v10 = 4437;
LABEL_15:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        v10,
        "should never happen");
      return 4294939648LL;
    }
    v11 = v8 - v9;
    if ( v8 - v9 >= 4 )
    {
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4449,
        "Ignore future HS message with sequence number %u, buffering window %u - %u",
        v8,
        v9,
        v9 + 3);
      goto LABEL_72;
    }
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4455,
      "Buffering HS message with sequence number %u, offset %u ",
      v8,
      v8 - v9);
    v13 = v1 + 24 * (v11 + 73LL);
    if ( (*(_DWORD *)v13 & 1) != 0 )
    {
      if ( **(_DWORD **)(v13 + 8) != **(_DWORD **)(a1 + 232) )
      {
        sub_1E5DD1599B0(
          a1,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4556,
          "Fragment header mismatch - ignore");
        goto LABEL_72;
      }
    }
    else
    {
      v14 = sub_1E5DD145040(a1, v12);
      v16 = 0;
      if ( v14 == 1 )
        v16 = 2;
      v17 = v15 & 0xFFFFFFFD | v16;
      *(_DWORD *)v13 = v17;
      if ( v6 > 0x4000 )
        goto LABEL_72;
      v18 = *(_QWORD *)(v1 + 1736);
      if ( v18 > 0x8000 )
      {
        v10 = 4479;
        goto LABEL_15;
      }
      if ( (v17 & 2) != 0 )
        v6 += (v7 >> 3) + ((v7 & 7) != 0);
      if ( v6 > 0x8000 - v18 )
      {
        v52 = *(_QWORD *)(v1 + 1736);
        if ( v11 )
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4499,
            "Buffering of future message of size %zu would exceed the compile-time limit %zu (already %zu bytes buffered) -- ignore\n",
            v7,
            0x8000u,
            v52);
          goto LABEL_72;
        }
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4510,
          "Buffering of future message of size %zu would exceed the compile-time limit %zu (already %zu bytes buffered) -"
          "- attempt to make space by freeing buffered future messages\n",
          v7,
          0x8000u,
          v52);
        v19 = *(_QWORD *)(a1 + 112);
        v53 = v19;
        sub_1E5DD1599B0(
          a1,
          2,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          4373,
          "Attempt to free buffered messages to have %u bytes available",
          v6);
        v20 = *(_QWORD **)(a1 + 112);
        if ( v20 )
        {
          v21 = (void *)v20[231];
          if ( v21 )
          {
            v20[217] -= v20[232];
            sub_1E5DD0C58E0(v21);
            v20[231] = 0;
          }
        }
        if ( v6 > 0x8000LL - *(_QWORD *)(v19 + 1736) )
        {
          v22 = 3;
          while ( 1 )
          {
            sub_1E5DD1599B0(
              a1,
              2,
              (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
              4393,
              "Free buffering slot %d to make space for reassembly of next handshake message",
              v22);
            v23 = *(_QWORD *)(a1 + 112);
            v24 = v23 + 24 * ((unsigned __int8)v22 + 73LL);
            if ( (unsigned __int8)v22 < 4u && (*(_BYTE *)v24 & 1) != 0 )
            {
              *(_QWORD *)(v23 + 1736) -= *(_QWORD *)(v24 + 16);
              sub_1E5DD1016D0(*(LPVOID *)(v24 + 8), *(_QWORD *)(v24 + 16));
              *(_OWORD *)v24 = 0;
              *(_QWORD *)(v24 + 16) = 0;
            }
            if ( v6 <= 0x8000LL - *(_QWORD *)(v53 + 1736) )
              break;
            if ( --v22 < 0 )
            {
              sub_1E5DD1599B0(
                a1,
                2,
                (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
                4526,
                "Reassembly of next message of size %zu (%zu with bitmap) would exceed the compile-time limit %zu (alread"
                "y %zu bytes buffered) -- fail\n",
                v7,
                v6,
                0x8000u,
                *(_QWORD *)(v1 + 1736));
              v2 = -27136;
              goto LABEL_72;
            }
          }
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4400,
            "Enough space available after freeing buffered HS messages");
        }
        else
        {
          sub_1E5DD1599B0(
            a1,
            2,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            4381,
            "Enough space available after freeing future epoch record");
        }
      }
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4535,
        "initialize reassembly, total length = %zu",
        v7);
      v25 = sub_1E5DD0C5850(1);
      *(_QWORD *)(v13 + 8) = v25;
      if ( !v25 )
      {
        v2 = -32512;
        goto LABEL_72;
      }
      *(_QWORD *)(v13 + 16) = v6;
      v26 = *(_QWORD *)(a1 + 232);
      *(_DWORD *)v25 = *(_DWORD *)v26;
      *(_WORD *)(v25 + 4) = *(_WORD *)(v26 + 4);
      v27 = *(_QWORD *)(v13 + 8);
      *(_WORD *)(v27 + 6) = 0;
      *(_BYTE *)(v27 + 8) = 0;
      v28 = *(_QWORD *)(v13 + 8);
      *(_WORD *)(v28 + 9) = *(_WORD *)(v28 + 1);
      *(_BYTE *)(v28 + 11) = *(_BYTE *)(v28 + 3);
      *(_DWORD *)v13 |= 1u;
      *(_QWORD *)(v1 + 1736) += v6;
    }
    if ( (*(_BYTE *)v13 & 4) != 0 )
      goto LABEL_72;
    v29 = *(unsigned __int8 **)(a1 + 232);
    v30 = *(_QWORD *)(v13 + 8) + 12LL;
    v31 = v29[8] | ((v29[7] | ((unsigned __int64)v29[6] << 8)) << 8);
    v32 = v29[11] | ((v29[10] | ((unsigned __int64)v29[9] << 8)) << 8);
    sub_1E5DD1599B0(
      a1,
      2,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      4577,
      "adding fragment, offset = %zu, length = %zu",
      v31,
      v32);
    memmove((void *)(v31 + v30), (const void *)(*(_QWORD *)(a1 + 232) + 12LL), v32);
    if ( (*(_DWORD *)v13 & 2) == 0 )
    {
      v50 = *(_DWORD *)v13 | 4;
LABEL_68:
      *(_DWORD *)v13 = v50;
      v51 = "not yet ";
      if ( (v50 & 4) != 0 )
        v51 = byte_1E5DD243C45;
      sub_1E5DD1599B0(
        a1,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        4590,
        "message %scomplete",
        v51);
      goto LABEL_72;
    }
    v33 = v30 + v7;
    v34 = 8 - (v31 & 7);
    if ( v34 != 8 )
    {
      v35 = v31 >> 3;
      if ( v32 <= v34 )
      {
        if ( v32 )
        {
          LOBYTE(v36) = *(_BYTE *)(v35 + v33);
          do
            v36 = (unsigned __int8)v36 | (1 << (v34 - v32--));
          while ( v32 );
          *(_BYTE *)(v35 + v33) = v36;
        }
        goto LABEL_56;
      }
      v31 += v34;
      v32 -= v34;
      if ( v34 )
      {
        v37 = (_BYTE *)(v35 + v33);
        LOBYTE(v35) = *(_BYTE *)(v35 + v33);
        v38 = v34 - 1;
        do
        {
          LODWORD(v35) = (unsigned __int8)v35 | (1 << v38--);
          --v34;
        }
        while ( v34 );
        *v37 = v35;
      }
    }
    v39 = v32 & 7;
    if ( (v32 & 7) != 0 )
    {
      v40 = (v31 + v32) >> 3;
      v32 -= v32 & 7;
      v41 = 8 - v39;
      LOBYTE(v42) = *(_BYTE *)(v40 + v33);
      do
      {
        v42 = (unsigned __int8)v42 | (1 << v41++);
        --v39;
      }
      while ( v39 );
      *(_BYTE *)(v40 + v33) = v42;
    }
    memset((void *)((v31 >> 3) + v33), 255, v32 >> 3);
LABEL_56:
    v43 = 0;
    v44 = v7 >> 3;
    if ( v7 >> 3 )
    {
      while ( *(_BYTE *)(v43 + v33) == 0xFF )
      {
        if ( ++v43 >= v44 )
          goto LABEL_59;
      }
    }
    else
    {
LABEL_59:
      v45 = 0;
      v46 = v7 & 7;
      if ( !v46 )
      {
LABEL_62:
        v48 = 0;
LABEL_63:
        v49 = 0;
        if ( !v48 )
          v49 = 4;
        v50 = *(_DWORD *)v13 & 0xFFFFFFFB | v49;
        goto LABEL_68;
      }
      while ( 1 )
      {
        v47 = *(unsigned __int8 *)(v44 + v33);
        if ( !_bittest(&v47, (unsigned __int8)(7 - v45)) )
          break;
        if ( ++v45 >= (unsigned __int64)v46 )
          goto LABEL_62;
      }
    }
    v48 = -1;
    goto LABEL_63;
  }
LABEL_72:
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    4603,
    "<= ssl_buffer_message");
  return v2;
}

