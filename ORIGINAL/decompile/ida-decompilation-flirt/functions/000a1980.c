// RVA 0xA1980  EA 0x1E5DCCA1980  size 261
// name sub_1E5DCCA1980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA1980(__int64 a1, _QWORD *a2, unsigned __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _Mtx_t v8[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  _QWORD v10[3]; // [rsp+50h] [rbp-18h] BYREF

  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v8, (_DWORD *)a1);
  v8[1] = (_Mtx_t)(a1 + 616);
  sub_1E5DCC0EDE0(a1 + 616, &v7, a2);
  v8[2] = (_Mtx_t)(a1 + 616);
  v4 = sub_1E5DCC0E870(a1 + 616, v10);
  if ( unknown_libname_63(&v7, v4) || (v5 = sub_1E5DCC0F240(&v7), a3 >= unknown_libname_800((_QWORD *)(v5 + 32))) )
  {
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v8);
    return 0;
  }
  else
  {
    v9 = sub_1E5DCC0F240(&v7) + 32;
    *a4 = *(_QWORD *)sub_1E5DCCCDDC0(v9, a3);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v8);
    return 1;
  }
}

