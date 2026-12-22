// RVA 0xf690  size 69 B  kind function
// class -
// symbol sub_1E5DCC0F690  category crt-stl
// body is Hex-Rays output, unmodified: 0000f690.c
// RVA 0xF690  EA 0x1E5DCC0F690  size 69
// name sub_1E5DCC0F690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0F690(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v3 = 0;
  for ( result = 0xCBF29CE484222325uLL; v3 < v2; result = 0x100000001B3LL * (v5 ^ result) )
    v5 = *((unsigned __int8 *)a2 + v3++);
  return result;
}

