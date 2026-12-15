// RVA 0x4b2df0  size 301 B  kind function
// class -
// symbol sub_1E5DD0B2DF0  category unclassified
// body is Hex-Rays output, unmodified: 004b2df0.c
// RVA 0x4B2DF0  EA 0x1E5DD0B2DF0  size 301
// name sub_1E5DD0B2DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2DF0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // r8d
  int v6; // r8d
  int v7; // edx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // r8d
  int v11; // r8d
  int v12; // ecx
  unsigned int v13; // r8d
  int v14; // r8d
  int v15; // ecx
  unsigned int v16; // r8d
  int v17; // r8d
  __int64 result; // rax
  int v19; // ecx

  v5 = a3[6] ^ a3[4] ^ a3[1] ^ a3[12];
  v6 = (2 * v5) | (v5 >> 31);
  a3[4] = v6;
  v7 = a2[3];
  v8 = (a2[2] ^ a2[1] ^ v7) + 1859775393;
  v9 = __ROR4__(a2[4], 27);
  a2[3] = __ROR4__(v7, 2);
  *a2 += v6 + v9 + v8;
  v10 = a3[7] ^ a3[5] ^ a3[2] ^ a3[13];
  v11 = (2 * v10) | (v10 >> 31);
  a3[5] = v11;
  v12 = v11 + __ROR4__(*a2, 27) + (a2[2] ^ a2[3] ^ a2[4]) + 1859775393;
  a2[4] = __ROR4__(a2[4], 2);
  a2[1] += v12;
  v13 = a3[6] ^ a3[3] ^ a3[8] ^ a3[14];
  v14 = (2 * v13) | (v13 >> 31);
  a3[6] = v14;
  v15 = v14 + __ROR4__(a2[1], 27) + (a2[4] ^ a2[3] ^ *a2) + 1859775393;
  *a2 = __ROR4__(*a2, 2);
  a2[2] += v15;
  v16 = a3[4] ^ a3[7] ^ a3[9] ^ a3[15];
  v17 = (2 * v16) | (v16 >> 31);
  a3[7] = v17;
  result = (unsigned int)(v17 + __ROR4__(a2[2], 27));
  v19 = result + (a2[4] ^ *a2 ^ a2[1]) + 1859775393;
  a2[1] = __ROR4__(a2[1], 2);
  a2[3] += v19;
  return result;
}

