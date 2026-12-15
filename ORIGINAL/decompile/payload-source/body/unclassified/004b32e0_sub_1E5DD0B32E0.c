// RVA 0x4b32e0  size 272 B  kind function
// class -
// symbol sub_1E5DD0B32E0  category unclassified
// body is Hex-Rays output, unmodified: 004b32e0.c
// RVA 0x4B32E0  EA 0x1E5DD0B32E0  size 272
// name sub_1E5DD0B32E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B32E0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // r9d
  int v6; // r9d
  int v7; // r8d
  int v8; // edx
  int v9; // eax
  unsigned int v10; // r10d
  int v11; // r10d
  int v12; // edx
  int v13; // r8d
  unsigned int v14; // r10d
  int v15; // r10d
  unsigned int v16; // r9d
  __int64 result; // rax
  char v18; // [rsp+48h] [rbp+20h] BYREF

  sub_1E5DD0B2F20((__int64)&v18, a2, a3);
  v5 = a3[12] ^ a3[14] ^ a3[4] ^ a3[9];
  v6 = (2 * v5) | (v5 >> 31);
  a3[12] = v6;
  v7 = a2[2];
  v8 = __ROR4__(a2[3], 27);
  v9 = a2[4] + (v7 & a2[1] | *a2 & (v7 | a2[1]));
  a2[2] = __ROR4__(v7, 2);
  a2[4] = v6 + v8 - 1894007588 + v9;
  v10 = a3[13] ^ a3[5] ^ a3[10] ^ a3[15];
  v11 = (2 * v10) | (v10 >> 31);
  a3[13] = v11;
  v12 = (a2[2] & a2[3] | a2[1] & (a2[2] | a2[3])) - 1894007588;
  v13 = __ROR4__(a2[4], 27);
  a2[3] = __ROR4__(a2[3], 2);
  *a2 += v12 + v11 + v13;
  v14 = *a3 ^ a3[14] ^ a3[6] ^ a3[11];
  v15 = (2 * v14) | (v14 >> 31);
  a3[14] = v15;
  v16 = a2[4];
  result = (a2[3] & v16 | a2[2] & (a2[3] | v16)) - 1894007588 + v15 + __ROR4__(*a2, 27);
  a2[1] += result;
  a2[4] = __ROR4__(v16, 2);
  return result;
}

