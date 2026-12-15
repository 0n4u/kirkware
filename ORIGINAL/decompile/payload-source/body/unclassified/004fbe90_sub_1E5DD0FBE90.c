// RVA 0x4fbe90  size 1161 B  kind function
// class -
// symbol sub_1E5DD0FBE90  category unclassified
// body is Hex-Rays output, unmodified: 004fbe90.c
// RVA 0x4FBE90  EA 0x1E5DD0FBE90  size 1161
// name sub_1E5DD0FBE90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FBE90(unsigned __int16 a1, unsigned int a2, int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // ecx
  int v8; // eax
  unsigned int v9; // r8d
  unsigned __int64 v10; // r9
  unsigned int v11; // edx
  int v12; // esi
  unsigned int v13; // r10d
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int64 v16; // r11
  int v17; // ecx
  int v18; // eax

  if ( a3 != a2 )
  {
    v5 = a3 & 0xFFFFFF00;
    if ( (((a3 & 0xFFFFFF00) - 100663808) & 0xFFFFEEFF) == 0 && v5 != 100667904
      || (a3 & 0xFFFFFE00) == 0x6000600
      || v5 == 100665600
      || (a3 & 0xFFFFFE00) == 0x6000400 )
    {
      if ( (v6 = a2 & 0xFFFFFF00, (((a2 & 0xFFFFFF00) - 100663808) & 0xFFFFEEFF) == 0) && v6 != 100667904
        || (a2 & 0xFFFFFE00) == 0x6000600
        || v6 == 100665600
        || (a2 & 0xFFFFFE00) == 0x6000400 )
      {
        if ( (_BYTE)a2 && ((unsigned __int8)a2 | 0x2000000) == 0x20000FF )
          return v6 == v5;
      }
    }
    v8 = a2 & 0x7F000000;
    if ( (a2 & 0x7F000000) == 0x5000000 )
    {
      if ( (a3 & 0x7F000000) == 0x5000000 && ((a3 ^ a2) & 0xFFC07FFF) == 0 && (a2 & 0x8000) != 0 )
        return (unsigned __int8)(BYTE2(a2) & 0x3F) <= (unsigned __int8)(BYTE2(a3) & 0x3F);
      return 0;
    }
    if ( v8 != 50331648 )
    {
      if ( v8 == 150994944 && (a2 & 0xF600FFFF | 0x8000000) == 0x8000000 && (a3 & 0x7F000000) == 0x9000000 )
        return (a3 & 0xF6FF0000 | 0x9000000) == a2;
      return 0;
    }
    if ( (a3 & 0x7F000000) != 0x3000000 || ((a3 ^ a2) & 0xFFC07FFF) != 0 || (unsigned int)sub_1E5DD0FDF40(a2, a1) )
      return 0;
    v11 = 16;
    v12 = v9 & 0x7FC00000;
    v13 = 0;
    if ( (v9 & 0x3F0000) != 0 )
    {
      v14 = (unsigned __int8)v9;
      v15 = HIWORD(v9);
      v16 = BYTE2(v9) & 0x3F;
    }
    else
    {
      if ( v12 == 58720256 )
      {
        v14 = (unsigned __int8)v9;
        v17 = (unsigned __int8)v9 | 0x2000000;
        switch ( v17 )
        {
          case 33554435:
            v16 = 16;
            break;
          case 33554436:
            v16 = 20;
            break;
          case 33554437:
            v16 = 20;
            break;
          case 33554440:
            v16 = 28;
            break;
          case 33554441:
            v16 = 32;
            break;
          case 33554442:
            v16 = 48;
            break;
          case 33554443:
            v16 = 64;
            break;
          case 33554444:
            v16 = 28;
            break;
          case 33554445:
            v16 = 32;
            break;
          case 33554448:
            v16 = 28;
            break;
          case 33554449:
            v16 = 32;
            break;
          case 33554450:
            v16 = 48;
            break;
          default:
            v16 = 0;
            if ( v17 == 33554451 )
              v16 = 64;
            break;
        }
      }
      else
      {
        if ( v12 == 62914560 && (a1 & 0x7000) == 0x2000 )
          v16 = (unsigned int)(1 << (HIBYTE(a1) & 7));
        else
          v16 = 0;
        v14 = (unsigned __int8)v9;
      }
      v15 = HIWORD(v9);
    }
    if ( v12 == 58720256 )
    {
      v18 = v14 | 0x2000000;
      if ( v18 != 33554435 )
      {
        switch ( v18 )
        {
          case 33554436:
            v11 = 20;
            break;
          case 33554437:
            v11 = 20;
            break;
          case 33554440:
            v11 = 28;
            break;
          case 33554441:
            v11 = 32;
            break;
          case 33554442:
            v11 = 48;
            break;
          case 33554443:
            v11 = 64;
            break;
          case 33554444:
            v11 = 28;
            break;
          case 33554445:
            v11 = 32;
            break;
          case 33554448:
            v11 = 28;
            break;
          case 33554449:
            v11 = 32;
            break;
          case 33554450:
            v11 = 48;
            break;
          default:
            v11 = 0;
            if ( v18 == 33554451 )
              v11 = 64;
            break;
        }
      }
    }
    else if ( v12 == 62914560 && (a1 & 0x7000) == 0x2000 )
    {
      v11 = 1 << (HIBYTE(a1) & 7);
    }
    else
    {
      v11 = 0;
    }
    if ( (v10 & 0x3F0000) == 0 )
    {
      LOBYTE(v13) = v16 == v11;
      return v13;
    }
    if ( (v15 & 0x3F) != 0 || (BYTE2(v10) & 0x3F) != (unsigned __int64)v11 )
    {
      if ( (v10 & 0x8000) != 0 )
      {
        LOBYTE(v13) = ((v10 >> 16) & 0x3F) <= v16;
        return v13;
      }
      return 0;
    }
  }
  return 1;
}

