// RVA 0x4f1860  size 206 B  kind function
// class -
// symbol sub_1E5DD0F1860  category unclassified
// body is Hex-Rays output, unmodified: 004f1860.c
// RVA 0x4F1860  EA 0x1E5DD0F1860  size 206
// name sub_1E5DD0F1860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0F1860(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rcx

  v2 = sub_1E5DD09BEE4(88);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    *(_QWORD *)(v2 + 64) = &unk_1E5DD2007F8;
    *(_QWORD *)(v2 + 80) = boost::exception_detail::clone_base::vtable;
    sub_1E5DD0F0BD0(v2, a1 - 80);
    *v3 = &boost::exception_detail::clone_impl_struct_boost::exception_detail::bad_exception__::vtable;
    v3[5] = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
    *(_QWORD *)((char *)v3 + *(int *)(v3[8] + 4LL) + 64) = &boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>::`vftable';
    v4 = *(int *)(v3[8] + 4LL);
    *(_DWORD *)((char *)v3 + v4 + 60) = v4 - 16;
    sub_1E5DCE448A0((__int64)v3, a1 - 80);
  }
  else
  {
    v3 = nullptr;
  }
  if ( v3 )
    return (char *)v3 + *(int *)(v3[8] + 4LL) + 64;
  else
    return nullptr;
}

