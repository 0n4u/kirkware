// RVA 0x513d30  size 563 B  kind function
// class -
// symbol sub_1E5DD113D30  category unclassified
// body is Hex-Rays output, unmodified: 00513d30.c
// RVA 0x513D30  EA 0x1E5DD113D30  size 563
// name sub_1E5DD113D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD113D30(unsigned int a1, unsigned __int16 a2, _QWORD *a3, _DWORD *a4, int *a5)
{
  int v5; // r11d
  unsigned int v6; // r10d
  int v7; // edx
  int v9; // ecx

  v5 = a2;
  v6 = a1 & 0xFFC07FFF;
  v7 = 6;
  if ( (a1 & 0x7F000000) != 0x5000000 )
    v6 = a1;
  if ( (v6 & 0x7F000000) != 0x4000000 && (v6 & 0x7F000000) != 0x5000000 )
  {
    if ( v6 == 62915072 )
    {
LABEL_6:
      *a4 = 1;
      goto LABEL_27;
    }
    return 4294967162LL;
  }
  if ( v6 > 0x4C01100 )
  {
    switch ( v6 )
    {
      case 0x4C01200u:
        *a4 = 4;
        break;
      case 0x4C01300u:
        *a4 = 9;
        break;
      case 0x5000500u:
        *a4 = 11;
        break;
      case 0x5400100u:
        *a4 = 8;
        break;
      case 0x5400200u:
        *a4 = 6;
        break;
      default:
        return 4294967162LL;
    }
  }
  else if ( v6 == 79696128 )
  {
    *a4 = 3;
  }
  else if ( ((v6 - 71319552) & 0xFFFFFEFF) != 0 )
  {
    switch ( v6 )
    {
      case 0x4404400u:
        goto LABEL_6;
      case 0x4800100u:
        *a4 = 7;
        break;
      case 0x4C01000u:
        *a4 = 5;
        break;
      default:
        return 4294967162LL;
    }
  }
  else
  {
    *a4 = 2;
  }
LABEL_27:
  switch ( v5 )
  {
    case 8196:
      v7 = 7;
      break;
    case 8961:
      if ( *a3 == 64 )
      {
        v7 = 3;
      }
      else
      {
        v7 = 4;
        if ( *a3 == 128 )
          *a3 = 192;
      }
      break;
    case 9216:
      v7 = 2;
      break;
    case 9219:
      v7 = 5;
      break;
    case 9222:
      break;
    default:
      return 4294967162LL;
  }
  if ( a5 )
    *a5 = v7;
  if ( v6 != 75497728 && v6 != 83887360 || (_WORD)v5 != 8196 )
  {
    if ( (v9 = 73, v6 != 88080640) && v6 != 88080896 && v6 != 79696640
      || (unsigned __int16)(v5 - 9216) > 6u
      || !_bittest(&v9, (unsigned __int16)(v5 - 9216)) )
    {
      if ( v6 != 79695872
        && v6 != 79696128
        && v6 != 79696384
        && v6 != 71320576
        && v6 != 71319552
        && v6 != 71319808
        && v6 != 62915072
        || ((unsigned __int16)(v5 - 9216) > 6u || !_bittest(&v9, (unsigned __int16)(v5 - 9216))) && (_WORD)v5 != 8961 )
      {
        return 4294967162LL;
      }
    }
  }
  return 0;
}

