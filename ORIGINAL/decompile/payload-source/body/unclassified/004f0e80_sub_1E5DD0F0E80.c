// RVA 0x4f0e80  size 151 B  kind function
// class -
// symbol sub_1E5DD0F0E80  category unclassified
// body is Hex-Rays output, unmodified: 004f0e80.c
// RVA 0x4F0E80  EA 0x1E5DD0F0E80  size 151
// name sub_1E5DD0F0E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void (__fastcall __noreturn **__fastcall sub_1E5DD0F0E80(_QWORD *a1))()
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *a1 = &boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vtable;
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  *(_QWORD *)((char *)a1 + *(int *)(a1[8] + 4LL) + 64) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  v2 = *(int *)(a1[8] + 4LL);
  *(_DWORD *)((char *)a1 + v2 + 60) = v2 - 16;
  *a1 = &boost::exception_detail::bad_exception_::vtable;
  a1[5] = &std::exception::vtable;
  sub_1E5DD0BD9B0((__int64)(a1 + 6));
  *a1 = &boost::exception::vtable;
  v3 = a1[1];
  if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3) )
    a1[1] = 0;
  a1[10] = boost::exception_detail::clone_base::vtable;
  return boost::exception_detail::clone_base::vtable;
}

