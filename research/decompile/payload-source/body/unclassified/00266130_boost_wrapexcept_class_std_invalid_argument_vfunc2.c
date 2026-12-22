// RVA 0x266130  size 116 B  kind function
// class -
// symbol boost::wrapexcept_class_std::invalid_argument_::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00266130.c
// RVA 0x266130  EA 0x1E5DCE66130  size 116
// name boost::wrapexcept_class_std::invalid_argument_::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::wrapexcept_class_std::invalid_argument_::vfunc2(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  lpMem[4] = &boost::exception::vtable;
  v4 = lpMem[5];
  if ( v4 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
    lpMem[5] = 0;
  lpMem[1] = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 2);
  *lpMem = boost::exception_detail::clone_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

