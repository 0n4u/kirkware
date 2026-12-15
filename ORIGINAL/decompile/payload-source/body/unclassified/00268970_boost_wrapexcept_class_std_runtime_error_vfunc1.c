// RVA 0x268970  size 35 B  kind function
// class -
// symbol boost::wrapexcept_class_std::runtime_error_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00268970.c
// RVA 0x268970  EA 0x1E5DCE68970  size 35
// name boost::wrapexcept_class_std::runtime_error_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn boost::wrapexcept_class_std::runtime_error_::vfunc1(__int64 a1)
{
  _BYTE v1[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1E5DCE67510((__int64)v1, a1);
  sub_1E5DD0BE040(v1, &_TI5_AU__wrapexcept_Vruntime_error_std___boost__);
  JUMPOUT(0x1E5DCE68992LL);
}

