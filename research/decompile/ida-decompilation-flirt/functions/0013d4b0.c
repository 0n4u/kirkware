// RVA 0x13D4B0  EA 0x1E5DCD3D4B0  size 86
// name sub_1E5DCD3D4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD3D4B0(_DWORD *a1)
{
  _Mtx_t v2[3]; // [rsp+20h] [rbp-18h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v2, a1);
  if ( !sub_1E5DCD021B0((__int64)(a1 + 20)) )
    sub_1E5DCD49880(a1 + 20);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v2);
}

