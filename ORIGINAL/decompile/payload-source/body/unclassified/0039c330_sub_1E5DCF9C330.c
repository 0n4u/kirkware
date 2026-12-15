// RVA 0x39c330  size 195 B  kind function
// class -
// symbol sub_1E5DCF9C330  category unclassified
// body is Hex-Rays output, unmodified: 0039c330.c
// RVA 0x39C330  EA 0x1E5DCF9C330  size 195
// name sub_1E5DCF9C330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9C330(unsigned int *a1, _DWORD *a2, int a3)
{
  __int64 result; // rax

  switch ( a3 )
  {
    case 1:
      result = a1[1];
      *a2 = result;
      break;
    case 2:
      *a2 = a1[1] + a1[3];
      result = a1[2] + a1[3];
      a2[1] = result;
      break;
    case 3:
      *a2 = a1[1] + a1[3] + a1[5] + a1[7];
      a2[1] = a1[6] + a1[7] + a1[2] + a1[3];
      result = a1[6] + a1[7] + a1[5] + a1[4];
      a2[2] = result;
      break;
    default:
      *a2 = a1[1] + a1[15] + a1[3] + a1[13] + a1[5] + a1[7] + a1[9] + a1[11];
      a2[1] = a1[6] + a1[7] + a1[15] + a1[2] + a1[3] + a1[14] + a1[10] + a1[11];
      a2[2] = a1[6] + a1[7] + a1[15] + a1[12] + a1[13] + a1[14] + a1[5] + a1[4];
      result = a1[15] + a1[12] + a1[13] + a1[14] + a1[10] + a1[9] + a1[11] + a1[8];
      a2[3] = result;
      break;
  }
  return result;
}

