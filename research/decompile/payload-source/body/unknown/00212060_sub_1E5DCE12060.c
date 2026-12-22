// RVA 0x212060  size 92 B  kind function
// class -
// symbol sub_1E5DCE12060  category unknown
// body is Hex-Rays output, unmodified: 00212060.c
// RVA 0x212060  EA 0x1E5DCE12060  size 92
// name sub_1E5DCE12060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCE12060(_BYTE *a1)
{
  _BYTE *v1; // r8
  char v3; // al

  v1 = a1;
  if ( *a1 != 37 )
    return a1;
  v3 = 37;
  while ( ((unsigned __int8)(v3 - 65) > 0x19u || ((1 << (v3 - 65)) & 0x900) != 0)
       && ((unsigned __int8)(v3 - 97) > 0x19u || ((1 << (v3 - 97)) & 0x2480A80) != 0) )
  {
    v3 = *++v1;
    if ( !v3 )
      return v1;
  }
  return v1 + 1;
}

