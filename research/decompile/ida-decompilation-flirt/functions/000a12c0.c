// RVA 0xA12C0  EA 0x1E5DCCA12C0  size 379
// name sub_1E5DCCA12C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCA12C0(_DWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  void *v4; // rax
  _DWORD v6[4]; // [rsp+24h] [rbp-A4h] BYREF
  _QWORD *v7; // [rsp+38h] [rbp-90h]
  _QWORD *v8; // [rsp+40h] [rbp-88h]
  _BYTE *v9; // [rsp+48h] [rbp-80h]
  _DWORD *v10; // [rsp+50h] [rbp-78h]
  _Mtx_t v11; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v14[56]; // [rsp+90h] [rbp-38h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v11, a1);
  v6[0] = *a4;
  v6[1] = a4[1];
  v6[2] = a4[2];
  v6[3] = a4[3];
  qmemcpy(v12, v6, sizeof(v12));
  v10 = a1 + 106;
  v7 = sub_1E5DCC0E560(v14, a2, byte_1E5DD2643D4);
  v8 = v7;
  sub_1E5DCC5F9F0((__int64)v13, v7, a3);
  sub_1E5DCC06530(v14);
  v9 = v13;
  v4 = (void *)sub_1E5DCCCDF50(v10, v13);
  qmemcpy(v4, v12, 0x10u);
  sub_1E5DCC06530(v13);
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v11);
}

