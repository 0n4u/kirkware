// RVA 0x377650  size 141 B  kind function
// class -
// symbol sub_1E5DCF77650  category unclassified
// body is Hex-Rays output, unmodified: 00377650.c
// RVA 0x377650  EA 0x1E5DCF77650  size 141
// name sub_1E5DCF77650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77650(int a1, int a2, int a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r11
  unsigned int v5; // ecx
  __int64 v6; // r10
  int v7; // r9d
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rtt
  unsigned __int64 v10; // rcx
  __int64 result; // rax

  v3 = a3;
  v4 = -(__int64)a1;
  if ( a1 >= 0 )
    v4 = a1;
  v5 = ((a1 >> 31) & 0xFFFFFFFE) + 1;
  v6 = -(__int64)a2;
  if ( a2 >= 0 )
    v6 = a2;
  v7 = -v5;
  if ( a2 >= 0 )
    v7 = v5;
  if ( a3 < 0 )
    v7 = -v7;
  v8 = -(__int64)a3;
  if ( (v3 & 0x80000000) == 0LL )
    v8 = v3;
  if ( v8 )
  {
    v9 = v4 * v6 + (v8 >> 1);
    v10 = v9 / v8;
    result = (unsigned int)-(__int128)(v9 / (unsigned __int128)v8);
    if ( v7 >= 0 )
      return (unsigned int)v10;
  }
  else
  {
    result = 2147483649LL;
    if ( v7 >= 0 )
      return 0x7FFFFFFF;
  }
  return result;
}

