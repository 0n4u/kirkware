// RVA 0x460a70  size 665 B  kind function
// class -
// symbol sub_1E5DD060A70  category unclassified
// body is Hex-Rays output, unmodified: 00460a70.c
// RVA 0x460A70  EA 0x1E5DD060A70  size 665
// name sub_1E5DD060A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD060A70(_DWORD *a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rbx
  __int64 result; // rax
  unsigned __int64 v17; // [rsp+50h] [rbp+10h]
  unsigned __int64 v18; // [rsp+58h] [rbp+18h]
  unsigned __int64 v19; // [rsp+60h] [rbp+20h]

  v17 = (a2[4] | ((unsigned __int64)*(unsigned __int16 *)(a2 + 5) << 8)) << 6;
  v3 = (v17 + 0x1000000) >> 25;
  v4 = 8 * (a2[10] | ((unsigned __int64)*(unsigned __int16 *)(a2 + 11) << 8));
  v5 = (v4 + 0x1000000) >> 25;
  v18 = a2[16] | ((a2[17] | ((a2[18] | ((unsigned __int64)a2[19] << 8)) << 8)) << 8);
  v19 = 32 * (a2[23] | ((unsigned __int64)*((unsigned __int16 *)a2 + 12) << 8));
  v6 = 4 * (((unsigned __int64)a2[30] << 8) | (a2[29] | (a2[31] << 16)) & 0x7FFFFF);
  v7 = (v6 + 0x1000000) >> 25;
  v8 = 19 * v7 + (*a2 | ((a2[1] | ((a2[2] | ((unsigned __int64)a2[3] << 8)) << 8)) << 8));
  v9 = v3 + 32 * (a2[7] | ((a2[8] | ((unsigned __int64)a2[9] << 8)) << 8));
  v10 = a2[21];
  v11 = v5 + 4 * (a2[13] | ((unsigned __int64)*((unsigned __int16 *)a2 + 7) << 8));
  v12 = (v18 + 0x1000000) >> 25;
  v13 = v12 + ((a2[20] | ((v10 | ((unsigned __int64)a2[22] << 8)) << 8)) << 7);
  v14 = (v19 + 0x1000000) >> 25;
  v15 = v14 + 16 * (a2[26] | ((unsigned __int64)*(unsigned __int16 *)(a2 + 27) << 8));
  a1[1] = v17 + ((v8 + 0x2000000) >> 26) - ((_DWORD)v3 << 25);
  LODWORD(v10) = (v9 + 0x2000000) >> 26;
  a1[3] = v4 + v10 - ((_DWORD)v5 << 25);
  LODWORD(v9) = v9 - ((_DWORD)v10 << 26);
  LODWORD(v10) = (v11 + 0x2000000) >> 26;
  *a1 = v8 - ((unsigned int)((v8 + 0x2000000) >> 26) << 26);
  LODWORD(v11) = v11 - ((_DWORD)v10 << 26);
  a1[5] = v18 + v10 - ((_DWORD)v12 << 25);
  LODWORD(v10) = (v13 + 0x2000000) >> 26;
  a1[2] = v9;
  LODWORD(v13) = v13 - ((_DWORD)v10 << 26);
  a1[7] = v19 + v10 - ((_DWORD)v14 << 25);
  a1[4] = v11;
  result = (unsigned int)((v15 + 0x2000000) >> 26) << 26;
  a1[6] = v13;
  a1[8] = v15 - result;
  a1[9] = v6 + ((v15 + 0x2000000) >> 26) - ((_DWORD)v7 << 25);
  return result;
}

