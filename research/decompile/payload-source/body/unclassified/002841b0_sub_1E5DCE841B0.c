// RVA 0x2841b0  size 291 B  kind function
// class -
// symbol sub_1E5DCE841B0  category unclassified
// body is Hex-Rays output, unmodified: 002841b0.c
// RVA 0x2841B0  EA 0x1E5DCE841B0  size 291
// name sub_1E5DCE841B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE841B0(char a1, _DWORD *a2)
{
  char result; // al
  bool v3; // cc

  if ( !a2 )
    return 0;
  switch ( a1 )
  {
    case 'A':
    case 'a':
    case 'u':
    case 'w':
      return a2[6] <= 6u;
    case 'B':
    case 'b':
    case 'h':
    case 'm':
      return a2[4] <= 0xBu;
    case 'C':
    case 'Y':
    case 'y':
      return (unsigned int)(a2[5] + 1900) <= 0x270F;
    case 'D':
    case 'F':
    case 'x':
      if ( (unsigned int)(a2[5] + 1900) > 0x270F || a2[4] > 0xBu )
        return 0;
      v3 = (unsigned int)(a2[3] - 1) <= 0x1E;
      goto LABEL_29;
    case 'G':
    case 'g':
      if ( (unsigned int)(a2[5] + 1900) > 0x270F )
        return 0;
      goto LABEL_17;
    case 'H':
    case 'I':
    case 'p':
      return a2[2] <= 0x17u;
    case 'M':
      return a2[1] <= 0x3Bu;
    case 'R':
      if ( a2[2] > 0x17u )
        return 0;
      v3 = a2[1] <= 0x3Bu;
      goto LABEL_29;
    case 'S':
      return *a2 <= 0x3Cu;
    case 'T':
    case 'X':
    case 'r':
      if ( a2[2] > 0x17u || a2[1] > 0x3Bu )
        return 0;
      v3 = *a2 <= 0x3Cu;
      goto LABEL_29;
    case 'U':
    case 'W':
LABEL_17:
      if ( a2[6] > 6u )
        return 0;
      v3 = a2[7] <= 0x16Du;
LABEL_29:
      if ( !v3 )
        return 0;
LABEL_30:
      result = 1;
      break;
    case 'V':
    case 'Z':
    case 'n':
    case 't':
    case 'z':
      goto LABEL_30;
    case 'c':
      if ( a2[6] > 6u
        || a2[4] > 0xBu
        || (unsigned int)(a2[3] - 1) > 0x1E
        || a2[2] > 0x17u
        || a2[1] > 0x3Bu
        || *a2 > 0x3Cu )
      {
        return 0;
      }
      v3 = (unsigned int)(a2[5] + 1900) <= 0x270F;
      goto LABEL_29;
    case 'd':
    case 'e':
      return (unsigned int)(a2[3] - 1) <= 0x1E;
    case 'j':
      return a2[7] <= 0x16Du;
    default:
      return 0;
  }
  return result;
}

