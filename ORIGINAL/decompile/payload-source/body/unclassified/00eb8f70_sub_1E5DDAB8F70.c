// RVA 0xeb8f70  size 196 B  kind function
// class -
// symbol sub_1E5DDAB8F70  category unclassified
// body is Hex-Rays output, unmodified: 00eb8f70.c
// RVA 0xEB8F70  EA 0x1E5DDAB8F70  size 196
// name sub_1E5DDAB8F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAB8F70(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // [rsp-18h] [rbp-18h] BYREF
  __int64 v9; // [rsp-10h] [rbp-10h]
  __int64 _FFFFFFFFFFFFFFF8[2]; // [rsp-8h] [rbp-8h] BYREF
  __int64 retaddr; // [rsp+8h] [rbp+8h] BYREF

  _InterlockedExchange64(&v8, (__int64)_FFFFFFFFFFFFFFF8);
  v9 = 2124035581;
  v8 = a3;
  v6 = _InterlockedExchange64(&v8, (__int64)&v8);
  v9 = retaddr;
  _FFFFFFFFFFFFFFF8[0] = a2;
  v7 = _InterlockedExchange64(_FFFFFFFFFFFFFFF8, (__int64)&retaddr);
  _FFFFFFFFFFFFFFF8[1] = 3381350;
  sub_1E5DD999581(a1, v7, v6, a4, a5);
}

