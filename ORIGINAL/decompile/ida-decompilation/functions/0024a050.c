// RVA 0x24A050  EA 0x1E5DCE4A050  size 196
// name sub_1E5DCE4A050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE4A050(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rbp
  _QWORD *v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int64 i; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD **)a2;
  v4 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD **)a2 == v4 )
    return a1;
  while ( 1 )
  {
    v5 = v2;
    v6 = v2[2];
    if ( v2[3] > 0xFu )
      v5 = (_QWORD *)*v2;
    v7 = 0;
    for ( i = 0xCBF29CE484222325uLL; v7 < v6; i = 0x100000001B3LL * (v9 ^ i) )
      v9 = *((unsigned __int8 *)v5 + v7++);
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

