// RVA 0xe88b3e  size 16 B  kind function
// class -
// symbol sub_1E5DDA88B3E  category unclassified
// body is Hex-Rays output, unmodified: 00e88b3e.c
// RVA 0xE88B3E  EA 0x1E5DDA88B3E  size 16
// name sub_1E5DDA88B3E
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA88B3E(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // pf
  char v5; // al
  __int64 v6; // r11
  __int64 v7; // [rsp-10h] [rbp-10h] BYREF
  __int64 v8; // [rsp-8h] [rbp-8h]
  __int64 retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( !v4 )
    JUMPOUT(0x1E5DDA88B01LL);
  if ( v5 != 117 )
    JUMPOUT(0x1E5DDA88B4ELL);
  v8 = retaddr;
  v7 = v6;
  _InterlockedExchange64(&v7, (__int64)&retaddr);
  v7 = retaddr;
  v8 = 3137224;
  sub_1E5DD970B6B(a1, a2, a3, a4);
}

