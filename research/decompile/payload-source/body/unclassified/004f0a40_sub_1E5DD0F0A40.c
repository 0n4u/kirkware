// RVA 0x4f0a40  size 127 B  kind function
// class -
// symbol sub_1E5DD0F0A40  category unclassified
// body is Hex-Rays output, unmodified: 004f0a40.c
// RVA 0x4F0A40  EA 0x1E5DD0F0A40  size 127
// name sub_1E5DD0F0A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0F0A40(_QWORD *a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    a1[8] = &unk_1E5DD2006A8;
    a1[10] = boost::exception_detail::clone_base::vtable;
  }
  sub_1E5DD0F0B40();
  *a1 = &boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_alloc__::vtable;
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>::`vftable';
  *(_QWORD *)((char *)a1 + *(int *)(a1[8] + 4LL) + 64) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(a1[8] + 4LL) + 60) = 0;
  return a1;
}

