// RVA 0xe79e5f  size 3545 B  kind function
// class -
// symbol sub_1E5DDA79E5F  category unclassified
// body is Hex-Rays output, unmodified: 00e79e5f.c
// RVA 0xE79E5F  EA 0x1E5DDA79E5F  size 3545
// name sub_1E5DDA79E5F
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA79E5F(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // r11
  __int64 v6; // r13
  __int64 *v7; // [rsp+0h] [rbp-10h] BYREF
  __int64 v8; // [rsp+8h] [rbp-8h] BYREF
  __int64 retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v10; // [rsp+18h] [rbp+8h] BYREF

  v8 = v5;
  v7 = &v8;
  _InterlockedExchange64(&v8, (__int64)&v10);
  v8 = retaddr;
  v7 = (__int64 *)v4;
  _InterlockedExchange64((volatile __int64 *)&v7, (__int64)&retaddr);
  v7 = (__int64 *)v6;
  _InterlockedExchange64((volatile __int64 *)&v7, (__int64)&retaddr);
  sub_1E5DD97D581(a1, a2, a3, a4);
}

