// RVA 0x435a0  size 65 B  kind function
// class -
// symbol sub_1E5DCC435A0  category unknown
// body is Hex-Rays output, unmodified: 000435a0.c
// RVA 0x435A0  EA 0x1E5DCC435A0  size 65
// name sub_1E5DCC435A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC435A0(__int64 a1)
{
  __int64 result; // rax

  switch ( *(_BYTE *)a1 )
  {
    case 0:
      result = 0;
      break;
    case 1:
      result = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      break;
    case 2:
      result = (__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) - **(_QWORD **)(a1 + 8)) >> 4;
      break;
    default:
      result = 1;
      break;
  }
  return result;
}

