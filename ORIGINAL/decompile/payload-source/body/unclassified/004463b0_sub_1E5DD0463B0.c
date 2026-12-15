// RVA 0x4463b0  size 458 B  kind function
// class -
// symbol sub_1E5DD0463B0  category unclassified
// body is Hex-Rays output, unmodified: 004463b0.c
// RVA 0x4463B0  EA 0x1E5DD0463B0  size 458
// name sub_1E5DD0463B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0463B0(__int64 a1, unsigned __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned int v5; // eax
  int v7; // r8d

  v4 = *a4;
  v5 = *a3;
  if ( *a4 < a2 )
  {
    while ( 2 )
    {
      switch ( *(_BYTE *)(a1 + v4) )
      {
        case '+':
          v7 = 4;
          goto LABEL_9;
        case '-':
          v7 = 132;
          goto LABEL_9;
        case '.':
          v7 = 16;
          goto LABEL_9;
        case '0':
          v7 = 8;
          goto LABEL_9;
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
          v7 = 264;
          goto LABEL_9;
        case 'E':
        case 'e':
          v7 = 32;
LABEL_9:
          switch ( (v7 & 0x3C) + (v5 & 3) - 4 )
          {
            case 0u:
              if ( (v5 & 0x3C) == 0 )
              {
                v5 |= v7;
                break;
              }
              goto LABEL_25;
            case 2u:
              if ( (v5 & 0x3C) == 0 )
              {
                v5 |= 4u;
                break;
              }
              goto LABEL_25;
            case 4u:
              if ( (v5 & 0x10) != 0 )
                v5 = v5 & 0x1C0 | 0x11;
              goto LABEL_18;
            case 5u:
LABEL_18:
              v5 |= v7 | 0x40;
              break;
            case 6u:
              v5 |= 0x48u;
              break;
            case 0xCu:
              if ( (v5 & 0x10) != 0 )
                goto LABEL_25;
              if ( (v5 & 8) != 0 )
                v5 |= v7;
              else
                v5 = v7 | v5 & 0x1C0 | 1;
              break;
            case 0x1Cu:
            case 0x1Du:
              if ( (v5 & 8) == 0 )
                goto LABEL_25;
              v5 = v5 & 0x1C0 | 2;
              break;
            default:
              goto LABEL_25;
          }
          if ( ++v4 >= a2 )
            break;
          continue;
        default:
          goto LABEL_25;
      }
      break;
    }
  }
LABEL_25:
  *a3 = v5;
  *a4 = v4;
  return (v5 >> 3) & 1;
}

