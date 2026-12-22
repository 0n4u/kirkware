// RVA 0x244870  size 43 B  kind function
// class -
// symbol boost::exception_detail::clone_base::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00244870.c
// RVA 0x244870  EA 0x1E5DCE44870  size 43
// name boost::exception_detail::clone_base::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall boost::exception_detail::clone_base::vfunc2(_QWORD *a1, char a2)
{
  *a1 = boost::exception_detail::clone_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

