// RVA 0x53ec60  size 2819 B  kind function
// class -
// symbol sub_1E5DD13EC60  category unclassified
// body is Hex-Rays output, unmodified: 0053ec60.c
// RVA 0x53EC60  EA 0x1E5DD13EC60  size 2819
// name sub_1E5DD13EC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13EC60(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v6; // r13
  __int64 v7; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char *v11; // r14
  int v12; // edi
  unsigned __int64 v13; // rax
  _QWORD *v15; // rdi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  size_t v18; // r8
  __int64 v19; // rdi
  unsigned int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rax
  int v23; // edi
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  __int64 v26; // rdi
  unsigned int v27; // edi
  size_t v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // r13
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // r12
  __int64 v39; // r13
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r11
  __int64 v42; // rax
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rdx
  __int64 v46; // rdx
  unsigned __int64 v47; // r9
  __int64 v48; // rcx
  int v49; // r9d
  __int64 v50; // rax
  unsigned __int64 v51; // r13
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+60h] [rbp-A0h]
  unsigned int v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v60[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v61; // [rsp+80h] [rbp-80h]
  unsigned __int64 v62; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  int v64; // [rsp+98h] [rbp-68h]
  _OWORD v65[3]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v66[3]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v67[56]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a1;
  v61 = a1;
  v57 = 0;
  v6 = 0;
  v7 = ~qword_1E5DD3E8AB8;
  sub_1E5DD1599B0(
    a1,
    2,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
    1510,
    "=> decrypt buf");
  if ( !a3
    || (v8 = *(_QWORD *)(a3 + 16)) == 0
    || (v9 = *(_QWORD *)(a3 + 24), v10 = *(_QWORD *)(a3 + 32), v9 < v10)
    || v9 - v10 < *(_QWORD *)(a3 + 40) )
  {
    sub_1E5DD1599B0(
      v3,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1515,
      "bad record structure provided to decrypt_buf");
    return 4294939648LL;
  }
  v11 = (char *)(v10 + v8);
  v12 = sub_1E5DD138AE0(a2);
  if ( *(_BYTE *)(a3 + 48) != *(_BYTE *)(a2 + 320)
    || memcmp((const void *)(a3 + 49), (const void *)(a2 + 322), *(unsigned __int8 *)(a3 + 48)) )
  {
    return 4294942720LL;
  }
  if ( v12 == 3 )
  {
    if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
    {
      v15 = (_QWORD *)a3;
    }
    else
    {
      v13 = *(_QWORD *)(a3 + 40);
      if ( v13 < 8 )
      {
        sub_1E5DD1599B0(
          v3,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          1569,
          "msglen (%zu ) < explicit_iv_len (%zu) ",
          v13,
          8);
        return 4294938240LL;
      }
      *(_QWORD *)(a3 + 32) += 8LL;
      v15 = v11;
      v11 += 8;
      *(_QWORD *)(a3 + 40) = v13 - 8;
    }
    v16 = *(_QWORD *)(a3 + 40);
    v17 = *(_QWORD *)(a2 + 32);
    if ( v16 < v17 )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1586,
        "msglen (%zu) < taglen (%zu) ",
        v16,
        *(_QWORD *)(a2 + 32));
      return 4294938240LL;
    }
    *(_QWORD *)(a3 + 40) = v16 - v17;
    v18 = *(_QWORD *)(a2 + 16);
    v63 = 0;
    v64 = 0;
    memmove(&v63, (const void *)(a2 + 56), v18);
    sub_1E5DD0F9B40((__int64)&v63 + 4, (__int64)&v63 + 4, v15, 8u);
    sub_1E5DD1444C0((unsigned int)v67, (unsigned int)&v59, a3, *(_DWORD *)(a2 + 124), *(_QWORD *)(a2 + 32));
    v19 = v59;
    sub_1E5DD159150(
      v3,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1608,
      (__int64)"additional data used for AEAD",
      (__int64)v67,
      v59);
    sub_1E5DD159150(
      v3,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1616,
      (__int64)"IV used",
      (__int64)&v63,
      *(_QWORD *)(a2 + 8));
    sub_1E5DD159150(
      v3,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      1618,
      (__int64)"TAG used",
      (__int64)&v11[*(_QWORD *)(a3 + 40)],
      *(_QWORD *)(a2 + 32));
    v20 = sub_1E5DD12AE00(
            (_QWORD *)(a2 + 224),
            (int)&v63,
            *(_QWORD *)(a2 + 8),
            (__int64)v67,
            v19,
            (__int64)v11,
            *(_QWORD *)(a2 + 32) + *(_QWORD *)(a3 + 40),
            (__int64)v11,
            *(_QWORD *)(a3 + 16) + *(_QWORD *)(a3 + 24) - (_QWORD)v11,
            v60,
            *(_QWORD *)(a2 + 32));
    v21 = v20;
    if ( v20 )
    {
      sub_1E5DD159AC0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1645,
        (__int64)"mbedtls_cipher_auth_decrypt_ext",
        v20);
      if ( v21 == -25344 )
        return 4294938240LL;
      return v21;
    }
    v22 = *(_QWORD *)(a3 + 40);
    v23 = 1;
    if ( v60[0] != v22 )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1659,
        "should never happen");
      return 4294939648LL;
    }
  }
  else
  {
    if ( (unsigned int)(v12 - 1) > 1 )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1987,
        "should never happen");
      return 4294939648LL;
    }
    v24 = *(_QWORD *)(a2 + 8);
    v25 = *(_QWORD *)(a3 + 40);
    if ( v25 < 2 * v24 || v25 < v24 + *(_QWORD *)(a2 + 24) + 1LL )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1711,
        "msglen (%zu) < max( ivlen(%zu), maclen (%zu) + 1 ) ( + expl IV )",
        v25,
        v24,
        *(_QWORD *)(a2 + 24));
      return 4294938240LL;
    }
    if ( v12 == 2 )
    {
      sub_1E5DD1599B0(
        v3,
        3,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1726,
        "using encrypt then mac");
      *(_QWORD *)(a3 + 40) -= *(_QWORD *)(a2 + 24);
      sub_1E5DD1444C0((unsigned int)v67, (unsigned int)&v59, a3, *(_DWORD *)(a2 + 124), *(_QWORD *)(a2 + 32));
      v26 = v59;
      sub_1E5DD159150(
        v3,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1745,
        (__int64)"MAC'd meta-data",
        (__int64)v67,
        v59);
      v27 = sub_1E5DD101E40((_QWORD *)(a2 + 96), (__int64)v67, v26);
      if ( v27
        || (v27 = sub_1E5DD101E40((_QWORD *)(a2 + 96), (__int64)v11, *(_QWORD *)(a3 + 40))) != 0
        || (v27 = sub_1E5DD101BB0((__int64 *)(a2 + 96), (__int64)v65)) != 0
        || (v27 = sub_1E5DD101C90((_QWORD *)(a2 + 96))) != 0 )
      {
        sub_1E5DD1016B0(v65, *(_QWORD *)(a2 + 24));
        if ( v27 != -29056 )
          sub_1E5DD159AC0(
            v3,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
            1816,
            (__int64)"mbedtls_hmac_xxx",
            v27);
        return v27;
      }
      sub_1E5DD159150(
        v3,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1790,
        (__int64)"message  mac",
        (__int64)&v11[*(_QWORD *)(a3 + 40)],
        *(_QWORD *)(a2 + 24));
      sub_1E5DD159150(
        v3,
        4,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1792,
        (__int64)"expected mac",
        (__int64)v65,
        *(_QWORD *)(a2 + 24));
      if ( (unsigned int)sub_1E5DD115540(
                           (__int64)&v11[*(_QWORD *)(a3 + 40)],
                           (unsigned __int8 *)v65,
                           *(_QWORD *)(a2 + 24)) )
      {
        sub_1E5DD1599B0(
          v3,
          v27 + 1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
          1797,
          "message mac does not match");
        sub_1E5DD1016B0(v65, *(_QWORD *)(a2 + 24));
        return 4294938240LL;
      }
      v57 = 1;
      sub_1E5DD1016B0(v65, *(_QWORD *)(a2 + 24));
    }
    v28 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a3 + 40) % v28 )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1833,
        "msglen (%zu) %% ivlen (%zu) != 0",
        *(_QWORD *)(a3 + 40),
        *(_QWORD *)(a2 + 8));
      return 4294938240LL;
    }
    memmove((void *)(a2 + 56), v11, v28);
    v29 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a3 + 32) += v29;
    v11 += v29;
    v30 = *(_QWORD *)(a3 + 40) - *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a3 + 40) = v30;
    v31 = sub_1E5DD12B2B0(
            (_QWORD *)(a2 + 224),
            (const void *)(a2 + 56),
            *(_QWORD *)(a2 + 8),
            (int)v11,
            v30,
            (__int64)v11,
            v60);
    v32 = v31;
    if ( v31 )
    {
      sub_1E5DD159AC0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1895,
        (__int64)"mbedtls_cipher_crypt",
        v31);
      return v32;
    }
    v33 = *(_QWORD *)(a3 + 40);
    if ( v33 != v60[0] )
    {
      sub_1E5DD1599B0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        1902,
        "should never happen");
      return 4294939648LL;
    }
    v23 = v57;
    v34 = (unsigned __int8)v11[v33 - 1];
    if ( v57 == 1 )
      v35 = v34 + 1;
    else
      v35 = v34 + *(_QWORD *)(a2 + 24) + 1LL;
    v36 = sub_1E5DD13E740(v33, v35);
    v37 = *(_QWORD *)(a3 + 40);
    v38 = v36 & v7;
    v62 = v36 & v34;
    v39 = (v36 & v34) + 1;
    v40 = 0;
    v41 = v37 - (v62 + 1);
    v42 = 256;
    if ( v37 <= 0x100 )
      v42 = v37;
    v43 = v37 - v42;
    if ( v37 - v42 < v37 )
    {
      v44 = 0;
      do
      {
        v45 = qword_1E5DD3E8AB8 ^ ((v43 ^ qword_1E5DD3E8AB8 ^ v41 ^ qword_1E5DD3E8AB8) >> 63);
        v46 = -(__int64)((-(__int64)v45 | (unsigned __int64)-(__int64)(v45 >> 1)) >> 63);
        v47 = (v41 ^ qword_1E5DD3E8AB8) & v46
            | ~(v46 ^ qword_1E5DD3E8AB8) & ((v43 ^ qword_1E5DD3E8AB8) - (v41 ^ qword_1E5DD3E8AB8));
        v48 = (unsigned __int8)v11[v43++];
        v44 += (unsigned __int8)(((-(__int64)((v47 >> 63) ^ qword_1E5DD3E8AB8)
                                 | -(__int64)(((v47 >> 63) ^ qword_1E5DD3E8AB8) >> 1)) < 0)
                               - 1)
             & (unsigned __int8)(((-(__int64)(v48 ^ qword_1E5DD3E8AB8 ^ v62 ^ qword_1E5DD3E8AB8 ^ qword_1E5DD3E8AB8)
                                 | -(__int64)((v48 ^ qword_1E5DD3E8AB8 ^ v62 ^ qword_1E5DD3E8AB8 ^ qword_1E5DD3E8AB8) >> 1)) < 0)
                               - 1)
             & 1;
      }
      while ( v43 < *(_QWORD *)(a3 + 40) );
      v3 = v61;
      v60[1] = v44;
      v40 = v44;
      v23 = v57;
    }
    v7 = (((-(__int64)(v39 ^ v40 ^ qword_1E5DD3E8AB8)
          | (unsigned __int64)-(__int64)((v39 ^ v40 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
        - 1)
       & v38;
    v6 = v7 & v39;
    v22 = *(_QWORD *)(a3 + 40) - v6;
    *(_QWORD *)(a3 + 40) = v22;
  }
  if ( !v23 )
  {
    *(_QWORD *)(a3 + 40) = v22 - *(_QWORD *)(a2 + 24);
    v49 = *(_DWORD *)(a2 + 124);
    v56 = *(_QWORD *)(a2 + 32);
    memset(v65, 0, sizeof(v65));
    memset(v66, 0, sizeof(v66));
    sub_1E5DD1444C0((unsigned int)v67, (unsigned int)&v59, a3, v49, v56);
    v50 = *(_QWORD *)(a3 + 40);
    v51 = v50 + v6;
    v52 = v51 - 256;
    if ( v51 <= 0x100 )
      v52 = 0;
    v61 = v52;
    v53 = sub_1E5DD13E500((unsigned int **)(a2 + 96), (__int64)v67, v59, (__int64)v11, v50, v52, v51, v65);
    v58 = v53;
    if ( v53 )
    {
      sub_1E5DD159AC0(
        v3,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2053,
        (__int64)"mbedtls_ct_hmac",
        v53);
      sub_1E5DD1016B0(v66, *(_QWORD *)(a2 + 24));
      sub_1E5DD1016B0(v65, *(_QWORD *)(a2 + 24));
      return v58;
    }
    sub_1E5DD1158F0((__int64)v66, (__int64)v11, *(_QWORD *)(a3 + 40), v61, v51, *(_QWORD *)(a2 + 24));
    if ( (unsigned int)sub_1E5DD115540((__int64)v66, (unsigned __int8 *)v65, *(_QWORD *)(a2 + 24)) )
      v7 = qword_1E5DD3E8AB8;
    sub_1E5DD1016B0(v66, *(_QWORD *)(a2 + 24));
    sub_1E5DD1016B0(v65, *(_QWORD *)(a2 + 24));
  }
  if ( v7 == qword_1E5DD3E8AB8 )
    return 4294938240LL;
  if ( *(_DWORD *)(a2 + 124) == 772 )
  {
    v54 = *(_QWORD *)(a3 + 40);
    while ( v54 )
    {
      if ( v11[--v54] )
      {
        *(_QWORD *)(a3 + 40) = v54;
        *(_BYTE *)(a3 + 8) = v11[v54];
        goto LABEL_66;
      }
    }
  }
  else
  {
LABEL_66:
    if ( !*(_BYTE *)(a3 + 48) )
    {
LABEL_71:
      sub_1E5DD1599B0(
        v3,
        2,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
        2121,
        "<= decrypt buf");
      return 0;
    }
    v55 = *(_QWORD *)(a3 + 40);
    while ( v55 )
    {
      if ( v11[--v55] )
      {
        *(_QWORD *)(a3 + 40) = v55;
        *(_BYTE *)(a3 + 8) = v11[v55];
        goto LABEL_71;
      }
    }
  }
  return 4294938112LL;
}

