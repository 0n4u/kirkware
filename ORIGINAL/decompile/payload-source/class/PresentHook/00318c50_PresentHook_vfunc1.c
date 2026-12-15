// RVA 0x318c50  size 80 B  kind method
// class PresentHook  vtable slot 1
// symbol PresentHook::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00318c50.c
// RVA 0x318C50  EA 0x1E5DCF18C50  size 80
// name PresentHook::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall PresentHook::vfunc1(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r12
  unsigned __int64 v7; // kr00_8
  __int64 v9[2]; // [rsp+8h] [rbp-68h] BYREF
  _QWORD v10[5]; // [rsp+18h] [rbp-58h] BYREF

  v7 = __readeflags();
  v10[4] = v7;
  v10[3] = 183;
  v10[2] = 15386069;
  v10[1] = v5;
  v10[0] = a1;
  v9[1] = v7;
  v9[0] = v6;
  _InterlockedExchange64(v9, (__int64)v10);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1E5DD98B581)(a1, a2, a3, a4);
}

