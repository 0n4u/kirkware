// RVA 0xcea80  size 243 B  kind function
// class -
// symbol sub_1E5DCCCEA80  category unclassified
// body is Hex-Rays output, unmodified: 000cea80.c
// RVA 0xCEA80  EA 0x1E5DCCCEA80  size 243
// name sub_1E5DCCCEA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCEA80(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbp
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 i; // rbx

  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v7 = a3;
    v8 = *(_QWORD *)(a1 + 8);
    if ( a4 != v8 )
    {
      v9 = a4 - a3;
      do
      {
        sub_1E5DCC1EB30(v7, v9 + v7);
        sub_1E5DCC1EB30(v7 + 32, v7 + v9 + 32);
        sub_1E5DCC1EB30(v7 + 64, v7 + v9 + 64);
        *(_DWORD *)(v7 + 96) = *(_DWORD *)(v9 + v7 + 96);
        sub_1E5DCC1EB30(v7 + 104, v7 + v9 + 104);
        v7 += 136;
      }
      while ( v9 + v7 != v8 );
    }
    v10 = *(_QWORD *)(a1 + 8);
    for ( i = v7; i != v10; i += 136 )
      sub_1E5DCC9D6F0(i);
    *(_QWORD *)(a1 + 8) = v7;
    *a2 = a3;
    return a2;
  }
}

