// RVA 0x43610  size 102 B  kind function
// class -
// symbol sub_1E5DCC43610  category unknown
// body is Hex-Rays output, unmodified: 00043610.c
// RVA 0x43610  EA 0x1E5DCC43610  size 102
// name sub_1E5DCC43610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC43610(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  _QWORD *result; // rax

  *a2 = a1;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0x8000000000000000uLL;
  v2 = (_BYTE *)*a2;
  switch ( *(_BYTE *)*a2 )
  {
    case 1:
      a2[1] = **((_QWORD **)v2 + 1);
      result = a2;
      break;
    case 2:
      a2[2] = *(_QWORD *)(*((_QWORD *)v2 + 1) + 8LL);
      result = a2;
      break;
    default:
      a2[3] = 1;
      result = a2;
      break;
  }
  return result;
}

