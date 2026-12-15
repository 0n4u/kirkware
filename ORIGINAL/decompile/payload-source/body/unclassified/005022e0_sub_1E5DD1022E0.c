// RVA 0x5022e0  size 108 B  kind function
// class -
// symbol sub_1E5DD1022E0  category unclassified
// body is Hex-Rays output, unmodified: 005022e0.c
// RVA 0x5022E0  EA 0x1E5DD1022E0  size 108
// name sub_1E5DD1022E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1022E0(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || !*a1 )
    return 4294946560LL;
  switch ( *(_DWORD *)*a1 )
  {
    case 3:
      result = sub_1E5DD121750(a1[1]);
      break;
    case 4:
      result = sub_1E5DD1239B0(a1[1]);
      break;
    case 5:
      result = sub_1E5DD125340(a1[1]);
      break;
    case 8:
    case 9:
      result = sub_1E5DD126530(a1[1]);
      break;
    case 0xA:
    case 0xB:
      result = sub_1E5DD1273A0(a1[1]);
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      result = sub_1E5DD127E80(a1[1]);
      break;
    default:
      return 4294946560LL;
  }
  return result;
}

