// RVA 0x4b3e90  size 317 B  kind function
// class -
// symbol sub_1E5DD0B3E90  category unclassified
// body is Hex-Rays output, unmodified: 004b3e90.c
// RVA 0x4B3E90  EA 0x1E5DD0B3E90  size 317
// name sub_1E5DD0B3E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B3E90(__int64 a1, int *a2, _DWORD *a3)
{
  int v5; // edx
  int v6; // r9d
  int v7; // edi
  int v8; // r11d
  int v9; // ebx
  int v10; // ecx
  int v11; // r11d
  int v12; // ecx
  int v13; // ebx
  int v14; // ecx
  int v15; // edi
  int v16; // r10d
  int v17; // eax
  int v18; // ebx
  int v19; // r8d
  int v20; // eax
  int v21; // r10d
  int v22; // ecx
  int v23; // eax
  int v24; // edx
  int v25; // r8d
  int v26; // eax
  __int64 result; // rax
  char v28; // [rsp+48h] [rbp+20h] BYREF

  sub_1E5DD0B31B0((__int64)&v28, a2, a3);
  v5 = a2[3];
  v6 = a2[2];
  v7 = *a2;
  v8 = a2[4];
  v9 = a2[1];
  v10 = (v6 ^ v8 & (v6 ^ v5)) + __ROR4__(*a2, 27);
  v11 = __ROR4__(v8, 2);
  v12 = a3[6] + v10;
  a2[4] = v11;
  v13 = v12 + v9 + 1518500249;
  a2[1] = v13;
  v14 = (v5 ^ v7 & (v11 ^ v5)) + __ROR4__(v13, 27);
  v15 = __ROR4__(v7, 2);
  v16 = a3[7] + v14 + v6 + 1518500249;
  *a2 = v15;
  a2[2] = v16;
  v17 = v13 & (v11 ^ v15);
  v18 = __ROR4__(v13, 2);
  v19 = a3[8] + (v11 ^ v17) + __ROR4__(v16, 27) + v5 + 1518500249;
  a2[1] = v18;
  a2[3] = v19;
  v20 = v15 ^ v16 & (v15 ^ v18);
  v21 = __ROR4__(v16, 2);
  v22 = a3[9] + v20 + __ROR4__(v19, 27);
  v23 = v19 & (v18 ^ v21);
  a2[2] = v21;
  v24 = v22 + v11 + 1518500249;
  v25 = __ROR4__(v19, 2);
  a2[4] = v24;
  v26 = a3[10] + (v18 ^ v23) + __ROR4__(v24, 27) + v15 + 1518500249;
  a2[3] = v25;
  *a2 = v26;
  result = v18 + 1518500249 + a3[11] + (v21 ^ v24 & (v21 ^ (unsigned int)v25)) + __ROR4__(v26, 27);
  a2[4] = __ROR4__(v24, 2);
  a2[1] = result;
  return result;
}

