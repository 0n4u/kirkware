// RVA 0x38c6d0  size 49 B  kind function
// class -
// symbol sub_1E5DCF8C6D0  category unclassified
// body is Hex-Rays output, unmodified: 0038c6d0.c
// RVA 0x38C6D0  EA 0x1E5DCF8C6D0  size 49
// name sub_1E5DCF8C6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C6D0(__int64 a1, int a2, int a3)
{
  int v3; // eax
  int v4; // ecx
  __int64 result; // rax
  signed int v6; // ecx

  v3 = *(_DWORD *)(a1 + 4LL * a3 + 428);
  if ( a2 < 0 )
  {
    result = -((v3 - a2 + 16) & 0xFFFFFFE0);
    if ( (int)result > 0 )
      return 0;
  }
  else
  {
    v4 = v3 + a2 + 16;
    result = 0;
    v6 = v4 & 0xFFFFFFE0;
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
  return result;
}

