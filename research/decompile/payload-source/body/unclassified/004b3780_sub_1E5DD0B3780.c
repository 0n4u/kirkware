// RVA 0x4b3780  size 290 B  kind function
// class -
// symbol sub_1E5DD0B3780  category unclassified
// body is Hex-Rays output, unmodified: 004b3780.c
// RVA 0x4B3780  EA 0x1E5DD0B3780  size 290
// name sub_1E5DD0B3780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B3780(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v5; // edx
  int v6; // edx
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r8d
  int v10; // r8d
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // r8d
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // r8d
  unsigned int v17; // edx
  __int64 result; // rax
  char v19; // [rsp+48h] [rbp+20h] BYREF

  sub_1E5DD0B4100(&v19);
  v5 = *a3 ^ a3[8] ^ a3[10] ^ a3[5];
  v6 = (2 * v5) | (v5 >> 31);
  a3[8] = v6;
  v7 = a2[1];
  v8 = v6 + (a2[3] ^ a2[4] ^ *a2);
  *a2 = __ROR4__(*a2, 2);
  a2[2] += __ROR4__(v7, 27) - 899497514 + v8;
  v9 = a3[9] ^ a3[11] ^ a3[1] ^ a3[6];
  v10 = (2 * v9) | (v9 >> 31);
  a3[9] = v10;
  v11 = v10 + __ROR4__(a2[2], 27) + (a2[4] ^ *a2 ^ a2[1]) - 899497514;
  a2[1] = __ROR4__(a2[1], 2);
  a2[3] += v11;
  v12 = a3[10] ^ a3[2] ^ a3[7] ^ a3[12];
  v13 = (2 * v12) | (v12 >> 31);
  a3[10] = v13;
  v14 = v13 + __ROR4__(a2[3], 27) + (a2[1] ^ *a2 ^ a2[2]) - 899497514;
  a2[2] = __ROR4__(a2[2], 2);
  a2[4] += v14;
  v15 = a3[8] ^ a3[11] ^ a3[3] ^ a3[13];
  v16 = (2 * v15) | (v15 >> 31);
  a3[11] = v16;
  v17 = a2[3];
  result = v16 + __ROR4__(a2[4], 27) + (a2[1] ^ a2[2] ^ v17) - 899497514;
  *a2 += result;
  a2[3] = __ROR4__(v17, 2);
  return result;
}

