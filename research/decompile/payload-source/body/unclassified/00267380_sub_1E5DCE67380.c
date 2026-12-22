// RVA 0x267380  size 149 B  kind function
// class -
// symbol sub_1E5DCE67380  category unclassified
// body is Hex-Rays output, unmodified: 00267380.c
// RVA 0x267380  EA 0x1E5DCE67380  size 149
// name sub_1E5DCE67380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67380(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = boost::exception_detail::clone_base::vtable;
  *(_QWORD *)(a1 + 8) = &std::exception::vtable;
  *(_OWORD *)(a1 + 16) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)(a1 + 8) = &boost::regex_error::vtable;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0;
  *(_QWORD *)a1 = &boost::wrapexcept_class_boost::regex_error_::vtable;
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<boost::regex_error>::`vftable';
  *(_QWORD *)(a1 + 48) = &boost::wrapexcept<boost::regex_error>::`vftable';
  *(_QWORD *)(a1 + 80) = -1;
  return a1;
}

