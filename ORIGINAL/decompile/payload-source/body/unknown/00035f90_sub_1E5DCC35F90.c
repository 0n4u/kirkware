// RVA 0x35f90  size 26 B  kind function
// class -
// symbol sub_1E5DCC35F90  category unknown
// body is Hex-Rays output, unmodified: 00035f90.c
// RVA 0x35F90  EA 0x1E5DCC35F90  size 26
// name sub_1E5DCC35F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC35F90(_QWORD *a1, _DWORD *a2, _DWORD *a3, int a4)
{
  for ( ; a2 != a3; a2 += 12 )
  {
    if ( *a2 == a4 )
      break;
  }
  *a1 = a2;
  return a1;
}

