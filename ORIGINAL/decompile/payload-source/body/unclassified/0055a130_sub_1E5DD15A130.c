// RVA 0x55a130  size 569 B  kind function
// class -
// symbol sub_1E5DD15A130  category unclassified
// body is Hex-Rays output, unmodified: 0055a130.c
// RVA 0x55A130  EA 0x1E5DD15A130  size 569
// name sub_1E5DD15A130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15A130(__int64 a1, unsigned __int16 a2, void *a3, __int64 a4, _QWORD *a5)
{
  __int64 v5; // rdi
  int v6; // ebx
  size_t v8; // r14
  int v10; // eax
  int v11; // edx
  __int16 v12; // cx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  unsigned int v19; // ebx
  __int16 v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 v21; // [rsp+38h] [rbp-40h] BYREF
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  _WORD v23[2]; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+4Ch] [rbp-2Ch]
  int v25; // [rsp+50h] [rbp-28h]
  int v26; // [rsp+54h] [rbp-24h]
  __int64 v27; // [rsp+58h] [rbp-20h]

  v5 = *(_QWORD *)(a1 + 112);
  v6 = a2;
  v21 = 0;
  v8 = a4 - (_QWORD)a3;
  v20 = 0;
  sub_1E5DD1599B0(
    a1,
    1,
    (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
    0x610u,
    "Perform PSA-based ECDH/FFDH computation.");
  v10 = sub_1E5DD138CA0(v6, &v20, &v21);
  v11 = 0;
  if ( !v10 )
    v11 = 151126016;
  switch ( v6 )
  {
    case 256:
      v14 = 2048;
      goto LABEL_16;
    case 257:
      v14 = 3072;
      goto LABEL_16;
    case 258:
      v14 = 4096;
      goto LABEL_16;
    case 259:
      v14 = 6144;
      goto LABEL_16;
    case 260:
      v14 = 0x2000;
LABEL_16:
      v12 = 29187;
      v21 = v14;
      v20 = 29187;
      v11 = 151060480;
      goto LABEL_17;
  }
  v12 = v20;
  if ( !v20 )
    return 4294939136LL;
  v14 = v21;
LABEL_17:
  if ( v8 < (unsigned __int64)(v14 + 7) >> 3 )
    return 4294940160LL;
  *(_WORD *)(v5 + 616) = v12;
  *(_QWORD *)(*(_QWORD *)(a1 + 112) + 624LL) = v21;
  v24 = 0;
  v27 = 0;
  v25 = 0x4000;
  v26 = v11;
  v23[0] = *(_WORD *)(v5 + 616);
  v15 = *(_QWORD *)(v5 + 624);
  if ( v15 > 0xFFF8 )
    LOWORD(v15) = -1;
  v23[1] = v15;
  v16 = sub_1E5DD0FA860((int)v23, v5 + 632);
  if ( v16 )
  {
    v17 = sub_1E5DD1178A0(v16, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
    sub_1E5DD159AC0(
      a1,
      1,
      (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
      0x636u,
      (__int64)"psa_generate_key",
      v17);
    return v17;
  }
  else
  {
    v18 = sub_1E5DD0FA630(*(unsigned int *)(v5 + 632), a3, v8, &v22);
    if ( v18 )
    {
      v19 = sub_1E5DD1178A0(v18, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
      sub_1E5DD159AC0(
        a1,
        1,
        (__int64)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c",
        0x642u,
        (__int64)"psa_export_public_key",
        v19);
      return v19;
    }
    else
    {
      *a5 = v22;
      return 0;
    }
  }
}

