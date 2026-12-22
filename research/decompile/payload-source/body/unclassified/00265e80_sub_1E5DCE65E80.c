// RVA 0x265e80  size 190 B  kind function
// class -
// symbol sub_1E5DCE65E80  category unclassified
// body is Hex-Rays output, unmodified: 00265e80.c
// RVA 0x265E80  EA 0x1E5DCE65E80  size 190
// name sub_1E5DCE65E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE65E80(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = boost::exception_detail::clone_base::vtable;
  *(_QWORD *)(a1 + 8) = &std::exception::vtable;
  *(_OWORD *)(a1 + 16) = 0;
  sub_1E5DD0BD930(a2 + 16);
  *(_QWORD *)(a1 + 8) = &boost::regex_error::vtable;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = &boost::exception::vtable;
  v4 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  *(_QWORD *)a1 = &boost::wrapexcept_class_boost::regex_error_::vtable;
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<boost::regex_error>::`vftable';
  *(_QWORD *)(a1 + 48) = &boost::wrapexcept<boost::regex_error>::`vftable';
  return a1;
}

