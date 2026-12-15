// RVA 0xeae690  size 216 B  kind function
// class -
// symbol sub_1E5DDAAE690  category unclassified
// body is Hex-Rays output, unmodified: 00eae690.c
// RVA 0xEAE690  EA 0x1E5DDAAE690  size 216
// name sub_1E5DDAAE690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAAE690(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v13; // [rsp+20h] [rbp+10h] BYREF
  __int64 v14; // [rsp+28h] [rbp+18h]
  __int64 v15; // [rsp+30h] [rbp+20h]

  LOBYTE(v6) = v6 & 0x58;
  _InterlockedExchange64(&vars0, (__int64)&v13);
  vars0 = v14;
  v8 = v14;
  v10 = a2;
  v9 = _InterlockedExchange64(&v10, (__int64)&retaddr);
  v13 = v6;
  v15 = v8;
  v10 = v7;
  _InterlockedExchange64(&v10, (__int64)&retaddr);
  vars0 = 3334320;
  sub_1E5DD99D581(a1, v9, a3, a4, a5, a6);
}

