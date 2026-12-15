// RVA 0x38c600  size 85 B  kind function
// class -
// symbol sub_1E5DCF8C600  category unclassified
// body is Hex-Rays output, unmodified: 0038c600.c
// RVA 0x38C600  EA 0x1E5DCF8C600  size 85
// name sub_1E5DCF8C600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C600(_DWORD *a1, int a2, int a3)
{
  __int64 v3; // rax
  int v4; // r9d
  unsigned int v5; // r8d
  int v6; // r10d
  unsigned int v7; // eax
  __int64 result; // rax

  v3 = a3;
  v4 = -a1[186];
  v5 = a1[187];
  v6 = a1[v3 + 107];
  v7 = a1[188] - v5;
  if ( a2 < 0 )
  {
    result = -(v5 + (v4 & (v6 + v7 - a2)));
    if ( (int)result > 0 )
      return -v5;
  }
  else
  {
    if ( (int)(v5 + (v4 & (a2 + v6 + v7))) >= 0 )
      v5 += v4 & (a2 + v6 + v7);
    return v5;
  }
  return result;
}

