// RVA 0xf2d0  size 69 B  kind function
// class -
// symbol sub_1E5DCC0F2D0  category unclassified
// body is Hex-Rays output, unmodified: 0000f2d0.c
// RVA 0xF2D0  EA 0x1E5DCC0F2D0  size 69
// name sub_1E5DCC0F2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F2D0(_QWORD *a1)
{
  _QWORD *v1; // r8
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = a1;
  v2 = a1[2];
  if ( a1[3] > 0xFu )
    v1 = (_QWORD *)*a1;
  v3 = 0;
  for ( result = 0xCBF29CE484222325uLL; v3 < v2; result = 0x100000001B3LL * (v5 ^ result) )
    v5 = *((unsigned __int8 *)v1 + v3++);
  return result;
}

