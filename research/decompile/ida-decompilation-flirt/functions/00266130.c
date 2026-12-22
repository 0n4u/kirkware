// RVA 0x266130  EA 0x1E5DCE66130  size 116
// name sub_1E5DCE66130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE66130(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  lpMem[4] = &boost::exception::`vftable';
  v4 = lpMem[5];
  if ( v4 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
    lpMem[5] = 0;
  lpMem[1] = &std::exception::`vftable';
  _std_exception_destroy(lpMem + 2);
  *lpMem = &boost::exception_detail::clone_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

