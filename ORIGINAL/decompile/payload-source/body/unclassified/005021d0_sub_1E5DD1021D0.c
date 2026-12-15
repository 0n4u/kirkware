// RVA 0x5021d0  size 198 B  kind function
// class -
// symbol sub_1E5DD1021D0  category unclassified
// body is Hex-Rays output, unmodified: 005021d0.c
// RVA 0x5021D0  EA 0x1E5DD1021D0  size 198
// name sub_1E5DD1021D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1021D0(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1 || !*a1 )
    return 4294946560LL;
  switch ( *(_DWORD *)*a1 )
  {
    case 3:
      result = sub_1E5DD121720(a1[1]);
      break;
    case 4:
    case 5:
      result = sub_1E5DD123980(a1[1]);
      break;
    case 8:
      result = sub_1E5DD126480(a1[1], 1);
      break;
    case 9:
      result = sub_1E5DD126480(a1[1], 0);
      break;
    case 0xA:
      result = sub_1E5DD127290(a1[1], 1);
      break;
    case 0xB:
      result = sub_1E5DD127290(a1[1], 0);
      break;
    case 0x10:
      result = sub_1E5DD127E00(a1[1], 1);
      break;
    case 0x11:
      result = sub_1E5DD127E00(a1[1], 2);
      break;
    case 0x12:
      result = sub_1E5DD127E00(a1[1], 3);
      break;
    case 0x13:
      result = sub_1E5DD127E00(a1[1], 4);
      break;
    default:
      return 4294946560LL;
  }
  return result;
}

