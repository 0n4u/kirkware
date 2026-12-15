// RVA 0x4f0060  size 88 B  kind function
// class -
// symbol sub_1E5DD0F0060  category unclassified
// body is Hex-Rays output, unmodified: 004f0060.c
// RVA 0x4F0060  EA 0x1E5DD0F0060  size 88
// name sub_1E5DD0F0060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0F0060(__int64 *a1, __int64 a2)
{
  __int64 v4; // rax

  *a1 = 0;
  v4 = sub_1E5DD09BEE4(24);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_DWORD *)(v4 + 12) = 1;
    *(_QWORD *)v4 = boost::detail::sp_counted_impl_p_class_boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception___::vtable;
    *(_QWORD *)(v4 + 16) = a2;
  }
  *a1 = v4;
  return a1;
}

