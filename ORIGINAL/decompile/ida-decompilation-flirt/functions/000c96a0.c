// RVA 0xC96A0  EA 0x1E5DCCC96A0  size 163
// name sub_1E5DCCC96A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCCC96A0()
{
  _Mtx_t v0; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v1[6]; // [rsp+28h] [rbp-30h] BYREF

  while ( 1 )
  {
    unknown_libname_65((__int64)v1);
    sub_1E5DCCCDA20(&qword_1E5DD3E4EE0, v1);
    if ( !unknown_libname_64((__int64)v1) && *sub_1E5DCC29DF0(v1) == 13 )
      sub_1E5DCC29E10(v1);
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v0, dword_1E5DD2F9EB0);
    sub_1E5DCC29BB0(qword_1E5DD76B380, v1);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v0);
    sub_1E5DCC06530(v1);
  }
}

