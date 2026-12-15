// RVA 0xd7924b  size 45 B  kind function
// class -
// symbol sub_1E5DD97924B  category unclassified
// body is Hex-Rays output, unmodified: 00d7924b.c
// RVA 0xD7924B  EA 0x1E5DD97924B  size 45
// name sub_1E5DD97924B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD97924B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // r13
  _QWORD *v7; // rsi
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 v10[2]; // [rsp+0h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF

  v7 = (_QWORD *)(v5 + 0x14E9F0E9FLL);
  v10[1] = v10[0];
  v8 = v10[0];
  _InterlockedExchange64(v10, (__int64)&retaddr);
  v10[0] = *(_QWORD *)(v8 + 141);
  v10[0] += 2147040100;
  *v7 -= v10[0] - 2147040100;
  v10[0] = v6;
  v10[0] = *(_QWORD *)(v4 + 165);
  v10[0] ^= 0x6FE63C74uLL;
  v9 = v10[0] ^ 0x6FE63C74;
  *v7 -= 1039835162LL;
  v10[0] = a4;
  *v7 += v9;
  *v7 += 1039835162LL;
  JUMPOUT(0x1E5DD979667LL);
}

