// RVA 0x3753e0  size 109 B  kind function
// class -
// symbol sub_1E5DCF753E0  category unclassified
// body is Hex-Rays output, unmodified: 003753e0.c
// RVA 0x3753E0  EA 0x1E5DCF753E0  size 109
// name sub_1E5DCF753E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF753E0(int a1, int a2)
{
  unsigned __int64 v2; // r9
  signed int v3; // r10d
  __int64 v4; // rax
  unsigned __int64 v5; // rtt
  unsigned __int64 v6; // rcx
  __int64 result; // rax

  v2 = -(__int64)a2;
  if ( a2 >= 0 )
    v2 = a2;
  v3 = -(((a1 >> 31) & 0xFFFFFFFE) + 1);
  if ( a2 >= 0 )
    v3 = ((a1 >> 31) & 0xFFFFFFFE) + 1;
  if ( v2 )
  {
    v4 = -(__int64)a1;
    if ( a1 >= 0 )
      v4 = a1;
    v5 = (v2 >> 1) + (v4 << 16);
    v6 = v5 / v2;
    result = (unsigned int)-(__int128)(v5 / (unsigned __int128)v2);
    if ( v3 >= 0 )
      return (unsigned int)v6;
  }
  else
  {
    result = 2147483649LL;
    if ( v3 >= 0 )
      return 0x7FFFFFFF;
  }
  return result;
}

