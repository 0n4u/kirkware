// RVA 0x3e6ed0  size 45 B  kind function
// class -
// symbol sub_1E5DCFE6ED0  category unclassified
// body is Hex-Rays output, unmodified: 003e6ed0.c
// RVA 0x3E6ED0  EA 0x1E5DCFE6ED0  size 45
// name sub_1E5DCFE6ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6ED0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  unsigned __int64 v4; // rcx

  v3 = *(_QWORD **)(a2 + 16);
  if ( !v3[6] )
  {
    if ( a3 <= 0 )
      return 0;
    v4 = v3[5];
    if ( a3 <= v4 )
    {
      v3[4] += a3;
      v3[5] = v4 - a3;
      return 0;
    }
  }
  return 26;
}

