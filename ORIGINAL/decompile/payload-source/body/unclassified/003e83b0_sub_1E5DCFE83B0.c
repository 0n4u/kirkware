// RVA 0x3e83b0  size 107 B  kind function
// class -
// symbol sub_1E5DCFE83B0  category unclassified
// body is Hex-Rays output, unmodified: 003e83b0.c
// RVA 0x3E83B0  EA 0x1E5DCFE83B0  size 107
// name sub_1E5DCFE83B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCFE83B0(_BYTE *a1, _BYTE *a2)
{
  _BYTE *v2; // r8
  __int64 v3; // rax

  v2 = a2;
  if ( !a1 )
    return !a2;
  if ( !a2 )
    return 0;
  for ( ; *a1; ++v2 )
  {
    v3 = (unsigned __int8)*v2;
    if ( !(_BYTE)v3 )
      break;
    if ( byte_1E5DD1AEDD0[(unsigned __int8)*a1] != byte_1E5DD1AEDD0[v3] )
      return 0;
    ++a1;
  }
  return (*v2 != 0) ^ (unsigned int)(*a1 == 0);
}

