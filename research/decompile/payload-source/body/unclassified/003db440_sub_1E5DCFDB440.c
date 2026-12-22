// RVA 0x3db440  size 216 B  kind function
// class -
// symbol sub_1E5DCFDB440  category unclassified
// body is Hex-Rays output, unmodified: 003db440.c
// RVA 0x3DB440  EA 0x1E5DCFDB440  size 216
// name sub_1E5DCFDB440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDB440(_DWORD *a1)
{
  int v1; // edx
  int v3; // eax
  int v4; // r8d
  int v5; // r11d
  int v6; // ecx
  int v7; // kr10_4
  int v8; // r10d
  int v9; // edx
  int v10; // eax
  __int64 v11; // kr28_8
  __int64 result; // rax

  v1 = a1[2];
  v3 = a1[4];
  v4 = a1[6];
  v5 = v1 + *a1;
  a1[12] = v4;
  a1[10] = (v3 + v4) / 2;
  a1[8] = (v3 + v4 + v3 + v1) / 4;
  a1[2] = v5 / 2;
  a1[4] = (v3 + v1 + v5) / 4;
  v6 = a1[3];
  v7 = v3 + v1 + v5 + v3 + v4 + v3 + v1;
  v8 = v6 + a1[1];
  v9 = a1[7];
  a1[6] = v7 / 8;
  v10 = a1[5];
  a1[13] = v9;
  a1[11] = (v10 + v9) / 2;
  a1[9] = (v10 + v9 + v10 + v6) / 4;
  a1[3] = v8 / 2;
  a1[5] = (v10 + v6 + v8) / 4;
  v11 = v10 + v6 + v8 + v10 + v9 + v10 + v6;
  result = (unsigned int)(((BYTE4(v11) & 7) + (int)v11) >> 3);
  a1[7] = result;
  return result;
}

