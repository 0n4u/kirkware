// RVA 0xee6960  size 401 B  kind function
// class -
// symbol sub_1E5DDAE6960  category unclassified
// body is Hex-Rays output, unmodified: 00ee6960.c
// RVA 0xEE6960  EA 0x1E5DDAE6960  size 401
// name sub_1E5DDAE6960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAE6960(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r10
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // [rsp-8h] [rbp-18h] BYREF
  __int64 v10; // [rsp+0h] [rbp-10h]
  __int64 var8[2]; // [rsp+8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v13; // [rsp+30h] [rbp+20h]

  *(_BYTE *)(v4 - 119) |= a1;
  _InterlockedExchange64(var8, (__int64)var8);
  var8[1] = 15793868;
  var8[0] = a2;
  v8 = _InterlockedExchange64(var8, (__int64)var8);
  var8[0] = v13;
  v10 = v13;
  v9 = v13;
  _InterlockedExchange64(&v9, (__int64)var8);
  v10 = 59;
  v9 = v7;
  _InterlockedExchange64(&v9, (__int64)&v9);
  v10 = v6;
  var8[0] = v5;
  _InterlockedExchange64(var8, (__int64)&retaddr);
  sub_1E5DD94D2B0(a1, v8, a3, a4);
}

