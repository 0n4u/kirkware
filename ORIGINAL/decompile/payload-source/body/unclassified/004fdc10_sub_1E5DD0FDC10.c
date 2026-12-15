// RVA 0x4fdc10  size 813 B  kind function
// class -
// symbol sub_1E5DD0FDC10  category unclassified
// body is Hex-Rays output, unmodified: 004fdc10.c
// RVA 0x4FDC10  EA 0x1E5DD0FDC10  size 813
// name sub_1E5DD0FDC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FDC10(unsigned int a1, __int16 *a2, _BYTE *a3)
{
  __int16 v3; // r9
  int v5; // edi
  __int16 v6; // bx
  char v7; // r11^1
  unsigned int v8; // eax
  unsigned int v9; // r9d
  int v10; // edx
  int v11; // r8d
  int v12; // ecx

  v3 = *a2;
  if ( (a1 & 0x7F000000) != 0x3000000 )
    return 4294967161LL;
  v5 = a1 & 0x7FC00000;
  if ( (a1 & 0x7FC00000) == 0x3800000 )
  {
    if ( v3 == 4352 )
    {
      v6 = 4096;
      v7 = 17;
      goto LABEL_8;
    }
    return 4294967161LL;
  }
  if ( v5 != 62914560 )
    return 4294967161LL;
  v6 = v3 & 0x7000;
  if ( (v3 & 0x7000) != 0x2000 )
    return 4294967161LL;
  v7 = HIBYTE(*a2);
  if ( (unsigned int)(1 << (HIBYTE(v3) & 7)) <= 1 )
    return 4294967161LL;
LABEL_8:
  v8 = 16;
  v9 = 0;
  if ( (a1 & 0x3F0000) != 0 )
  {
    v10 = HIWORD(a1) & 0x3F;
LABEL_41:
    a1 = (unsigned __int8)a1;
    goto LABEL_42;
  }
  if ( v5 != 58720256 )
  {
    if ( v6 == 0x2000 )
      v10 = 1 << (v7 & 7);
    else
      LOBYTE(v10) = 0;
    goto LABEL_41;
  }
  a1 = (unsigned __int8)a1;
  v11 = (unsigned __int8)a1 | 0x2000000;
  switch ( v11 )
  {
    case 33554435:
      LOBYTE(v10) = 16;
      break;
    case 33554436:
      LOBYTE(v10) = 20;
      break;
    case 33554437:
      LOBYTE(v10) = 20;
      break;
    case 33554440:
      LOBYTE(v10) = 28;
      break;
    case 33554441:
      LOBYTE(v10) = 32;
      break;
    case 33554442:
      LOBYTE(v10) = 48;
      break;
    case 33554443:
      LOBYTE(v10) = 64;
      break;
    case 33554444:
      LOBYTE(v10) = 28;
      break;
    case 33554445:
      LOBYTE(v10) = 32;
      break;
    case 33554448:
      LOBYTE(v10) = 28;
      break;
    case 33554449:
      LOBYTE(v10) = 32;
      break;
    case 33554450:
      LOBYTE(v10) = 48;
      break;
    default:
      LOBYTE(v10) = 0;
      if ( v11 == 33554451 )
        LOBYTE(v10) = 64;
      break;
  }
LABEL_42:
  *a3 = v10;
  if ( (unsigned __int8)v10 < 4u )
    return 4294967162LL;
  if ( v5 == 58720256 )
  {
    v12 = a1 | 0x2000000;
    if ( v12 != 33554435 )
    {
      switch ( v12 )
      {
        case 33554436:
          v8 = 20;
          break;
        case 33554437:
          v8 = 20;
          break;
        case 33554440:
          v8 = 28;
          break;
        case 33554441:
          v8 = 32;
          break;
        case 33554442:
          v8 = 48;
          break;
        case 33554443:
          v8 = 64;
          break;
        case 33554444:
          v8 = 28;
          break;
        case 33554445:
          v8 = 32;
          break;
        case 33554448:
          v8 = 28;
          break;
        case 33554449:
          v8 = 32;
          break;
        case 33554450:
          v8 = 48;
          break;
        default:
          v8 = 0;
          if ( v12 == 33554451 )
            v8 = 64;
          break;
      }
    }
  }
  else if ( v6 == 0x2000 )
  {
    v8 = 1 << (v7 & 7);
  }
  else
  {
    v8 = 0;
  }
  if ( (unsigned __int8)v10 > v8 )
    return 4294967161LL;
  if ( (unsigned __int8)v10 > 0x40u )
    return (unsigned int)-134;
  return v9;
}

