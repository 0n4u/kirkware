// RVA 0x37840  EA 0x1E5DCC37840  size 70
// name sub_1E5DCC37840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC37840(_QWORD *lpMem, char a2)
{
  *lpMem = &std::stringbuf::`vftable';
  sub_1E5DCC39990(lpMem);
  sub_1E5DCC37780(lpMem);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

