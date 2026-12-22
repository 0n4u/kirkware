// RVA 0x4348a0  size 37 B  kind function
// class -
// symbol sub_1E5DD0348A0  category unclassified
// body is Hex-Rays output, unmodified: 004348a0.c
// RVA 0x4348A0  EA 0x1E5DD0348A0  size 37
// name sub_1E5DD0348A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0348A0(char *a1)
{
  char v1; // al

  if ( !a1 )
    return 1;
  v1 = *a1;
  if ( !*a1 )
    return 1;
  while ( 1 )
  {
    ++a1;
    if ( v1 < 0 )
      break;
    v1 = *a1;
    if ( !*a1 )
      return 1;
  }
  return 0;
}

