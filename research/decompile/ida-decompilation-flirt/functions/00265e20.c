// RVA 0x265E20  EA 0x1E5DCE65E20  size 83
// name sub_1E5DCE65E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCE65E20(_QWORD *a1)
{
  __int64 v2; // rcx

  a1[6] = &boost::exception::`vftable';
  v2 = a1[7];
  if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
    a1[7] = 0;
  a1[1] = &std::exception::`vftable';
  _std_exception_destroy(a1 + 2);
  *a1 = &boost::exception_detail::clone_base::`vftable';
  return &boost::exception_detail::clone_base::`vftable';
}

