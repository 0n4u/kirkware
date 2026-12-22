// RVA 0xA15E0  EA 0x1E5DCCA15E0  size 233
// name sub_1E5DCCA15E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCA15E0(_DWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  _QWORD *v6; // [rsp+30h] [rbp-68h]
  _Mtx_t v7; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+70h] [rbp-28h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v7, a1);
  v6 = sub_1E5DCC0E560(v9, a2, byte_1E5DD2643D4);
  sub_1E5DCC5F9F0((__int64)v8, v6, a3);
  sub_1E5DCC06530(v9);
  v4 = (_QWORD *)sub_1E5DCCCF5D0(a1 + 122, v8);
  sub_1E5DCC2A060(v4, a4);
  sub_1E5DCC06530(v8);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v7);
}

