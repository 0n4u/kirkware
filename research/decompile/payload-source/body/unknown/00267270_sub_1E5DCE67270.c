// RVA 0x267270  size 115 B  kind function
// class -
// symbol sub_1E5DCE67270  category unknown
// body is Hex-Rays output, unmodified: 00267270.c
// RVA 0x267270  EA 0x1E5DCE67270  size 115
// name sub_1E5DCE67270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67270(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = boost::exception_detail::clone_base::vtable;
  *(_QWORD *)(a1 + 8) = &std::exception::vtable;
  *(_OWORD *)(a1 + 16) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)(a1 + 64) = -1;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &boost::wrapexcept_class_std::logic_error_::vtable;
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<std::logic_error>::`vftable';
  *(_QWORD *)(a1 + 32) = &boost::wrapexcept<std::logic_error>::`vftable';
  return a1;
}

