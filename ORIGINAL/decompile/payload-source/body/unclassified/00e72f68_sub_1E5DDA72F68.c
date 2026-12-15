// RVA 0xe72f68  size 116 B  kind function
// class -
// symbol sub_1E5DDA72F68  category unclassified
// body is Hex-Rays output, unmodified: 00e72f68.c
// RVA 0xE72F68  EA 0x1E5DDA72F68  size 116
// name sub_1E5DDA72F68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA72F68(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // [rsp+0h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h] BYREF
  __int64 v8; // [rsp+18h] [rbp+10h] BYREF

  _InterlockedExchange64(&v5, (__int64)&retaddr);
  vars0 = v4;
  _InterlockedExchange64(&vars0, (__int64)&v8);
  vars0 = 3137224;
  sub_1E5DD970B6B(a1, a2, a3, a4);
}

