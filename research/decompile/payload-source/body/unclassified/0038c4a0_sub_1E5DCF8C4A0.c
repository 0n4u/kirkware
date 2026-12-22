// RVA 0x38c4a0  size 152 B  kind function
// class -
// symbol sub_1E5DCF8C4A0  category unclassified
// body is Hex-Rays output, unmodified: 0038c4a0.c
// RVA 0x38C4A0  EA 0x1E5DCF8C4A0  size 152
// name sub_1E5DCF8C4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8C4A0(__int64 a1, int a2, int a3)
{
  int v3; // r10d
  int v5; // eax
  int v6; // ecx
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // r8d
  int v11; // edx
  int v12; // r11d
  int v13; // r9d
  unsigned int v14; // ecx
  unsigned int v15; // r10d
  int v16; // eax

  v3 = *(__int16 *)(a1 + 460);
  v5 = *(__int16 *)(a1 + 458);
  v6 = v5 * (unsigned __int16)a2;
  v7 = (unsigned __int16)a3;
  v8 = v5 * (a2 >> 16);
  v9 = v8 >> 16;
  v10 = v6 + (v8 << 16);
  v11 = (v6 >> 31) + (v10 < v6) + v9;
  v12 = v3 * (a3 >> 16);
  v13 = v3 * v7;
  v14 = v13 + (v12 << 16);
  v15 = v14 + v10;
  v16 = (v13 >> 31) + v11 + (v12 >> 16) + (v14 < v13) + (v14 + v10 < v10);
  return (((v16 >> 31) + v15 + 0x2000) >> 14)
       | (((v16 >> 31) + ((v16 >> 31) + v15 < v15) + ((v16 >> 31) + v15 + 0x2000 < (v16 >> 31) + v15) + v16) << 18);
}

