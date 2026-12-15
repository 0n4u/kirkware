// RVA 0xe2f80  size 452 B  kind function
// class -
// symbol sub_1E5DCCE2F80  category unclassified
// body is Hex-Rays output, unmodified: 000e2f80.c
// RVA 0xE2F80  EA 0x1E5DCCE2F80  size 452
// name sub_1E5DCCE2F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCCE2F80(_DWORD *a1, unsigned __int8 a2)
{
  bool result; // al
  bool v3; // zf
  unsigned int v4; // edx
  int v5; // edx
  unsigned int v6; // edx
  int v7; // r8d
  unsigned int v8; // edx

  switch ( a1[1] )
  {
    case 0:
      if ( a2 > 0x7Fu )
      {
        if ( (a2 & 0xE0) == 0xC0 )
        {
          a1[1] = 1;
          v3 = a1[1] == 7;
          *a1 = a2 & 0x1F;
          result = !v3;
        }
        else if ( (a2 & 0xF0) == 0xE0 )
        {
          a1[1] = 2;
          v3 = a1[1] == 7;
          *a1 = a2 & 0xF;
          result = !v3;
        }
        else
        {
          if ( (a2 & 0xF8) != 0xF0 )
            goto LABEL_28;
          a1[1] = 3;
          v3 = a1[1] == 7;
          *a1 = a2 & 7;
          result = !v3;
        }
      }
      else
      {
        *a1 = a2;
        a1[1] = 0;
        result = 1;
      }
      break;
    case 1:
      if ( (a2 & 0xC0) != 0x80 )
        goto LABEL_12;
      v4 = (*a1 << 6) | a2 & 0x3F;
      *a1 = v4;
      v5 = v4 < 0x80 ? 7 : 0;
      a1[1] = v5;
      result = v5 != 7;
      break;
    case 2:
      if ( (a2 & 0xC0) != 0x80 )
        goto LABEL_12;
      *a1 = (*a1 << 6) | a2 & 0x3F;
      a1[1] = 4;
      result = 1;
      break;
    case 3:
      if ( (a2 & 0xC0) != 0x80 )
        goto LABEL_12;
      *a1 = (*a1 << 6) | a2 & 0x3F;
      a1[1] = 5;
      result = 1;
      break;
    case 4:
      if ( (a2 & 0xC0) != 0x80 )
        goto LABEL_28;
      v6 = (*a1 << 6) | a2 & 0x3F;
      *a1 = v6;
      if ( v6 < 0x800 )
        goto LABEL_28;
      v7 = 0;
      if ( v6 - 55296 <= 0x7FF )
        v7 = 7;
      a1[1] = v7;
      result = v7 != 7;
      break;
    case 5:
      if ( (a2 & 0xC0) == 0x80 )
      {
        *a1 = (*a1 << 6) | a2 & 0x3F;
        a1[1] = 6;
        result = 1;
      }
      else
      {
LABEL_12:
        a1[1] = 7;
        result = 0;
      }
      break;
    case 6:
      if ( (a2 & 0xC0) != 0x80 || (v8 = (*a1 << 6) | a2 & 0x3F, *a1 = v8, v8 < 0x10000) || v8 >= 0x110000 )
      {
LABEL_28:
        a1[1] = 7;
        goto LABEL_29;
      }
      a1[1] = 0;
      result = 1;
      break;
    default:
LABEL_29:
      result = a1[1] != 7;
      break;
  }
  return result;
}

