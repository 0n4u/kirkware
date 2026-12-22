// RVA 0x265fa0  size 83 B  kind function
// class -
// symbol sub_1E5DCE65FA0  category unclassified
// body is Hex-Rays output, unmodified: 00265fa0.c
// RVA 0x265FA0  EA 0x1E5DCE65FA0  size 83
// name sub_1E5DCE65FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall __noreturn **__fastcall sub_1E5DCE65FA0(_QWORD *a1))()
{
  __int64 v2; // rcx

  a1[4] = &boost::exception::vtable;
  v2 = a1[5];
  if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) )
    a1[5] = 0;
  a1[1] = &std::exception::vtable;
  sub_1E5DD0BD9B0(a1 + 2);
  *a1 = boost::exception_detail::clone_base::vtable;
  return boost::exception_detail::clone_base::vtable;
}

