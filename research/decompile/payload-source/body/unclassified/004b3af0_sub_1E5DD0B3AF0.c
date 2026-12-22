// RVA 0x4b3af0  size 270 B  kind function
// class -
// symbol sub_1E5DD0B3AF0  category unclassified
// body is Hex-Rays output, unmodified: 004b3af0.c
// RVA 0x4B3AF0  EA 0x1E5DD0B3AF0  size 270
// name sub_1E5DD0B3AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B3AF0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // r9d
  int v6; // r9d
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r10d
  int v10; // r10d
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // r10d
  int v14; // r10d
  unsigned int v15; // r9d
  __int64 result; // rax
  char v17; // [rsp+48h] [rbp+20h] BYREF

  sub_1E5DD0B38B0((__int64)&v17, a2, a3);
  v5 = a3[9] ^ a3[11] ^ a3[1] ^ a3[6];
  v6 = (2 * v5) | (v5 >> 31);
  a3[9] = v6;
  v7 = a2[1];
  v8 = (*a2 & a2[4] | a2[3] & (*a2 | a2[4])) - 1894007588;
  *a2 = __ROR4__(*a2, 2);
  a2[2] += v6 + __ROR4__(v7, 27) + v8;
  v9 = a3[10] ^ a3[2] ^ a3[7] ^ a3[12];
  v10 = (2 * v9) | (v9 >> 31);
  a3[10] = v10;
  v11 = (*a2 & a2[1] | a2[4] & (*a2 | a2[1])) - 1894007588;
  v12 = __ROR4__(a2[2], 27);
  a2[1] = __ROR4__(a2[1], 2);
  a2[3] += v11 + v10 + v12;
  v13 = a3[11] ^ a3[3] ^ a3[8] ^ a3[13];
  v14 = (2 * v13) | (v13 >> 31);
  a3[11] = v14;
  v15 = a2[2];
  result = (a2[1] & v15 | *a2 & (a2[1] | v15)) - 1894007588 + v14 + __ROR4__(a2[3], 27);
  a2[4] += result;
  a2[2] = __ROR4__(v15, 2);
  return result;
}

