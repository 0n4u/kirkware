// RVA 0x53d620  size 2392 B  kind function
// class -
// symbol sub_1E5DD13D620  category unclassified
// body is Hex-Rays output, unmodified: 0053d620.c
// RVA 0x53D620  EA 0x1E5DD13D620  size 2392
// name sub_1E5DD13D620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13D620(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall *a5)(int, int, int, int, __int64, __int64, __int64),
        _OWORD *a6,
        int a7,
        int a8,
        __int64 a9)
{
  __int64 v13; // rax
  unsigned __int8 *v14; // rbx
  int v15; // r12d
  int v16; // ebp
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // r15
  unsigned int v22; // eax
  unsigned int v23; // ebx
  const char *v24; // rax
  unsigned int v25; // eax
  unsigned __int64 v26; // r13
  __int64 v27; // rdx
  _DWORD *v28; // r9
  __int64 v29; // rcx
  unsigned __int64 v30; // r14
  __int64 v31; // r8
  unsigned __int64 v32; // rax
  size_t v33; // rbx
  _BYTE *v34; // rbp
  void *v35; // rcx
  void (__fastcall *v36)(_QWORD, _QWORD, __int64, __int64, _OWORD *, _OWORD *, int); // r10
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned __int64 v43; // [rsp+50h] [rbp-188h]
  _BYTE *v44; // [rsp+50h] [rbp-188h]
  _DWORD *v45; // [rsp+58h] [rbp-180h]
  _BYTE *v46; // [rsp+58h] [rbp-180h]
  _BYTE *v48; // [rsp+70h] [rbp-168h]
  _BYTE *v49; // [rsp+78h] [rbp-160h]
  _BYTE v50[256]; // [rsp+90h] [rbp-148h] BYREF

  *(_DWORD *)(a1 + 120) = a4;
  *(_DWORD *)(a1 + 124) = a7;
  *(_OWORD *)(a1 + 386) = *a6;
  *(_OWORD *)(a1 + 402) = a6[1];
  *(_OWORD *)(a1 + 418) = a6[2];
  *(_OWORD *)(a1 + 434) = a6[3];
  if ( a7 == 772 )
    return 4294939648LL;
  v13 = sub_1E5DD145DA0(a2);
  v14 = (unsigned __int8 *)v13;
  if ( !v13 )
  {
    sub_1E5DD1599B0(
      a9,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8629,
      "ciphersuite info for %d not found",
      a2);
    return 4294938368LL;
  }
  v15 = 0;
  v16 = 0;
  v17 = sub_1E5DD12B670(*(unsigned __int8 *)(v13 + 16));
  if ( v17 )
  {
    v18 = (unsigned __int8)HIBYTE(*(_WORD *)(v17 + 8)) >> 4;
    if ( v18 == 2 )
    {
      v16 = 1;
    }
    else if ( v18 <= 0xB )
    {
      v19 = 2368;
      if ( _bittest(&v19, v18) )
        v16 = 3;
    }
  }
  if ( a4 == 1 && v16 == 1 )
  {
    v16 = 2;
  }
  else if ( v16 == 3 )
  {
    v20 = 16;
    if ( (v14[19] & 2) != 0 )
      v20 = 8;
    *(_QWORD *)(a1 + 32) = v20;
  }
  v21 = sub_1E5DD12B670(v14[16]);
  if ( !v21 )
  {
    sub_1E5DD1599B0(
      a9,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8658,
      "cipher info for %u not found",
      v14[16]);
    return 4294938368LL;
  }
  v45 = sub_1E5DD101E70(v14[17]);
  if ( !v45 )
  {
    sub_1E5DD1599B0(
      a9,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8674,
      "mbedtls_md info for %u not found",
      v14[17]);
    return 4294938368LL;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a9 + 112) + 1944LL) == 1 )
  {
    sub_1E5DD1599B0(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8683,
      "Copy CIDs into SSL transform");
    *(_BYTE *)(a1 + 320) = *(_BYTE *)(a9 + 536);
    memmove((void *)(a1 + 322), (const void *)(a9 + 504), *(unsigned __int8 *)(a9 + 536));
    sub_1E5DD159150(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8688,
      (__int64)"Incoming CID",
      a1 + 322,
      *(unsigned __int8 *)(a1 + 320));
    *(_BYTE *)(a1 + 321) = *(_BYTE *)(*(_QWORD *)(a9 + 112) + 1977LL);
    memmove(
      (void *)(a1 + 354),
      (const void *)(*(_QWORD *)(a9 + 112) + 1945LL),
      *(unsigned __int8 *)(*(_QWORD *)(a9 + 112) + 1977LL));
    sub_1E5DD159150(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8694,
      (__int64)"Outgoing CID",
      a1 + 354,
      *(unsigned __int8 *)(a1 + 321));
  }
  v22 = a5(a3, 48, (int)"key expansion", (int)a6, 64, (__int64)v50, 256);
  v23 = v22;
  if ( !v22 )
  {
    v24 = (const char *)sub_1E5DD145E50(a2);
    sub_1E5DD1599B0(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8708,
      "ciphersuite = %s",
      v24);
    sub_1E5DD159150(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8709,
      (__int64)"master secret",
      a3,
      48);
    sub_1E5DD159150(
      a9,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8710,
      (__int64)"random bytes",
      (__int64)a6,
      64);
    sub_1E5DD159150(
      a9,
      4,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8711,
      (__int64)"key block",
      (__int64)v50,
      256);
    v25 = *(_DWORD *)(v21 + 8);
    v26 = (unsigned __int64)((v25 >> 2) & 0x3C0) >> 3;
    if ( v16 == 3 )
    {
      LODWORD(v27) = 12;
      *(_QWORD *)(a1 + 24) = 0;
      *(_QWORD *)(a1 + 8) = 12;
      v28 = (_DWORD *)(a1 + 24);
      v29 = 12;
      v30 = 0;
      if ( (*(_DWORD *)(v21 + 8) & 0xF000) != 0xB000 )
        v29 = 4;
      *(_QWORD *)(a1 + 16) = v29;
      v31 = *(_QWORD *)(a1 + 32) - v29 + 12;
    }
    else
    {
      v43 = v25 & 0x1F;
      v23 = sub_1E5DD101F40((void *)(a1 + 72), v45, 1);
      if ( v23 || (v23 = sub_1E5DD101F40((void *)(a1 + 96), v45, 1)) != 0 )
      {
        sub_1E5DD159AC0(
          a9,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8776,
          (__int64)"mbedtls_md_setup",
          v23);
        goto LABEL_71;
      }
      LOBYTE(v32) = sub_1E5DD101B90((__int64)v45);
      v30 = (unsigned __int8)v32;
      v28 = (_DWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = (unsigned __int8)v32;
      v27 = (*(_DWORD *)(v21 + 8) >> 3) & 0x1C;
      *(_QWORD *)(a1 + 8) = v27;
      if ( v16 )
      {
        v32 = (unsigned __int8)v32;
        if ( v16 != 2 )
          v32 = (unsigned __int8)v32 - (unsigned __int8)v32 % v43;
        *(_QWORD *)a1 = v32 + v43;
        if ( a7 != 771 )
        {
          sub_1E5DD1599B0(
            a9,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            8817,
            "should never happen");
          v23 = -27648;
          goto LABEL_71;
        }
        v31 = (unsigned int)v27 + v32 + v43;
      }
      else
      {
        v31 = (unsigned __int8)v32;
      }
    }
    *(_QWORD *)a1 = v31;
    sub_1E5DD1599B0(
      a9,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      8833,
      "keylen: %u, minlen: %u, ivlen: %u, maclen: %u",
      v26,
      v31,
      v27,
      *v28);
    if ( a8 )
    {
      if ( a8 != 1 )
      {
        sub_1E5DD1599B0(
          a9,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8869,
          "should never happen");
        v23 = -27648;
        goto LABEL_71;
      }
      v33 = *(_QWORD *)(a1 + 16);
      v34 = &v50[2 * v30 + v26];
      v44 = v34;
      v48 = &v50[2 * v30];
      v49 = &v50[v30];
      v46 = v50;
      if ( !v33 )
        v33 = *(_QWORD *)(a1 + 8);
      memmove((void *)(a1 + 56), &v34[v26], v33);
      v35 = (void *)(a1 + 40);
    }
    else
    {
      v33 = *(_QWORD *)(a1 + 16);
      v44 = &v50[2 * v30];
      v34 = &v50[2 * v30 + v26];
      v49 = v50;
      v48 = v34;
      v46 = &v50[v30];
      if ( !v33 )
        v33 = *(_QWORD *)(a1 + 8);
      memmove((void *)(a1 + 40), &v34[v26], v33);
      v35 = (void *)(a1 + 56);
    }
    memmove(v35, &v34[v33 + v26], v33);
    v36 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _OWORD *, _OWORD *, int))(a9 + 544);
    if ( v36 )
    {
      if ( a5 == sub_1E5DD13E4B0 )
      {
        v15 = 1;
      }
      else if ( a5 == sub_1E5DD13E460 )
      {
        v15 = 2;
      }
      v36(*(_QWORD *)(a9 + 552), 0, a3, 48, a6 + 2, a6, v15);
    }
    v37 = sub_1E5DD12B8D0((_OWORD *)(a1 + 128), v21);
    v23 = v37;
    if ( v37 )
    {
      sub_1E5DD159AC0(
        a9,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        8915,
        (__int64)"mbedtls_cipher_setup",
        v37);
    }
    else
    {
      v38 = sub_1E5DD12B8D0((_OWORD *)(a1 + 224), v21);
      v23 = v38;
      if ( v38 )
      {
        sub_1E5DD159AC0(
          a9,
          1,
          (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
          8921,
          (__int64)"mbedtls_cipher_setup",
          v38);
      }
      else
      {
        v39 = sub_1E5DD12B820((__int64 *)(a1 + 128), (__int64)v44, (*(_DWORD *)(v21 + 8) >> 2) & 0x3C0, 1u);
        v23 = v39;
        if ( v39 )
        {
          sub_1E5DD159AC0(
            a9,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            8928,
            (__int64)"mbedtls_cipher_setkey",
            v39);
        }
        else
        {
          v40 = sub_1E5DD12B820((__int64 *)(a1 + 224), (__int64)v48, (*(_DWORD *)(v21 + 8) >> 2) & 0x3C0, 0);
          v23 = v40;
          if ( !v40 )
          {
            if ( (*(_DWORD *)(v21 + 8) & 0xF000) == 0x2000 )
            {
              v41 = sub_1E5DD12B760((_QWORD *)(a1 + 128), 4);
              v23 = v41;
              if ( v41 )
              {
                sub_1E5DD159AC0(
                  a9,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
                  8943,
                  (__int64)"mbedtls_cipher_set_padding_mode",
                  v41);
                goto LABEL_71;
              }
              v42 = sub_1E5DD12B760((_QWORD *)(a1 + 224), 4);
              v23 = v42;
              if ( v42 )
              {
                sub_1E5DD159AC0(
                  a9,
                  1,
                  (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
                  8949,
                  (__int64)"mbedtls_cipher_set_padding_mode",
                  v42);
                goto LABEL_71;
              }
            }
            if ( v30 )
            {
              v23 = sub_1E5DD101CF0((__int64 *)(a1 + 72), v49, v30);
              if ( !v23 )
                v23 = sub_1E5DD101CF0((__int64 *)(a1 + 96), v46, v30);
            }
            goto LABEL_71;
          }
          sub_1E5DD159AC0(
            a9,
            1,
            (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
            8935,
            (__int64)"mbedtls_cipher_setkey",
            v40);
        }
      }
    }
LABEL_71:
    sub_1E5DD1016B0(v50, 0x100u);
    return v23;
  }
  sub_1E5DD159AC0(
    a9,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    8703,
    (__int64)"prf",
    v22);
  return v23;
}

