// RVA 0x5019e0  size 114 B  kind function
// class -
// symbol sub_1E5DD1019E0  category unclassified
// body is Hex-Rays output, unmodified: 005019e0.c
// RVA 0x5019E0  EA 0x1E5DD1019E0  size 114
// name sub_1E5DD1019E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1019E0(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  if ( !a1 )
    return 4294946560LL;
  v2 = *a1;
  if ( !*a1 )
    return 4294946560LL;
  switch ( *(_DWORD *)v2 )
  {
    case 3:
      result = sub_1E5DD1215F0(a1[1]);
      break;
    case 4:
      result = sub_1E5DD123870(a1[1]);
      break;
    case 5:
      result = sub_1E5DD125230(a1[1]);
      break;
    case 8:
    case 9:
      result = sub_1E5DD126330(a1[1]);
      break;
    case 0xA:
    case 0xB:
      result = sub_1E5DD127110(a1[1]);
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      result = sub_1E5DD127CC0(a1[1], a2, *(unsigned __int8 *)(v2 + 4));
      break;
    default:
      return 4294946560LL;
  }
  return result;
}

