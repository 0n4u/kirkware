// RVA 0x3d7920  size 167 B  kind function
// class -
// symbol sub_1E5DCFD7920  category unclassified
// body is Hex-Rays output, unmodified: 003d7920.c
// RVA 0x3D7920  EA 0x1E5DCFD7920  size 167
// name sub_1E5DCFD7920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7920(int *a1)
{
  int v1; // edx
  int v3; // eax
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  int v7; // r9d
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  int v13; // r9d
  int v14; // eax
  int v15; // ecx
  int v16; // r9d
  int v17; // eax
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  __int64 result; // rax

  v1 = a1[2];
  v3 = a1[4];
  v4 = a1[6];
  v5 = *a1;
  a1[12] = v4;
  v6 = v1 + v5;
  v7 = v3 + v1;
  v8 = v3 + v4;
  v9 = v3 + v4 + v7;
  v10 = v8;
  v11 = a1[7];
  a1[10] = v10 >> 1;
  a1[8] = v9 >> 2;
  a1[2] = v6 >> 1;
  v12 = v7 + v6;
  v13 = a1[1];
  a1[4] = v12 >> 2;
  v14 = v12 + v9;
  v15 = a1[3];
  v16 = v15 + v13;
  a1[6] = v14 >> 3;
  v17 = a1[5];
  a1[13] = v11;
  v18 = v17 + v15;
  v19 = v17 + v11;
  v20 = v17 + v11 + v18;
  a1[11] = v19 >> 1;
  a1[9] = v20 >> 2;
  a1[3] = v16 >> 1;
  a1[5] = (v18 + v16) >> 2;
  result = (unsigned int)((v18 + v16 + v20) >> 3);
  a1[7] = result;
  return result;
}

