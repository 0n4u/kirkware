// RVA 0xA0CF0  EA 0x1E5DCCA0CF0  size 230
// name sub_1E5DCCA0CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCA0CF0(_DWORD *a1, __int64 a2, _QWORD *a3, float a4)
{
  _QWORD *v5; // [rsp+30h] [rbp-68h]
  _Mtx_t v6; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+70h] [rbp-28h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, a1);
  v5 = sub_1E5DCC0E560(v8, a2, byte_1E5DD2643D4);
  sub_1E5DCC5F9F0((__int64)v7, v5, a3);
  sub_1E5DCC06530(v8);
  *(float *)sub_1E5DCC0F120((__int64)(a1 + 58), (__int64)v7) = a4;
  sub_1E5DCC06530(v7);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
}

