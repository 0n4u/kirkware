// RVA 0x2e7860  size 172 B  kind function
// class -
// symbol sub_1E5DCEE7860  category unknown
// body is Hex-Rays output, unmodified: 002e7860.c
// RVA 0x2E7860  EA 0x1E5DCEE7860  size 172
// name sub_1E5DCEE7860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEE7860(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // r11
  _QWORD *i; // r9
  _QWORD *v5; // r8
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax
  __int64 j; // rdx
  __int64 v9; // rcx

  v2 = *(_QWORD **)(a2 + 8);
  v3 = 0;
  for ( i = *(_QWORD **)a2; i != v2; v3 ^= (v3 >> 2) + 2654435769u + (v3 << 6) + j )
  {
    v5 = i;
    v6 = i[2];
    if ( i[3] > 0xFu )
      v5 = (_QWORD *)*i;
    v7 = 0;
    for ( j = 0xCBF29CE484222325uLL; v7 < v6; j = 0x100000001B3LL * (v9 ^ j) )
      v9 = *((unsigned __int8 *)v5 + v7++);
    i += 4;
  }
  return v3;
}

