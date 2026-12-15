// RVA 0x1050D0  EA 0x1E5DCD050D0  size 66
// name sub_1E5DCD050D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD050D0(_QWORD *lpMem, char a2)
{
  sub_1E5DCC10CE0((__int64)(lpMem + 1));
  *lpMem = &restinio::impl::writable_base_t::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

