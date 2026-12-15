// RVA 0x5411f0  size 177 B  kind function
// class -
// symbol sub_1E5DD1411F0  category unclassified
// body is Hex-Rays output, unmodified: 005411f0.c
// RVA 0x5411F0  EA 0x1E5DD1411F0  size 177
// name sub_1E5DD1411F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1411F0(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // r9
  __int64 v5; // rcx
  int v6; // eax

  v1 = a1[47] - a1[44];
  v2 = a1[16];
  if ( !v2 )
    return (unsigned int)v1;
  v4 = *(_QWORD *)(v2 + 128);
  if ( !v4 )
    goto LABEL_14;
  if ( (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4 == 2 )
  {
    v5 = *(_QWORD *)(v2 + 24) + 2LL * (*(_DWORD *)(v4 + 8) & 0x1F);
    goto LABEL_11;
  }
  if ( (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4 != 6
    && (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4 != 7
    && (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4 != 8
    && (unsigned __int8)HIBYTE(*(_WORD *)(v4 + 8)) >> 4 != 11 )
  {
LABEL_14:
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5524,
      "should never happen");
    return 4294939648LL;
  }
  v5 = *(_QWORD *)v2;
LABEL_11:
  v6 = v5 + 16;
  if ( !*(_BYTE *)(v2 + 321) )
    v6 = v5;
  return (unsigned int)(v1 + v6);
}

