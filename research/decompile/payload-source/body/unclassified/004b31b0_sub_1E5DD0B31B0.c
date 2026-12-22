// RVA 0x4b31b0  size 304 B  kind function
// class -
// symbol sub_1E5DD0B31B0  category unclassified
// body is Hex-Rays output, unmodified: 004b31b0.c
// RVA 0x4B31B0  EA 0x1E5DD0B31B0  size 304
// name sub_1E5DD0B31B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B31B0(__int64 a1, int *a2, _DWORD *a3)
{
  int v4; // r9d
  int v6; // edi
  int v7; // ebx
  int v8; // r11d
  int v9; // edx
  int v10; // eax
  int v11; // r11d
  int v12; // ebx
  int v13; // eax
  int v14; // edi
  int v15; // ecx
  int v16; // eax
  int v17; // r10d
  int v18; // ebx
  int v19; // ecx
  int v20; // eax
  int v21; // r10d
  int v22; // r8d
  int v23; // ecx
  int v24; // eax
  unsigned int v25; // r8d
  int v26; // edx
  int v27; // eax
  __int64 result; // rax

  v4 = a2[1];
  v6 = a2[4];
  v7 = *a3 + 1518500249;
  v8 = a2[3];
  v9 = a2[2];
  v10 = v4 ^ v8 & (v4 ^ v9);
  v11 = __ROR4__(v8, 2);
  a2[3] = v11;
  v12 = *a2 + v10 + __ROR4__(v6, 27) + v7;
  *a2 = v12;
  v13 = v9 ^ v6 & (v9 ^ v11);
  v14 = __ROR4__(v6, 2);
  v15 = a3[1] + v13 + __ROR4__(v12, 27);
  v16 = v12 & (v14 ^ v11);
  a2[4] = v14;
  v17 = v15 + v4 + 1518500249;
  v18 = __ROR4__(v12, 2);
  a2[1] = v17;
  v19 = a3[2] + (v11 ^ v16) + __ROR4__(v17, 27);
  *a2 = v18;
  v20 = v14 ^ v17 & (v14 ^ v18);
  v21 = __ROR4__(v17, 2);
  v22 = v19 + v9 + 1518500249;
  a2[2] = v22;
  v23 = a3[3] + v20 + __ROR4__(v22, 27);
  a2[1] = v21;
  v24 = v18 ^ v22 & (v18 ^ v21);
  v25 = __ROR4__(v22, 2);
  v26 = v23 + v11 + 1518500249;
  a2[3] = v26;
  v27 = a3[4] + v24 + __ROR4__(v26, 27) + v14 + 1518500249;
  a2[2] = v25;
  a2[4] = v27;
  result = v18 + 1518500249 + a3[5] + (v21 ^ v26 & (v21 ^ v25)) + __ROR4__(v27, 27);
  *a2 = result;
  a2[3] = __ROR4__(v26, 2);
  return result;
}

