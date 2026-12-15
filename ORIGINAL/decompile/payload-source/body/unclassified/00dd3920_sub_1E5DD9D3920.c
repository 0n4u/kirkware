// RVA 0xdd3920  size 55 B  kind function
// class -
// symbol sub_1E5DD9D3920  category unclassified
// body is Hex-Rays output, unmodified: 00dd3920.c
// RVA 0xDD3920  EA 0x1E5DD9D3920  size 55
// name sub_1E5DD9D3920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9D3920(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  __int64 retaddr; // [rsp+8h] [rbp+8h]
  __int64 v7; // [rsp+10h] [rbp+10h] BYREF

  _InterlockedExchange64(&vars0, (__int64)&v7);
  vars0 = v4;
  retaddr = 268450402;
  sub_1E5DD9AB581(a1, a2, a3, a4);
}

