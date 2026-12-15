// RVA 0xee8a0  size 675 B  kind function
// class -
// symbol sub_1E5DCCEE8A0  category unclassified
// body is Hex-Rays output, unmodified: 000ee8a0.c
// RVA 0xEE8A0  EA 0x1E5DCCEE8A0  size 675
// name sub_1E5DCCEE8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCEE8A0(unsigned __int16 a1)
{
  char result; // al

  if ( a1 > 0x190u )
  {
    switch ( a1 )
    {
      case 0x191u:
      case 0x192u:
      case 0x193u:
      case 0x194u:
      case 0x195u:
      case 0x196u:
      case 0x197u:
      case 0x198u:
      case 0x199u:
      case 0x19Au:
      case 0x19Bu:
      case 0x19Cu:
      case 0x19Du:
      case 0x19Eu:
      case 0x19Fu:
      case 0x1A0u:
      case 0x1A1u:
      case 0x1A6u:
      case 0x1A7u:
      case 0x1A8u:
      case 0x1ACu:
      case 0x1ADu:
      case 0x1AFu:
      case 0x1F4u:
      case 0x1F5u:
      case 0x1F6u:
      case 0x1F7u:
      case 0x1F8u:
      case 0x1F9u:
      case 0x1FBu:
      case 0x1FFu:
        return 1;
      default:
LABEL_6:
        result = 0;
        break;
    }
  }
  else
  {
    if ( a1 != 400 )
    {
      switch ( a1 )
      {
        case 0x64u:
        case 0x65u:
        case 0x66u:
        case 0xC8u:
        case 0xC9u:
        case 0xCAu:
        case 0xCBu:
        case 0xCCu:
        case 0xCDu:
        case 0xCEu:
        case 0xCFu:
        case 0x12Cu:
        case 0x12Du:
        case 0x12Eu:
        case 0x12Fu:
        case 0x130u:
        case 0x131u:
        case 0x133u:
        case 0x134u:
          return 1;
        default:
          goto LABEL_6;
      }
    }
    return 1;
  }
  return result;
}

