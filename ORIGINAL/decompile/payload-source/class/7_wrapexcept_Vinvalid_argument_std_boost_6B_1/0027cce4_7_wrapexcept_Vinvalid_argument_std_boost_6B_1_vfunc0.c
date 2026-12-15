// RVA 0x27cce4  size 9 B  kind method
// class ??_7?$wrapexcept@Vinvalid_argument@std@@@boost@@6B@_1  vtable slot 0
// symbol ??_7?$wrapexcept@Vinvalid_argument@std@@@boost@@6B@_1::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0027cce4.c
// RVA 0x27CCE4  EA 0x1E5DCE7CCE4  size 9
// name sub_1E5DCE7CCE4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE7CCE4(__int64 a1, char a2)
{
  return boost::wrapexcept_class_std::invalid_argument_::vfunc2((_QWORD *)(a1 - 32), a2);
}

