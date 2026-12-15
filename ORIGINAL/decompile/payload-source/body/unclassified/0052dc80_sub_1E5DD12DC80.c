// RVA 0x52dc80  size 579 B  kind function
// class -
// symbol sub_1E5DD12DC80  category unclassified
// body is Hex-Rays output, unmodified: 0052dc80.c
// RVA 0x52DC80  EA 0x1E5DD12DC80  size 579
// name sub_1E5DD12DC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12DC80(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        char *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v8; // r14
  unsigned int v10; // ebp
  unsigned __int64 v11; // rdi
  __int64 v12; // rsi
  unsigned __int8 i; // dl
  __int64 v14; // rcx
  size_t v17; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-60h] BYREF

  v8 = a3;
  if ( (*(_BYTE *)(a1 + 168) & 0x10) != 0
    || *(_QWORD *)(a1 + 48) && a3 + *(_QWORD *)(a1 + 56) > *(_QWORD *)(a1 + 32)
    || a5 < a3 )
  {
    return 4294967283LL;
  }
  v10 = 0;
  *a6 = a3;
  if ( !a3 )
    goto LABEL_26;
  while ( 1 )
  {
    v11 = v8;
    v12 = *(_QWORD *)(a1 + 56) & 0xFLL;
    if ( 16 - v12 <= v8 )
      v11 = 16 - v12;
    *(_QWORD *)(a1 + 56) += v11;
    if ( ((*(_DWORD *)(a1 + 68) - 1) & 0xFFFFFFFD) != 0 )
      goto LABEL_13;
    sub_1E5DD0F9B40(a1 + v12, a1 + v12, a2, v11);
    if ( v11 + v12 == 16 || *(_QWORD *)(a1 + 56) == *(_QWORD *)(a1 + 32) )
    {
      v10 = sub_1E5DD12B960((__int64 *)(a1 + 72), (char *)a1, 0x10u, (char *)a1, &v17);
      if ( v10 )
        break;
    }
    v10 = sub_1E5DD12D970(a1, v12, v11, (__int64)a2, (__int64)a4);
    if ( v10 )
      goto LABEL_26;
LABEL_13:
    if ( (*(_DWORD *)(a1 + 68) & 0xFFFFFFFD) == 0 )
    {
      v10 = sub_1E5DD12D970(a1, v12, v11, (__int64)a2, (__int64)v18);
      if ( v10 )
        goto LABEL_26;
      sub_1E5DD0F9B40(a1 + v12, a1 + v12, v18, v11);
      memmove(a4, v18, v11);
      if ( v11 + v12 != 16 && *(_QWORD *)(a1 + 56) != *(_QWORD *)(a1 + 32) )
        goto LABEL_19;
      v10 = sub_1E5DD12B960((__int64 *)(a1 + 72), (char *)a1, 0x10u, (char *)a1, &v17);
      if ( v10 )
        break;
    }
    if ( v11 + v12 == 16 )
      goto LABEL_20;
LABEL_19:
    if ( *(_QWORD *)(a1 + 56) == *(_QWORD *)(a1 + 32) )
    {
LABEL_20:
      for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 64); ++i )
      {
        v14 = a1 - i;
        if ( (*(_BYTE *)(v14 + 31))++ != 0xFF )
          break;
      }
    }
    a2 = (_QWORD *)((char *)a2 + v11);
    a4 += v11;
    v8 -= v11;
    if ( !v8 )
      goto LABEL_26;
  }
  *(_DWORD *)(a1 + 168) |= 0x10u;
LABEL_26:
  sub_1E5DD1016B0(v18, 0x10u);
  return v10;
}

