// RVA 0xee0b48  size 179 B  kind function
// class -
// symbol sub_1E5DDAE0B48  category unclassified
// body is Hex-Rays output, unmodified: 00ee0b48.c
// RVA 0xEE0B48  EA 0x1E5DDAE0B48  size 179
// name sub_1E5DDAE0B48
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAE0B48(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // cf
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r12
  char v9; // tt
  __int64 v10; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF

  v9 = v5;
  v5 = __CFADD__(v5, *(_BYTE *)(v6 - 117)) | __CFADD__((_BYTE)a1, v5 + *(_BYTE *)(v6 - 117));
  *(_BYTE *)(v6 - 117) += a1 + v9;
  LOBYTE(v6) = v6 - (v5 + 36);
  _InterlockedExchange64(&v10, (__int64)&retaddr);
  v10 = v6;
  v10 = _InterlockedExchange64(&v10, (__int64)&v10);
  vars0 = v7;
  _InterlockedExchange64(&vars0, (__int64)&vars0);
  v10 = v8;
  _InterlockedExchange64(&v10, (__int64)&v10);
  vars0 = 3339276;
  sub_1E5DD976248(a1, a2, a3, a4, a5);
}

