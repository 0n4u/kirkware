// RVA 0xA6E30  EA 0x1E5DCCA6E30  size 187
// name sub_1E5DCCA6E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA6E30(__int64 a1)
{
  _QWORD *v1; // rax
  bool v3; // [rsp+20h] [rbp-48h]
  __int64 v4; // [rsp+28h] [rbp-40h] BYREF
  _Mtx_t v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v7, a1, 1u);
  v3 = sub_1E5DCC52DC0(a1, 2u);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v5, dword_1E5DD2FA600);
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v4, v7);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v6);
  if ( !unknown_libname_63(&v4, v1) )
    *(_BYTE *)(sub_1E5DCC0F240(&v4) + 129) = v3;
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v5);
  sub_1E5DCC06530(v7);
  return 0;
}

