// RVA 0x268a00  size 115 B  kind function
// class -
// symbol sub_1E5DCE68A00  category unclassified
// body is Hex-Rays output, unmodified: 00268a00.c
// RVA 0x268A00  EA 0x1E5DCE68A00  size 115
// name sub_1E5DCE68A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE68A00(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = boost::exception_detail::clone_base::vtable;
  *(_QWORD *)(a1 + 8) = &std::exception::vtable;
  *(_OWORD *)(a1 + 16) = 0;
  sub_1E5DD0BD930(a2 + 8);
  *(_QWORD *)(a1 + 64) = -1;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &boost::wrapexcept_class_std::runtime_error_::vtable;
  *(_QWORD *)(a1 + 8) = &boost::wrapexcept<std::runtime_error>::`vftable';
  *(_QWORD *)(a1 + 32) = &boost::wrapexcept<std::runtime_error>::`vftable';
  return a1;
}

