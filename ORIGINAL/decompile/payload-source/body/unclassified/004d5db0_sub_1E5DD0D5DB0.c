// RVA 0x4d5db0  size 185 B  kind function
// class -
// symbol sub_1E5DD0D5DB0  category unclassified
// body is Hex-Rays output, unmodified: 004d5db0.c
// RVA 0x4D5DB0  EA 0x1E5DD0D5DB0  size 185
// name sub_1E5DD0D5DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D5DB0(unsigned __int8 *a1, unsigned __int8 *a2)
{
  unsigned __int8 v2; // al
  unsigned __int8 *v3; // r8
  unsigned int v4; // ecx
  int v5; // r9d
  unsigned int v6; // ecx
  _OWORD v8[2]; // [rsp+0h] [rbp-38h] BYREF

  v2 = *a2;
  v3 = a1;
  memset(v8, 0, sizeof(v8));
  for ( ; v2; ++a2 )
  {
    _bittestandset((signed __int32 *)v8, v2);
    v2 = a2[1];
  }
  v4 = *a1;
  if ( !(_BYTE)v4 )
    return 0;
  v5 = 0;
  if ( ((*((_BYTE *)v8 + ((unsigned __int64)v4 >> 3)) >> (v4 & 7)) & 1) != 0 )
  {
    do
    {
      v6 = *++v3;
      ++v5;
    }
    while ( ((*((_BYTE *)v8 + ((unsigned __int64)v6 >> 3)) >> (v6 & 7)) & 1) != 0 );
  }
  return v5;
}

