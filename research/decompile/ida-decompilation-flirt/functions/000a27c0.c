// RVA 0xA27C0  EA 0x1E5DCCA27C0  size 250
// name sub_1E5DCCA27C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCCA27C0(float *a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  _Mtx_t v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h] BYREF

  sub_1E5DCC3E330((float *)&v4, 0.0, 0.0);
  if ( (unsigned __int8)sub_1E5DCCA0ED0(qword_1E5DD769650, a2, &v4) )
  {
    *(_QWORD *)a1 = v4;
    return a1;
  }
  else
  {
    std::lock_guard<std::mutex>::lock_guard<std::mutex>(&v6, dword_1E5DD2FA600);
    sub_1E5DCC0EDE0((__int64)&unk_1E5DD769610, &v5, a2);
    v3 = sub_1E5DCC0E870((__int64)&unk_1E5DD769610, &v7);
    if ( unknown_libname_63(&v5, v3) )
      sub_1E5DCC3E330(a1, 420.0, 360.0);
    else
      *(_QWORD *)a1 = *(_QWORD *)(sub_1E5DCC0F240(&v5) + 140);
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(&v6);
    return a1;
  }
}

