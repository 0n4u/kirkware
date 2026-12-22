// RVA 0x13D110  EA 0x1E5DCD3D110  size 208
// name sub_1E5DCD3D110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD3D110(_DWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+28h] [rbp-40h] BYREF
  _DWORD *v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  _Mtx_t v7[4]; // [rsp+48h] [rbp-20h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v7, a1);
  v7[1] = (_Mtx_t)unknown_libname_799(a2);
  v4 = a1 + 20;
  sub_1E5DCC0F250((__int64)(a1 + 20), &v3);
  sub_1E5DCC0E870((__int64)v4, &v5);
  while ( !unknown_libname_63(&v3, &v5) )
  {
    v6 = sub_1E5DCC0F240(&v3);
    sub_1E5DCD49CA0(a2, v6 + 32);
    sub_1E5DCC0F230(&v3);
  }
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v7);
  return a2;
}

