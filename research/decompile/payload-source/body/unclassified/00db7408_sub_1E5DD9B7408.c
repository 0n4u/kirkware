// RVA 0xdb7408  size 359 B  kind function
// class -
// symbol sub_1E5DD9B7408  category unclassified
// body is Hex-Rays output, unmodified: 00db7408.c
// RVA 0xDB7408  EA 0x1E5DD9B7408  size 359
// name sub_1E5DD9B7408
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9B7408(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9[2]; // [rsp+8h] [rbp-30h] BYREF
  _QWORD v10[4]; // [rsp+18h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v10[2] = 14569148;
  v10[0] = v7;
  v9[1] = retaddr;
  v10[1] = retaddr;
  v10[3] = v6;
  v9[0] = v8;
  _InterlockedExchange64(v9, (__int64)v10);
  sub_1E5DD99D581(a1, a2, a3, a4, a5, a6);
}

