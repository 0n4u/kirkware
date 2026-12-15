// RVA 0x1465C0  EA 0x1E5DCD465C0  size 186
// name sub_1E5DCD465C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCD465C0()
{
  _QWORD *v0; // [rsp+20h] [rbp-48h]
  _Mtx_t v1; // [rsp+38h] [rbp-30h] BYREF
  __int64 v2; // [rsp+40h] [rbp-28h]
  _QWORD v3[4]; // [rsp+48h] [rbp-20h] BYREF

  sub_1E5DCD46240(v3);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v1, dword_1E5DD2FA1E0);
  sub_1E5DCD49840(v3, &unk_1E5DD76B4E0);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v1);
  v0 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v3);
  v2 = sub_1E5DCC0EAA0((__int64)v3);
  while ( v0 != (_QWORD *)v2 )
  {
    if ( *v0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v0 + 16LL))(*v0);
    ++v0;
  }
  sub_1E5DCC0E9C0((__int64)v3);
}

