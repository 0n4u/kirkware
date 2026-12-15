// RVA 0x5176a0  size 164 B  kind function
// class -
// symbol sub_1E5DD1176A0  category unclassified
// body is Hex-Rays output, unmodified: 005176a0.c
// RVA 0x5176A0  EA 0x1E5DD1176A0  size 164
// name sub_1E5DD1176A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD1176A0(int a1, _QWORD *a2)
{
  char result; // al

  switch ( a1 )
  {
    case 1:
      *a2 = 192;
      result = 18;
      break;
    case 2:
      *a2 = 224;
      result = 18;
      break;
    case 3:
      *a2 = 256;
      result = 18;
      break;
    case 4:
      *a2 = 384;
      result = 18;
      break;
    case 5:
      *a2 = 521;
      result = 18;
      break;
    case 6:
      *a2 = 256;
      result = 48;
      break;
    case 7:
      *a2 = 384;
      result = 48;
      break;
    case 8:
      *a2 = 512;
      result = 48;
      break;
    case 9:
      *a2 = 255;
      result = 65;
      break;
    case 10:
      *a2 = 192;
      result = 23;
      break;
    case 12:
      *a2 = 256;
      result = 23;
      break;
    case 13:
      *a2 = 448;
      result = 65;
      break;
    default:
      *a2 = 0;
      result = 0;
      break;
  }
  return result;
}

