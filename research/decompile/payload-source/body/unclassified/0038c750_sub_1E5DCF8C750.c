// RVA 0x38c750  size 59 B  kind function
// class -
// symbol sub_1E5DCF8C750  category unclassified
// body is Hex-Rays output, unmodified: 0038c750.c
// RVA 0x38C750  EA 0x1E5DCF8C750  size 59
// name sub_1E5DCF8C750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C750(__int64 a1, int a2, int a3)
{
  int v3; // r8d
  __int64 result; // rax
  signed int v5; // edx
  unsigned int v6; // r8d

  v3 = *(_DWORD *)(a1 + 4LL * a3 + 428);
  if ( a2 < 0 )
  {
    v6 = (v3 - a2) & 0xFFFFFFC0;
    result = -32 - v6;
    if ( (int)(-32 - v6) > 0 )
      return 4294967264LL;
  }
  else
  {
    result = 32;
    v5 = (v3 + a2) & 0xFFFFFFC0;
    if ( v5 >= -32 )
      return (unsigned int)(v5 + 32);
  }
  return result;
}

