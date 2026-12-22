// RVA 0x24a050  size 196 B  kind function
// class -
// symbol sub_1E5DCE4A050  category unknown
// body is Hex-Rays output, unmodified: 0024a050.c
// RVA 0x24A050  EA 0x1E5DCE4A050  size 196
// name sub_1E5DCE4A050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE4A050(__int64 a1, size_t **a2)
{
  size_t *v2; // rbx
  size_t *v4; // rbp
  size_t v5; // rdx
  size_t v6; // r8
  size_t v7; // rax
  __int64 i; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a2;
  v4 = a2[1];
  if ( *a2 == v4 )
    return a1;
  while ( 1 )
  {
    v5 = (size_t)v2;
    v6 = v2[2];
    if ( v2[3] > 0xF )
      v5 = *v2;
    v7 = 0;
    for ( i = 0xCBF29CE484222325uLL; v7 < v6; i = 0x100000001B3LL * (v9 ^ i) )
      v9 = *(unsigned __int8 *)(v5 + v7++);
    v10 = sub_1E5DCC10F60((_QWORD *)(a1 + 24), v12, v2, i)[1];
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 32);
    if ( v10 == *(_QWORD *)(a1 + 32) )
      break;
    v2 += 4;
    a1 = v10 + 48;
    if ( v2 == v4 )
      return a1;
  }
  return 0;
}

