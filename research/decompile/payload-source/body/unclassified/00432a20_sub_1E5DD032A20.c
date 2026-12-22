// RVA 0x432a20  size 274 B  kind function
// class -
// symbol sub_1E5DD032A20  category unclassified
// body is Hex-Rays output, unmodified: 00432a20.c
// RVA 0x432A20  EA 0x1E5DD032A20  size 274
// name sub_1E5DD032A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD032A20(_BYTE *a1)
{
  int result; // eax
  char v2; // dl
  char v3; // dl
  char v4; // dl
  char v5; // dl
  char v6; // dl
  char v7; // dl
  char v8; // dl
  char v9; // dl

  result = 0;
  if ( *a1 == 114 )
  {
    result = 256;
  }
  else if ( *a1 != 45 )
  {
    result = 0x1000000;
  }
  v2 = a1[1];
  if ( v2 == 119 )
  {
    result |= 0x80u;
  }
  else if ( v2 != 45 )
  {
    result |= 0x1000000u;
  }
  v3 = a1[2];
  switch ( v3 )
  {
    case 'x':
      result |= 0x40u;
      break;
    case 's':
      result |= 0x840u;
      break;
    case 'S':
      result |= 0x800u;
      break;
    default:
      if ( v3 != 45 )
        result |= 0x1000000u;
      break;
  }
  v4 = a1[3];
  if ( v4 == 114 )
  {
    result |= 0x20u;
  }
  else if ( v4 != 45 )
  {
    result |= 0x1000000u;
  }
  v5 = a1[4];
  if ( v5 == 119 )
  {
    result |= 0x10u;
  }
  else if ( v5 != 45 )
  {
    result |= 0x1000000u;
  }
  v6 = a1[5];
  switch ( v6 )
  {
    case 'x':
      result |= 8u;
      break;
    case 's':
      result |= 0x408u;
      break;
    case 'S':
      result |= 0x400u;
      break;
    default:
      if ( v6 != 45 )
        result |= 0x1000000u;
      break;
  }
  v7 = a1[6];
  if ( v7 == 114 )
  {
    result |= 4u;
  }
  else if ( v7 != 45 )
  {
    result |= 0x1000000u;
  }
  v8 = a1[7];
  if ( v8 == 119 )
  {
    result |= 2u;
  }
  else if ( v8 != 45 )
  {
    result |= 0x1000000u;
  }
  v9 = a1[8];
  switch ( v9 )
  {
    case 'x':
      return result | 1;
    case 't':
      return result | 0x201;
    case 'T':
      return result | 0x200;
  }
  if ( v9 != 45 )
    return result | 0x1000000;
  return result;
}

