// RVA 0x528f90  size 47 B  kind function
// class -
// symbol sub_1E5DD128F90  category unclassified
// body is Hex-Rays output, unmodified: 00528f90.c
// RVA 0x528F90  EA 0x1E5DD128F90  size 47
// name sub_1E5DD128F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD128F90(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rdx

  v1 = 0x8000000000000000uLL;
  result = 0;
  while ( (v1 & a1) == 0 )
  {
    v3 = v1 >> 1;
    if ( (v3 & a1) != 0 )
      return ++result;
    v1 = v3 >> 1;
    result += 2LL;
    if ( result >= 0x40 )
      return result;
  }
  return result;
}

