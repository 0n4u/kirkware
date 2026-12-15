// RVA 0x511850  size 608 B  kind function
// class -
// symbol sub_1E5DD111850  category unclassified
// body is Hex-Rays output, unmodified: 00511850.c
// RVA 0x511850  EA 0x1E5DD111850  size 608
// name sub_1E5DD111850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111850(__int64 *a1, void *a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 result; // rax
  unsigned __int64 v11; // rsi
  __int16 v12; // r15
  __int64 v13; // rax
  unsigned __int64 i; // rcx
  unsigned __int16 v15; // si
  __int64 v16; // rax
  __int128 *v17; // [rsp+20h] [rbp-59h] BYREF
  __int16 v18; // [rsp+28h] [rbp-51h]
  unsigned __int16 v19; // [rsp+2Ah] [rbp-4Fh]
  LPVOID v20; // [rsp+30h] [rbp-49h] BYREF
  int v21; // [rsp+38h] [rbp-41h]
  __int128 v22; // [rsp+40h] [rbp-39h] BYREF
  __int128 v23; // [rsp+50h] [rbp-29h]
  __int128 v24; // [rsp+60h] [rbp-19h]

  v8 = *((unsigned __int16 *)a1 + 5);
  v9 = a3;
  if ( v8 < a3 )
    return 0;
  v17 = &v22;
  v11 = (unsigned __int16)(v8 + a4 - a3);
  v12 = 1;
  v21 = 65537;
  v20 = a2;
  v18 = 1;
  v19 = v8 + a4 - a3;
  if ( v11 > a4 + a3 )
  {
    LOWORD(v11) = a3 + a4;
    v19 = a3 + a4;
  }
  v13 = *a1;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memmove(&v22, (const void *)(v13 + 8 * (a3 - a4)), 8LL * (unsigned __int16)v11);
  if ( a5 )
  {
    result = sub_1E5DD10B0E0((__int64)&v17, a5);
    if ( (_DWORD)result )
      return result;
    v12 = HIWORD(v21);
    LOWORD(v11) = v19;
  }
  v19 = v12 + v11;
  if ( a6 )
    *(_QWORD *)(*a1 + 8 * v9 - 8) &= a6;
  for ( i = v9; i < *((unsigned __int16 *)a1 + 5); ++i )
    *(_QWORD *)(*a1 + 8 * i) = 0;
  result = sub_1E5DD10A4D0((__int64)&v17, (__int64)&v17, &v20);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD104F80(a1, a1, &v17);
    if ( !(_DWORD)result )
    {
      v19 = a4 + *((_WORD *)a1 + 5) - v9;
      v15 = v19;
      if ( v19 > a4 + v9 )
      {
        v15 = v9 + a4;
        v19 = v9 + a4;
      }
      v16 = *a1;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      memmove(&v22, (const void *)(v16 + 8 * (v9 - a4)), 8LL * v15);
      if ( a5 )
      {
        result = sub_1E5DD10B0E0((__int64)&v17, a5);
        if ( (_DWORD)result )
          return result;
        v15 = v19;
      }
      v19 = HIWORD(v21) + v15;
      if ( a6 )
        *(_QWORD *)(*a1 + 8 * v9 - 8) &= a6;
      for ( ; v9 < *((unsigned __int16 *)a1 + 5); ++v9 )
        *(_QWORD *)(*a1 + 8 * v9) = 0;
      result = sub_1E5DD10A4D0((__int64)&v17, (__int64)&v17, &v20);
      if ( !(_DWORD)result )
        return sub_1E5DD104F80(a1, a1, &v17);
    }
  }
  return result;
}

