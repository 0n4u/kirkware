// RVA 0x463d40  size 409 B  kind function
// class -
// symbol sub_1E5DD063D40  category unclassified
// body is Hex-Rays output, unmodified: 00463d40.c
// RVA 0x463D40  EA 0x1E5DD063D40  size 409
// name sub_1E5DD063D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD063D40(_DWORD *a1, int *a2)
{
  int v4; // ecx
  int v5; // r11d
  int v6; // r10d
  int v7; // r9d
  int v8; // r8d
  int v9; // eax
  int v10; // esi
  int v11; // edi
  int v12; // ebx
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // esi
  int v17; // edi
  int v18; // ebx
  int v19; // r11d
  int v20; // r10d
  int v21; // r9d
  _DWORD v23[12]; // [rsp+20h] [rbp-58h] BYREF

  sub_1E5DD061C40(a1, a2);
  sub_1E5DD061C40(a1 + 20, a2 + 10);
  sub_1E5DD062180(a1 + 30, a2 + 20);
  v4 = a2[19] + a2[9];
  v5 = a2[14] + a2[4];
  v6 = a2[15] + a2[5];
  v7 = a2[16] + a2[6];
  v8 = a2[17] + a2[7];
  v9 = a2[10] + *a2;
  v10 = a2[11] + a2[1];
  v11 = a2[12] + a2[2];
  v12 = a2[13] + a2[3];
  a1[18] = a2[18] + a2[8];
  a1[19] = v4;
  a1[10] = v9;
  a1[11] = v10;
  a1[12] = v11;
  a1[13] = v12;
  a1[14] = v5;
  a1[15] = v6;
  a1[16] = v7;
  a1[17] = v8;
  sub_1E5DD061C40(v23, a1 + 10);
  v13 = a1[5] + a1[25];
  v14 = a1[9] + a1[29];
  v15 = a1[20] + *a1;
  v16 = a1[1] + a1[21];
  v17 = a1[2] + a1[22];
  v18 = a1[4] + a1[24];
  v19 = a1[6] + a1[26];
  v20 = a1[7] + a1[27];
  v21 = a1[8] + a1[28];
  a1[13] = a1[3] + a1[23];
  a1[15] = v13;
  a1[19] = v14;
  a1[10] = v15;
  a1[11] = v16;
  a1[12] = v17;
  a1[14] = v18;
  a1[16] = v19;
  a1[17] = v20;
  a1[18] = v21;
  sub_1E5DD0626E0(a1 + 20, a1 + 20, a1);
  sub_1E5DD0626E0(a1, v23, a1 + 10);
  return sub_1E5DD0626E0(a1 + 30, a1 + 30, a1 + 20);
}

