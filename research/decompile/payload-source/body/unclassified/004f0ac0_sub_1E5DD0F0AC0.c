// RVA 0x4f0ac0  size 127 B  kind function
// class -
// symbol sub_1E5DD0F0AC0  category unclassified
// body is Hex-Rays output, unmodified: 004f0ac0.c
// RVA 0x4F0AC0  EA 0x1E5DD0F0AC0  size 127
// name sub_1E5DD0F0AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0F0AC0(_QWORD *a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    a1[8] = &unk_1E5DD2007F8;
    a1[10] = boost::exception_detail::clone_base::vtable;
  }
  sub_1E5DD0F0BD0();
  *a1 = &boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vtable;
  a1[5] = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  *(_QWORD *)((char *)a1 + *(int *)(a1[8] + 4LL) + 64) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(a1[8] + 4LL) + 60) = 0;
  return a1;
}

