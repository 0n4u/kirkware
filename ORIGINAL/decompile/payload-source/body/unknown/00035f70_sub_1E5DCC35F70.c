// RVA 0x35f70  size 27 B  kind function
// class -
// symbol sub_1E5DCC35F70  category unknown
// body is Hex-Rays output, unmodified: 00035f70.c
// RVA 0x35F70  EA 0x1E5DCC35F70  size 27
// name sub_1E5DCC35F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC35F70(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  for ( ; a2 != a3; a2 += 48 )
  {
    if ( *(_QWORD *)(a2 + 32) == a4 )
      break;
  }
  *a1 = a2;
  return a1;
}

