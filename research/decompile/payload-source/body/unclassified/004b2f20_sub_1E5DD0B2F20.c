// RVA 0x4b2f20  size 339 B  kind function
// class -
// symbol sub_1E5DD0B2F20  category unclassified
// body is Hex-Rays output, unmodified: 004b2f20.c
// RVA 0x4B2F20  EA 0x1E5DD0B2F20  size 339
// name sub_1E5DD0B2F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B2F20(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // r9d
  int v6; // r9d
  int v7; // r8d
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // r10d
  int v11; // r10d
  int v12; // r9d
  int v13; // r8d
  int v14; // edx
  unsigned int v15; // r10d
  int v16; // r10d
  int v17; // r8d
  int v18; // edx
  __int64 v19; // kr00_8
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  __int64 result; // rax

  v5 = a3[8] ^ a3[10] ^ *a3 ^ a3[5];
  v6 = (2 * v5) | (v5 >> 31);
  a3[8] = v6;
  v7 = a2[3];
  v8 = a2[4];
  v9 = v7 & a2[2] | a2[1] & (v7 | a2[2]);
  a2[3] = __ROR4__(v7, 2);
  *a2 += v6 + __ROR4__(v8, 27) + v9 - 1894007588;
  v10 = a3[11] ^ a3[9] ^ a3[1] ^ a3[6];
  v11 = (2 * v10) | (v10 >> 31);
  a3[9] = v11;
  v12 = a2[4];
  v13 = *a2;
  v14 = (a2[3] & v12 | a2[2] & (a2[3] | v12)) - 1894007588;
  a2[4] = __ROR4__(v12, 2);
  a2[1] += v14 + v11 + __ROR4__(v13, 27);
  v15 = a3[10] ^ a3[2] ^ a3[7] ^ a3[12];
  v16 = (2 * v15) | (v15 >> 31);
  a3[10] = v16;
  v17 = a2[1];
  v18 = (a2[4] & *a2 | a2[3] & (a2[4] | *a2)) - 1894007588;
  *a2 = __ROR4__(*a2, 2);
  a2[2] += v18 + v16 + __ROR4__(v17, 27);
  v19 = 2LL * (a3[8] ^ a3[11] ^ (unsigned int)(a3[3] ^ a3[13]));
  a3[11] = v19 | HIDWORD(v19);
  v20 = a2[1];
  v21 = __ROR4__(a2[2], 27);
  v22 = (v20 & *a2 | a2[4] & (v20 | *a2)) - 1894007588;
  a2[1] = __ROR4__(v20, 2);
  result = v22 + ((unsigned int)v19 | HIDWORD(v19)) + v21;
  a2[3] += result;
  return result;
}

