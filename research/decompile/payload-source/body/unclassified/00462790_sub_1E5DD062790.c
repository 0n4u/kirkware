// RVA 0x462790  size 360 B  kind function
// class -
// symbol sub_1E5DD062790  category unclassified
// body is Hex-Rays output, unmodified: 00462790.c
// RVA 0x462790  EA 0x1E5DD062790  size 360
// name sub_1E5DD062790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD062790(_BYTE *a1, _DWORD *a2)
{
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  __int64 result; // rax
  _DWORD v14[2]; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+2Ch] [rbp-2Ch]
  int v17; // [rsp+30h] [rbp-28h]
  int v18; // [rsp+34h] [rbp-24h]
  int v19; // [rsp+38h] [rbp-20h]
  int v20; // [rsp+3Ch] [rbp-1Ch]
  int v21; // [rsp+40h] [rbp-18h]
  int v22; // [rsp+44h] [rbp-14h]

  sub_1E5DD061AE0(v14, a2);
  v3 = v14[0];
  a1[1] = BYTE1(v14[0]);
  v4 = v14[1];
  v5 = v16;
  a1[2] = BYTE2(v3);
  *a1 = v3;
  a1[4] = v4 >> 6;
  a1[5] = v4 >> 14;
  a1[3] = (4 * v4) | HIBYTE(v3);
  v6 = v15;
  LOBYTE(v4) = (8 * v15) | (v4 >> 22);
  a1[7] = v15 >> 5;
  a1[8] = v6 >> 13;
  a1[6] = v4;
  v7 = v17;
  LOBYTE(v6) = (32 * v5) | (v6 >> 21);
  a1[10] = v5 >> 3;
  a1[11] = v5 >> 11;
  LOBYTE(v5) = ((_BYTE)v7 << 6) | (v5 >> 19);
  a1[9] = v6;
  v8 = v19;
  a1[13] = v7 >> 2;
  a1[14] = v7 >> 10;
  a1[15] = v7 >> 18;
  v9 = v18;
  a1[17] = BYTE1(v18);
  a1[18] = BYTE2(v9);
  a1[16] = v9;
  a1[12] = v5;
  a1[19] = (2 * v8) | HIBYTE(v9);
  a1[20] = v8 >> 7;
  a1[21] = v8 >> 15;
  v10 = v20;
  LOBYTE(v8) = (8 * v20) | (v8 >> 23);
  a1[23] = v20 >> 5;
  a1[24] = v10 >> 13;
  a1[22] = v8;
  v11 = v21;
  LOBYTE(v10) = (16 * v21) | (v10 >> 21);
  a1[26] = v21 >> 4;
  a1[27] = v11 >> 12;
  a1[25] = v10;
  v12 = v22;
  LOBYTE(v11) = ((_BYTE)v22 << 6) | (v11 >> 20);
  a1[29] = v22 >> 2;
  result = (unsigned int)(v12 >> 10);
  a1[31] = v12 >> 18;
  a1[28] = v11;
  a1[30] = result;
  return result;
}

