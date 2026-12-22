// RVA 0xe66a0b  size 845 B  kind function
// class -
// symbol sub_1E5DDA66A0B  category unclassified
// body is Hex-Rays output, unmodified: 00e66a0b.c
// RVA 0xE66A0B  EA 0x1E5DDA66A0B  size 845
// name sub_1E5DDA66A0B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA66A0B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // [rsp+0h] [rbp-8h] BYREF
  __int64 v5; // [rsp+10h] [rbp+8h] BYREF

  v4 = a4;
  sub_1E5DD97D581(a1, a2, a3, _InterlockedExchange64(&v4, (__int64)&v5));
}

