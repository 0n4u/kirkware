// RVA 0xA0430  EA 0x1E5DCCA0430  size 195
// name sub_1E5DCCA0430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA0430(_DWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+28h] [rbp-40h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  _Mtx_t v6; // [rsp+48h] [rbp-20h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, a1);
  v4 = 0;
  v3 = (_QWORD *)sub_1E5DCC0EAB0((__int64)(a1 + 20));
  v5 = sub_1E5DCC0EAA0((__int64)(a1 + 20));
  while ( v3 != (_QWORD *)v5 )
  {
    if ( sub_1E5DCC120E0(v3, a2) )
      ++v4;
    v3 += 34;
  }
  v7 = v4;
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
  return v7;
}

