// RVA 0x53b8b0  size 1180 B  kind function
// class -
// symbol sub_1E5DD13B8B0  category unclassified
// body is Hex-Rays output, unmodified: 0053b8b0.c
// RVA 0x53B8B0  EA 0x1E5DD13B8B0  size 1180
// name sub_1E5DD13B8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD13B8B0(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // r10
  _QWORD *v11; // r9
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  int *v18; // rax
  int v19; // r8d
  int v20; // edx
  __int64 v21; // rcx
  int v22; // eax
  __int16 v23; // dx
  __int64 v24; // rax
  __int16 *v25; // rax
  __int16 v26; // cx
  int v27; // ebp
  __int64 v28; // rsi
  __int64 v29; // rdx
  char v30; // r14
  void *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // ecx
  int v35; // ecx
  __int128 v36; // [rsp+50h] [rbp-38h] BYREF

  if ( !a2 )
    return 0;
  if ( *(_QWORD *)(a1 + 32) )
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9803,
      "Use context-specific verification callback");
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(a1 + 40);
    v11 = *(_QWORD **)a1;
  }
  else
  {
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9807,
      "Use configuration-specific verification callback");
    v11 = *(_QWORD **)a1;
    v9 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    v10 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  }
  v12 = *(_QWORD *)(a1 + 112);
  v13 = *(_QWORD *)(v12 + 1720);
  if ( v13 )
  {
    v14 = *(_QWORD *)(v12 + 1728);
  }
  else
  {
    v13 = v11[27];
    v14 = v11[28];
  }
  v15 = sub_1E5DD160400(a3, v13, v14, v11[25], *(_QWORD *)(a1 + 432), *(_QWORD *)(a1 + 104) + 120LL, v9, v10, a5);
  v16 = v15;
  if ( v15 )
    sub_1E5DD159AC0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9858,
      (__int64)"x509_verify_cert",
      v15);
  if ( *(_DWORD *)(a1 + 20) == 771 && (unsigned int)sub_1E5DD0FEAA0(a3 + 360, 2u) )
  {
    v36 = *(_OWORD *)(a3 + 360);
    v17 = sub_1E5DD0FEBC0((unsigned int **)&v36) - 2;
    if ( v17 && (unsigned int)(v17 - 1) >= 2 )
      v18 = nullptr;
    else
      v18 = *((int **)&v36 + 1);
    v19 = *v18;
    v20 = 0;
    v21 = 0;
    v22 = 5;
    while ( v22 != v19 )
    {
      ++v21;
      ++v20;
      v22 = dword_1E5DD218194[3 * v21];
      if ( !v22 )
        goto LABEL_28;
    }
    v23 = word_1E5DD218190[6 * v20];
    if ( !v23
      || ((v24 = *(_QWORD *)(a1 + 112)) == 0 || (v25 = *(__int16 **)(v24 + 104)) == nullptr)
      && (v25 = *(__int16 **)(*(_QWORD *)a1 + 256LL)) == nullptr
      || (v26 = *v25) == 0 )
    {
LABEL_28:
      sub_1E5DD1599B0(
        a1,
        1,
        (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
        9883,
        "bad certificate (EC key curve)");
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 120LL) |= 0x10000u;
      if ( !v16 )
        v16 = -31232;
      goto LABEL_30;
    }
    while ( v26 != v23 )
    {
      v26 = v25[1];
      ++v25;
      if ( !v26 )
        goto LABEL_28;
    }
  }
LABEL_30:
  v27 = 0;
  v28 = *(_QWORD *)(a1 + 104);
  v29 = 0;
  v30 = *(_BYTE *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(a1 + 20) != 771 || v30 )
  {
LABEL_35:
    v29 = 128;
  }
  else
  {
    switch ( *(_BYTE *)(a4 + 18) )
    {
      case 1:
      case 7:
        v29 = 32;
        break;
      case 2:
      case 3:
      case 4:
        goto LABEL_35;
      case 9:
      case 0xA:
        v29 = 8;
        break;
      default:
        break;
    }
  }
  if ( (unsigned int)sub_1E5DD15F4F0(a3, v29) )
  {
    *(_DWORD *)(v28 + 120) |= 0x800u;
    v27 = -1;
  }
  v31 = &unk_1E5DD2119D0;
  if ( v30 )
    v31 = &unk_1E5DD211A18;
  if ( (unsigned int)sub_1E5DD15F450(a3, v31, 8) )
  {
    *(_DWORD *)(v28 + 120) |= 0x1000u;
  }
  else if ( !v27 )
  {
    goto LABEL_45;
  }
  sub_1E5DD1599B0(
    a1,
    1,
    (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
    9898,
    "bad certificate (usage extensions)");
  if ( !v16 )
    v16 = -31232;
LABEL_45:
  if ( a2 == 1 && (v16 == -9984 || v16 == -31232) )
    v16 = 0;
  if ( !v13 && a2 == 2 )
  {
    sub_1E5DD1599B0(
      a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9921,
      "got no CA chain");
    v16 = -30336;
LABEL_53:
    v34 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 120LL);
    if ( (v34 & 0x100) != 0 )
    {
      LOBYTE(v33) = 49;
    }
    else if ( (v34 & 4) != 0 )
    {
      LOBYTE(v33) = 42;
    }
    else if ( (v34 & 0x800) != 0 )
    {
      LOBYTE(v33) = 43;
    }
    else if ( (v34 & 0x1000) != 0 )
    {
      LOBYTE(v33) = 43;
    }
    else if ( (v34 & 0x8000) != 0 )
    {
      LOBYTE(v33) = 43;
    }
    else if ( (v34 & 0x10000) != 0 )
    {
      LOBYTE(v33) = 43;
    }
    else if ( (v34 & 1) != 0 )
    {
      LOBYTE(v33) = 45;
    }
    else if ( (v34 & 2) != 0 )
    {
      LOBYTE(v33) = 44;
    }
    else
    {
      v33 = 46;
      if ( (v34 & 8) != 0 )
        v33 = 48;
    }
    LOBYTE(v32) = 2;
    sub_1E5DD142640(a1, v32, v33);
    goto LABEL_72;
  }
  if ( v16 )
    goto LABEL_53;
LABEL_72:
  v35 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 120LL);
  if ( v35 )
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9959,
      "! Certificate verification flags %08x",
      v35);
  else
    sub_1E5DD1599B0(
      a1,
      3,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c",
      9961,
      "Certificate verification flags clear");
  return v16;
}

