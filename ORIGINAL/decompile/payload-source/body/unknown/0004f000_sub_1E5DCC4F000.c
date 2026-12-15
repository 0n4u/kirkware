// RVA 0x4f000  size 98 B  kind function
// class -
// symbol sub_1E5DCC4F000  category unknown
// body is Hex-Rays output, unmodified: 0004f000.c
// RVA 0x4F000  EA 0x1E5DCC4F000  size 98
// name sub_1E5DCC4F000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC4F000(__int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  unsigned __int64 v3; // r8
  unsigned __int64 result; // rax
  int v5; // edx

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC4F230();
  v2 = *a1;
  v3 = (a2 + 31) >> 5;
  result = (a1[1] - *a1) >> 2;
  if ( v3 < result )
  {
    result = v2 + 4 * v3;
    if ( result != a1[1] )
      a1[1] = result;
  }
  a1[3] = a2;
  v5 = a2 & 0x1F;
  if ( v5 )
  {
    result = (unsigned int)((1 << v5) - 1);
    *(_DWORD *)(v2 + 4 * v3 - 4) &= result;
  }
  return result;
}

