// RVA 0xe79962  size 1270 B  kind function
// class -
// symbol sub_1E5DDA79962  category unclassified
// body is Hex-Rays output, unmodified: 00e79962.c
// RVA 0xE79962  EA 0x1E5DDA79962  size 1270
// name sub_1E5DDA79962
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA79962(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+8h] [rbp-10h] BYREF
  __int64 v11; // [rsp+10h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  __int64 v13; // [rsp+20h] [rbp+8h] BYREF
  __int64 v14; // [rsp+28h] [rbp+10h]
  __int64 v15; // [rsp+38h] [rbp+20h]

  v10 = v5;
  _InterlockedExchange64(&v10, (__int64)&v10);
  v11 = v15;
  v8 = v15;
  v10 = v6;
  _InterlockedExchange64(&v10, (__int64)&retaddr);
  v9 = v14;
  v14 = v8;
  v10 = v9;
  v15 = v9;
  v11 = v7;
  _InterlockedExchange64(&v11, (__int64)&v13);
  v11 = a1;
  sub_1E5DD97D581(_InterlockedExchange64(&v11, (__int64)&v13), a2, a3, a4);
}

