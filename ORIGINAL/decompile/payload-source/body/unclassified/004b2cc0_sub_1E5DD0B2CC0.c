// RVA 0x4b2cc0  size 303 B  kind function
// class -
// symbol sub_1E5DD0B2CC0  category unclassified
// body is Hex-Rays output, unmodified: 004b2cc0.c
// RVA 0x4B2CC0  EA 0x1E5DD0B2CC0  size 303
// name sub_1E5DD0B2CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2CC0(__int64 a1, _DWORD *a2, int *a3)
{
  unsigned int v4; // r9d
  int v5; // r9d
  int v6; // r8d
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r9d
  int v10; // r9d
  int v11; // ecx
  unsigned int v12; // r9d
  int v13; // r9d
  int v14; // r8d
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // r9d
  int v18; // r9d
  int v19; // r8d
  __int64 result; // rax
  int v21; // ecx

  v4 = *a3 ^ a3[2] ^ a3[8] ^ a3[13];
  v5 = (2 * v4) | (v4 >> 31);
  *a3 = v5;
  v6 = a2[4];
  v7 = a2[2] ^ v6 & (a2[3] ^ a2[2]);
  v8 = __ROR4__(*a2, 27);
  a2[4] = __ROR4__(v6, 2);
  a2[1] += 1518500249 + v5 + v8 + v7;
  v9 = a3[1] ^ a3[3] ^ a3[9] ^ a3[14];
  v10 = (2 * v9) | (v9 >> 31);
  a3[1] = v10;
  v11 = v10 + __ROR4__(a2[1], 27) + (a2[3] ^ *a2 & (a2[4] ^ a2[3])) + 1518500249;
  *a2 = __ROR4__(*a2, 2);
  a2[2] += v11;
  v12 = a3[2] ^ a3[4] ^ a3[10] ^ a3[15];
  v13 = (2 * v12) | (v12 >> 31);
  a3[2] = v13;
  v14 = a2[1];
  v15 = __ROR4__(a2[2], 27);
  v16 = (a2[4] ^ v14 & (*a2 ^ a2[4])) + 1518500249;
  a2[1] = __ROR4__(v14, 2);
  a2[3] += v13 + v15 + v16;
  v17 = *a3 ^ a3[3] ^ a3[5] ^ a3[11];
  v18 = (2 * v17) | (v17 >> 31);
  a3[3] = v18;
  v19 = a2[2];
  result = (unsigned int)(v18 + __ROR4__(a2[3], 27));
  v21 = (*a2 ^ v19 & (a2[1] ^ *a2)) + 1518500249;
  a2[2] = __ROR4__(v19, 2);
  a2[4] += result + v21;
  return result;
}

