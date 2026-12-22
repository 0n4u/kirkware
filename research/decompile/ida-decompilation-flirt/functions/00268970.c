// RVA 0x268970  EA 0x1E5DCE68970  size 35
// name sub_1E5DCE68970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn sub_1E5DCE68970(__int64 a1)
{
  _BYTE pExceptionObject[88]; // [rsp+20h] [rbp-58h] BYREF

  sub_1E5DCE67510((__int64)pExceptionObject, a1);
  throw (boost::wrapexcept<std::runtime_error> *)pExceptionObject;
}

