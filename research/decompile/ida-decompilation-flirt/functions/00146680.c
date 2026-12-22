// RVA 0x146680  EA 0x1E5DCD46680  size 169
// name sub_1E5DCD46680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCD46680()
{
  __int64 **v1; // [rsp+20h] [rbp-38h]
  __int64 *v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+38h] [rbp-20h]
  _Mtx_t v4[3]; // [rsp+40h] [rbp-18h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v4, dword_1E5DD2FA190);
  v1 = (__int64 **)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B4F8);
  v3 = sub_1E5DCC0EAA0((__int64)qword_1E5DD76B4F8);
  while ( v1 != (__int64 **)v3 )
  {
    v2 = *v1;
    if ( *v1 )
    {
      if ( *v2 )
      {
        sub_1E5DCD462C0(*v2);
        *v2 = 0;
      }
    }
    ++v1;
  }
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v4);
}

