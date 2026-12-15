// RVA 0x26a950  size 176 B  kind function
// class -
// symbol sub_1E5DCE6A950  category unclassified
// body is Hex-Rays output, unmodified: 0026a950.c
// RVA 0x26A950  EA 0x1E5DCE6A950  size 176
// name sub_1E5DCE6A950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6A950(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = boost::exception_detail::clone_base::vtable;
  *(_QWORD *)(a1 + 8) = &std::exception::vtable;
  *(_OWORD *)(a1 + 16) = 0;
  sub_1E5DD0BD930(a2 + 16);
  *(_QWORD *)(a1 + 8) = &std::invalid_argument::vtable;
  *(_QWORD *)(a1 + 32) = &boost::exception::vtable;
  v4 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_QWORD *)a1 = &boost::wrapexcept_class_std::invalid_argument_::vtable;
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<std::invalid_argument>::`vftable';
  *(_QWORD *)(a1 + 32) = &boost::wrapexcept<std::invalid_argument>::`vftable';
  return a1;
}

