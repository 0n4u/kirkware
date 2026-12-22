// RVA 0x4b3fd0  size 296 B  kind function
// class -
// symbol sub_1E5DD0B3FD0  category unclassified
// body is Hex-Rays output, unmodified: 004b3fd0.c
// RVA 0x4B3FD0  EA 0x1E5DD0B3FD0  size 296
// name sub_1E5DD0B3FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B3FD0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // r8d
  int v6; // r8d
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // r8d
  int v10; // ecx
  unsigned int v11; // r8d
  int v12; // r8d
  int v13; // ecx
  unsigned int v14; // r8d
  int v15; // r8d
  int v16; // edx
  __int64 result; // rax
  char v18; // [rsp+48h] [rbp+20h] BYREF

  sub_1E5DD0B33F0((__int64)&v18, a2, a3);
  v5 = a3[12] ^ a3[14] ^ a3[4] ^ a3[9];
  v6 = (2 * v5) | (v5 >> 31);
  a3[12] = v6;
  v7 = v6 + __ROR4__(a2[2], 27) + (*a2 ^ a2[4] ^ a2[1]);
  a2[1] = __ROR4__(a2[1], 2);
  a2[3] += 1859775393 + v7;
  v8 = a3[13] ^ a3[15] ^ a3[5] ^ a3[10];
  v9 = (2 * v8) | (v8 >> 31);
  a3[13] = v9;
  v10 = v9 + __ROR4__(a2[3], 27) + (a2[1] ^ *a2 ^ a2[2]) + 1859775393;
  a2[2] = __ROR4__(a2[2], 2);
  a2[4] += v10;
  v11 = *a3 ^ a3[14] ^ a3[6] ^ a3[11];
  v12 = (2 * v11) | (v11 >> 31);
  a3[14] = v12;
  v13 = v12 + __ROR4__(a2[4], 27) + (a2[1] ^ a2[2] ^ a2[3]) + 1859775393;
  a2[3] = __ROR4__(a2[3], 2);
  *a2 += v13;
  v14 = a3[15] ^ a3[12] ^ a3[1] ^ a3[7];
  v15 = (2 * v14) | (v14 >> 31);
  a3[15] = v15;
  v16 = a2[4];
  result = (unsigned int)(v15 + __ROR4__(*a2, 27));
  a2[1] += result + (a2[2] ^ a2[3] ^ v16) + 1859775393;
  a2[4] = __ROR4__(v16, 2);
  return result;
}

