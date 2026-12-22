// RVA 0x544c10  size 330 B  kind function
// class -
// symbol sub_1E5DD144C10  category unclassified
// body is Hex-Rays output, unmodified: 00544c10.c
// RVA 0x544C10  EA 0x1E5DD144C10  size 330
// name sub_1E5DD144C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD144C10(_QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // r8

  v2 = 0x4000;
  v3 = sub_1E5DD138B30(a1);
  v4 = a1[51];
  if ( v3 < 0x4000 )
    v2 = v3;
  if ( v2 <= v4 )
    return 0;
  v5 = v2 - v4;
  v6 = sub_1E5DD138220((__int64)a1);
  v7 = 16765;
  if ( (unsigned __int64)(v6 - 1) <= 0x417B )
    v7 = v6;
  if ( v4 > v7 )
    goto LABEL_26;
  LODWORD(v7) = v7 - v4;
  if ( (v7 & 0x80000000) != 0LL )
    return (unsigned int)v7;
  v8 = a1[16];
  v9 = (int)v7;
  v7 = a1[47] - a1[44];
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 128);
    if ( v10 )
    {
      if ( (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 8)) >> 4 == 2 )
      {
        v11 = *(_QWORD *)(v8 + 24) + 2LL * (*(_DWORD *)(v10 + 8) & 0x1F);
        goto LABEL_17;
      }
      if ( (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 8)) >> 4 == 6
        || (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 8)) >> 4 == 7
        || (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 8)) >> 4 == 8
        || (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 8)) >> 4 == 11 )
      {
        v11 = *(_QWORD *)v8;
LABEL_17:
        v12 = v11 + 16;
        if ( !*(_BYTE *)(v8 + 321) )
          v12 = v11;
        LODWORD(v7) = v12 + v7;
        goto LABEL_20;
      }
    }
    sub_1E5DD1599B0(
      (_DWORD)a1,
      1,
      (unsigned int)"C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c",
      5524,
      "should never happen");
LABEL_26:
    LODWORD(v7) = -27648;
    return (unsigned int)v7;
  }
LABEL_20:
  if ( (v7 & 0x80000000) != 0LL )
    return (unsigned int)v7;
  if ( v9 <= (int)v7 )
    return 0;
  v13 = v9 - (int)v7;
  if ( v13 < v5 )
    LODWORD(v5) = v13;
  return (unsigned int)v5;
}

