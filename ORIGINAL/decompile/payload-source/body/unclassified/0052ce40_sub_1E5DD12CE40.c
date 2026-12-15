// RVA 0x52ce40  size 778 B  kind function
// class -
// symbol sub_1E5DD12CE40  category unclassified
// body is Hex-Rays output, unmodified: 0052ce40.c
// RVA 0x52CE40  EA 0x1E5DD12CE40  size 778
// name sub_1E5DD12CE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12CE40(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        _QWORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r15
  __int64 result; // rax
  unsigned __int64 v11; // rax
  char v12; // al
  _BYTE *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // ebp
  unsigned __int64 v16; // rdi
  char v17; // al
  _BYTE *v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // ebp
  char v21; // al
  size_t v22; // [rsp+30h] [rbp-68h] BYREF
  __int128 v23; // [rsp+38h] [rbp-60h] BYREF

  v6 = a4;
  v7 = a3;
  v8 = a2;
  v23 = 0;
  if ( a5 < a3 )
    return 4294967274LL;
  *a6 = a3;
  if ( !a3 )
    return 0;
  if ( a4 > a2 && (char *)a4 - (char *)a2 < a3 )
    return 4294967276LL;
  v11 = *(_QWORD *)(a1 + 352);
  if ( v11 + a3 < v11 || v11 + a3 > 0xFFFFFFFE0LL )
    return 4294967276LL;
  if ( !v11 && (*(_BYTE *)(a1 + 360) & 0xF) != 0 )
  {
    v12 = *(_BYTE *)(a1 + 417);
    v13 = (_BYTE *)(a1 + 400);
    if ( v12 )
    {
      if ( v12 == 2 )
        sub_1E5DD128850(v13, (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
    }
    else
    {
      sub_1E5DD12C2B0(v13, a1 + 400, a1 + 96);
    }
  }
  v14 = *(_QWORD *)(a1 + 352);
  v15 = v14 & 0xF;
  if ( (v14 & 0xF) != 0 )
  {
    v16 = 16 - (*(_QWORD *)(a1 + 352) & 0xFLL);
    if ( v16 > v7 )
      v16 = v7;
    result = sub_1E5DD12C1E0(a1, (char *)&v23, *(_QWORD *)(a1 + 352) & 0xFLL, v16, v8, v6);
    if ( (_DWORD)result )
      return result;
    if ( v16 + v15 == 16 )
    {
      v17 = *(_BYTE *)(a1 + 417);
      v18 = (_BYTE *)(a1 + 400);
      if ( v17 )
      {
        if ( v17 == 2 )
          sub_1E5DD128850(v18, (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
      }
      else
      {
        sub_1E5DD12C2B0(v18, a1 + 400, a1 + 96);
      }
    }
    v7 -= v16;
    v8 = (_QWORD *)((char *)v8 + v16);
    v6 = (_QWORD *)((char *)v6 + v16);
    v14 = v16 + *(_QWORD *)(a1 + 352);
  }
  *(_QWORD *)(a1 + 352) = v7 + v14;
  if ( v7 < 0x10 )
  {
LABEL_36:
    if ( !v7
      || (*(_DWORD *)(a1 + 396) = _byteswap_ulong(_byteswap_ulong(*(_DWORD *)(a1 + 396)) + 1),
          result = sub_1E5DD12C1E0(a1, (char *)&v23, 0, v7, v8, v6),
          !(_DWORD)result) )
    {
      sub_1E5DD1016B0(&v23, 0x10u);
      return 0;
    }
  }
  else
  {
    while ( 1 )
    {
      v19 = _byteswap_ulong(*(_DWORD *)(a1 + 396)) + 1;
      v22 = 0;
      *(_DWORD *)(a1 + 396) = _byteswap_ulong(v19);
      v20 = sub_1E5DD12B960((__int64 *)a1, (char *)(a1 + 384), 0x10u, (char *)&v23, &v22);
      if ( v20 )
        break;
      if ( !*(_BYTE *)(a1 + 416) )
        sub_1E5DD0F9B40(a1 + 400, a1 + 400, v8, 0x10u);
      sub_1E5DD0F9B40((__int64)v6, (__int64)&v23, v8, 0x10u);
      if ( *(_BYTE *)(a1 + 416) == 1 )
        sub_1E5DD0F9B40(a1 + 400, a1 + 400, v6, 0x10u);
      v21 = *(_BYTE *)(a1 + 417);
      if ( v21 )
      {
        if ( v21 == 2 )
          sub_1E5DD128850((_BYTE *)(a1 + 400), (__int8 *)(a1 + 400), (__int8 *)(a1 + 224));
      }
      else
      {
        sub_1E5DD12C2B0((_QWORD *)(a1 + 400), a1 + 400, a1 + 96);
      }
      v7 -= 16LL;
      v8 += 2;
      v6 += 2;
      if ( v7 < 0x10 )
        goto LABEL_36;
    }
    sub_1E5DD1016B0(&v23, 0x10u);
    return v20;
  }
  return result;
}

