// RVA 0xA6C90  EA 0x1E5DCCA6C90  size 214
// name sub_1E5DCCA6C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6C90(__int64 a1)
{
  BOOL v2; // [rsp+20h] [rbp-68h]
  _QWORD *v3; // [rsp+28h] [rbp-60h]
  _QWORD *v4; // [rsp+30h] [rbp-58h]
  void (__fastcall *v5)(__int64, BOOL); // [rsp+38h] [rbp-50h]
  _Mtx_t v6; // [rsp+40h] [rbp-48h] BYREF
  __int64 v7; // [rsp+48h] [rbp-40h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+58h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v9, a1, 1u);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, dword_1E5DD2FA600);
  v5 = (void (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
  v4 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v7, v9);
  v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v8);
  v2 = !unknown_libname_63(v4, v3);
  v5(a1, v2);
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
  sub_1E5DCC06530(v9);
  return 1;
}

