// RVA 0x3e8330  size 113 B  kind function
// class -
// symbol sub_1E5DCFE8330  category unclassified
// body is Hex-Rays output, unmodified: 003e8330.c
// RVA 0x3E8330  EA 0x1E5DCFE8330  size 113
// name sub_1E5DCFE8330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE8330(_BYTE *a1, char *a2)
{
  char *v2; // r9
  int v3; // r10d
  unsigned int v4; // r11d
  int v5; // r8d

  v2 = a2;
  if ( !a1 )
    return a2 != nullptr;
  if ( !a2 )
    return 1;
  LOBYTE(v3) = *a2;
  v4 = (char)*a1 ^ *a2;
  if ( *a1 )
  {
    do
    {
      if ( !(_BYTE)v3 )
        break;
      v5 = (v2++)[a1 - a2 + 1];
      v3 = *v2;
      v4 |= v3 ^ v5;
    }
    while ( (_BYTE)v5 );
  }
  return v4;
}

