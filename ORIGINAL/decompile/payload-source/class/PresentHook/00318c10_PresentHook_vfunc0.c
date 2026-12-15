// RVA 0x318c10  size 64 B  kind method
// class PresentHook  vtable slot 0
// symbol PresentHook::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00318c10.c
// RVA 0x318C10  EA 0x1E5DCF18C10  size 64
// name PresentHook::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall PresentHook::vfunc0()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // r11
  __int64 v4; // r15
  unsigned __int64 v5; // kr00_8
  __int64 v7[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+58h] [rbp-18h] BYREF

  v5 = __readeflags();
  v7[1] = v5;
  v7[0] = v3;
  _InterlockedExchange64(v7, (__int64)v7);
  v8[2] = 149;
  v8[1] = 15517193;
  v8[0] = v8;
  v10[1] = v0;
  v10[0] = v1;
  v8[3] = v10[2];
  v9 = v4;
  _InterlockedExchange64(&v9, (__int64)&v9);
  v10[0] = v2;
  _InterlockedExchange64(v10, (__int64)v10);
  return sub_1E5DD99B581();
}

