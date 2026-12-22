// RVA 0x4d43e0  size 52 B  kind function
// class -
// symbol sub_1E5DD0D43E0  category crt-stl
// body is Hex-Rays output, unmodified: 004d43e0.c
// RVA 0x4D43E0  EA 0x1E5DD0D43E0  size 52
// name sub_1E5DD0D43E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D43E0(_WORD *a1, _WORD *a2, __int64 a3)
{
  __int64 i; // r8

  if ( !a3 )
    return 0;
  for ( i = a3 - 1; i; --i )
  {
    if ( !*a1 )
      break;
    if ( *a1 != *a2 )
      break;
    ++a1;
    ++a2;
  }
  return (unsigned __int16)*a1 - (unsigned int)(unsigned __int16)*a2;
}

