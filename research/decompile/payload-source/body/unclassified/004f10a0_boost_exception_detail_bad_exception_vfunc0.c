// RVA 0x4f10a0  size 115 B  kind function
// class -
// symbol boost::exception_detail::bad_exception_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 004f10a0.c
// RVA 0x4F10A0  EA 0x1E5DD0F10A0  size 115
// name boost::exception_detail::bad_exception_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::exception_detail::bad_exception_::vfunc0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = &boost::exception_detail::bad_exception_::vtable;
  lpMem[5] = &std::exception::vtable;
  sub_1E5DD0BD9B0((__int64)(lpMem + 6));
  *lpMem = &boost::exception::vtable;
  v4 = lpMem[1];
  if ( v4 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
    lpMem[1] = 0;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

