// RVA 0x501710  size 416 B  kind function
// class -
// symbol sub_1E5DD101710  category unclassified
// body is Hex-Rays output, unmodified: 00501710.c
// RVA 0x501710  EA 0x1E5DD101710  size 416
// name sub_1E5DD101710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD101710(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  if ( !a1 )
    return 4294946560LL;
  switch ( *(_DWORD *)a1 )
  {
    case 3:
      result = sub_1E5DD121410(a2, a3, a4);
      break;
    case 4:
      result = sub_1E5DD123580(a2, a3, a4);
      break;
    case 5:
      result = sub_1E5DD125170(a2, a3, a4);
      break;
    case 8:
      result = sub_1E5DD126210(a2, a3, a4, 1);
      break;
    case 9:
      result = sub_1E5DD126210(a2, a3, a4, 0);
      break;
    case 0xA:
      result = sub_1E5DD126FD0(a2, a3, a4, 1);
      break;
    case 0xB:
      result = sub_1E5DD126FD0(a2, a3, a4, 0);
      break;
    case 0x10:
      result = sub_1E5DD127B30(1, a2, a3, a4, *(unsigned __int8 *)(a1 + 4));
      break;
    case 0x11:
      result = sub_1E5DD127B30(2, a2, a3, a4, *(unsigned __int8 *)(a1 + 4));
      break;
    case 0x12:
      result = sub_1E5DD127B30(3, a2, a3, a4, *(unsigned __int8 *)(a1 + 4));
      break;
    case 0x13:
      result = sub_1E5DD127B30(4, a2, a3, a4, *(unsigned __int8 *)(a1 + 4));
      break;
    default:
      return 4294946560LL;
  }
  return result;
}

