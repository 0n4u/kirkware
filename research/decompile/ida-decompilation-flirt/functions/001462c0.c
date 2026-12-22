// RVA 0x1462C0  EA 0x1E5DCD462C0  size 71
// name sub_1E5DCD462C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCD462C0(__int64 a1)
{
  int result; // eax
  _Mtx_t v2[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 )
  {
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(v2, dword_1E5DD2FA1E0);
    sub_1E5DCC1E8B0((__int64)&unk_1E5DD76B4E0, &v3);
    return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v2);
  }
  return result;
}

