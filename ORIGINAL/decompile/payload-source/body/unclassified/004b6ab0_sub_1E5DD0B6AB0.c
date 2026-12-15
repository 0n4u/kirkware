// RVA 0x4b6ab0  size 360 B  kind function
// class -
// symbol sub_1E5DD0B6AB0  category unclassified
// body is Hex-Rays output, unmodified: 004b6ab0.c
// RVA 0x4B6AB0  EA 0x1E5DD0B6AB0  size 360
// name sub_1E5DD0B6AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B6AB0(int *a1, int *a2)
{
  int v4; // r11d
  int v5; // r10d
  int v6; // ecx
  int v7; // r8d
  int v8; // eax
  __int64 result; // rax
  unsigned int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+24h] [rbp-1Ch]
  int v12; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+2Ch] [rbp-14h]
  int v14; // [rsp+30h] [rbp-10h]
  char v15; // [rsp+50h] [rbp+10h] BYREF

  v10 = a1[4];
  v11 = a1[3];
  v12 = a1[2];
  v13 = a1[1];
  v14 = *a1;
  sub_1E5DD0B3E90((__int64)&v15, (int *)&v10, a2);
  v4 = __ROR4__(v10, 2);
  v5 = a2[12] + (v13 ^ v10 & (v13 ^ v14)) + __ROR4__(v11, 27) + v12 + 1518500249;
  v6 = a2[13] + (v14 ^ v11 & (v14 ^ v4)) + __ROR4__(v5, 27);
  v11 = __ROR4__(v11, 2);
  v7 = v6 + v13 + 1518500249;
  v12 = __ROR4__(v5, 2);
  v8 = a2[14] + __ROR4__(v7, 27) + (v4 ^ v5 & (v4 ^ v11));
  v13 = __ROR4__(v7, 2);
  v14 += 1518500249 + v8;
  v10 = v4 + 1518500249 + a2[15] + (v11 ^ v7 & (v11 ^ v12)) + __ROR4__(v14, 27);
  sub_1E5DD0B2CC0((__int64)&v15, &v10, a2);
  sub_1E5DD0B39C0((__int64)&v15, &v10, a2);
  sub_1E5DD0B3AF0((__int64)&v15, &v10, a2);
  sub_1E5DD0B3C00((__int64)&v15, &v10, a2);
  *a1 += v14;
  a1[1] += v13;
  a1[2] += v12;
  a1[3] += v11;
  result = v10;
  a1[4] += v10;
  return result;
}

