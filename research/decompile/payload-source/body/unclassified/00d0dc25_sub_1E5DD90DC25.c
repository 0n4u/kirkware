// RVA 0xd0dc25  size 324 B  kind function
// class -
// symbol sub_1E5DD90DC25  category unclassified
// body is Hex-Rays output, unmodified: 00d0dc25.c
// RVA 0xD0DC25  EA 0x1E5DD90DC25  size 324
// name sub_1E5DD90DC25
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD90DC25(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned __int64 v7; // kr00_8
  __int64 v9[2]; // [rsp+8h] [rbp-38h] BYREF
  _QWORD v10[5]; // [rsp+18h] [rbp-28h] BYREF

  v7 = __readeflags();
  v10[4] = v7;
  v10[3] = 90;
  v10[2] = 14173740;
  v10[1] = v4;
  v10[0] = v5;
  v9[1] = v7;
  v9[0] = v6;
  _InterlockedExchange64(v9, (__int64)v10);
  return sub_1E5DD97D581(a1, a2, a3, a4);
}

