// RVA 0x51d4e0  size 563 B  kind function
// class -
// symbol sub_1E5DD11D4E0  category unclassified
// body is Hex-Rays output, unmodified: 0051d4e0.c
// RVA 0x51D4E0  EA 0x1E5DD11D4E0  size 563
// name sub_1E5DD11D4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D4E0(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        _BYTE *a8)
{
  size_t v10; // rbx
  void *v11; // rax
  unsigned __int8 v12; // al
  int v13; // r15d
  void *v14; // rax
  unsigned __int8 v15; // al
  __int64 v16; // rdi
  __int64 v17; // rbp
  _BYTE *v19; // r14
  __int64 v20; // r14
  int v21; // eax
  __int64 result; // rax
  __int64 v23; // r14
  __int64 v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+B8h] [rbp+40h]

  if ( (a4 || a5) && !a6 )
    return 4294950784LL;
  if ( !a2 )
    return 4294950784LL;
  v10 = *(_QWORD *)(a1 + 8);
  if ( a4 )
  {
    v11 = sub_1E5DD101E70(a4);
    v12 = sub_1E5DD101B90((__int64)v11);
    if ( !v12 || a5 != (unsigned __int64)v12 )
      return 4294950784LL;
  }
  v13 = *(_DWORD *)(a1 + 228);
  if ( !v13 )
    v13 = a4;
  v14 = sub_1E5DD101E70(v13);
  v15 = sub_1E5DD101B90((__int64)v14);
  v16 = v15;
  if ( !v15 )
    return 4294950784LL;
  if ( a7 == -1 )
  {
    if ( v10 >= 2 * (unsigned __int64)v15 )
    {
      if ( v10 < 2 * (unsigned __int64)v15 + 2 )
        v17 = v10 - v15 - 2;
      else
        v17 = v15;
      goto LABEL_18;
    }
    return 4294950784LL;
  }
  if ( a7 < 0 )
    return 4294950784LL;
  v17 = a7;
  if ( (unsigned __int64)v15 + a7 + 2LL > v10 )
    return 4294950784LL;
LABEL_18:
  memset(a8, 0, v10);
  v25 = a1 + 16;
  v24 = sub_1E5DD1052E0(a1 + 16) - 1;
  v19 = &a8[v10 - v17 - v16];
  *(v19 - 2) = 1;
  v20 = (__int64)(v19 - 1);
  v29 = v20;
  v21 = a2(a3, v20, v17);
  if ( v21 )
    return (unsigned int)(v21 - 17536);
  v23 = v17 + v20;
  result = sub_1E5DD11A140(a6, a5, v29, v17, v23, v13);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD11CE00((__m128i *)&a8[(v24 & 7) == 0], v10 - v16 - ((v24 & 7) == 0) - 1, v23, v16, v13);
    if ( !(_DWORD)result )
    {
      *a8 &= 255 >> (8 * v10 - (sub_1E5DD1052E0(v25) - 1));
      *(_BYTE *)(v16 + v23) = -68;
      return sub_1E5DD11BB40(a1, (__int64)a2, a3, (__int64)a8, (__int64)a8);
    }
  }
  return result;
}

