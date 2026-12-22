// RVA 0x13CEF0  EA 0x1E5DCD3CEF0  size 182
// name sub_1E5DCD3CEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCD3CEF0(_DWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+38h] [rbp-C0h]
  _Mtx_t v6; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v7[176]; // [rsp+48h] [rbp-B0h] BYREF
  va_list va; // [rsp+118h] [rbp+20h] BYREF

  va_start(va, a3);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, a1);
  v5 = sub_1E5DCD49150(v7, a3, (__int64 *)va);
  v3 = sub_1E5DCD49B60(a1 + 20, a2);
  sub_1E5DCD49180(v3, v5);
  sub_1E5DCD3D200(v7);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
}

