// RVA 0x4d7360  size 154 B  kind function
// class -
// symbol sub_1E5DD0D7360  category unclassified
// body is Hex-Rays output, unmodified: 004d7360.c
// RVA 0x4D7360  EA 0x1E5DD0D7360  size 154
// name sub_1E5DD0D7360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0D7360(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // al
  _BYTE *v3; // r8
  unsigned __int8 v4; // cl
  _OWORD v6[2]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *a2;
  v3 = a1;
  memset(v6, 0, sizeof(v6));
  for ( ; v2; ++a2 )
  {
    _bittestandset((signed __int32 *)v6, v2);
    v2 = a2[1];
  }
  v4 = *a1;
  if ( !*v3 )
    return nullptr;
  while ( ((*((_BYTE *)v6 + ((unsigned __int64)v4 >> 3)) >> (v4 & 7)) & 1) == 0 )
  {
    v4 = *++v3;
    if ( !v4 )
      return nullptr;
  }
  return v3;
}

