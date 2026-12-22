// RVA 0x3acb10  size 155 B  kind function
// class -
// symbol sub_1E5DCFACB10  category unclassified
// body is Hex-Rays output, unmodified: 003acb10.c
// RVA 0x3ACB10  EA 0x1E5DCFACB10  size 155
// name sub_1E5DCFACB10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFACB10(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  bool v3; // bl
  __int64 v4; // r15
  int v5; // edi
  __int64 v7; // rsi
  _QWORD *v8; // r14

  v2 = *(int *)(a1 + 412);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 416);
  v5 = 0;
  if ( v2 <= 0 )
    return 0;
  v7 = 0;
  v8 = *(_QWORD **)(a1 + 416);
  while ( !v3 )
  {
    v3 = (unsigned int)sub_1E5DD16BEE0(*v8, a2) == 0;
    ++v5;
    ++v7;
    v8 += 3;
    if ( v7 >= v2 )
    {
      if ( !v3 )
        return 0;
      return v4 + 8 * (3LL * v5 - 3);
    }
  }
  return v4 + 8 * (3LL * v5 - 3);
}

