// RVA 0x3caab0  size 126 B  kind function
// class -
// symbol sub_1E5DCFCAAB0  category unclassified
// body is Hex-Rays output, unmodified: 003caab0.c
// RVA 0x3CAAB0  EA 0x1E5DCFCAAB0  size 126
// name sub_1E5DCFCAAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCAAB0(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rdx

  switch ( a2 )
  {
    case 0:
      result = a1 + 256;
      break;
    case 1:
      result = a1 + 368;
      break;
    case 2:
      v3 = 0;
      if ( *(_WORD *)(a1 + 520) != 0xFFFF )
        v3 = a1 + 520;
      result = v3;
      break;
    case 3:
      result = a1 + 312;
      break;
    case 4:
      result = a1 + 408;
      if ( !*(_BYTE *)(a1 + 400) )
        result = 0;
      break;
    case 5:
      result = a1 + 624;
      break;
    case 6:
      result = a1 + 784;
      if ( !*(_DWORD *)(a1 + 784) )
        result = 0;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

