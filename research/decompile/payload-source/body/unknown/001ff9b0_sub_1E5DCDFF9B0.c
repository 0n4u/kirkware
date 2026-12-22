// RVA 0x1ff9b0  size 554 B  kind function
// class -
// symbol sub_1E5DCDFF9B0  category unknown
// body is Hex-Rays output, unmodified: 001ff9b0.c
// RVA 0x1FF9B0  EA 0x1E5DCDFF9B0  size 554
// name sub_1E5DCDFF9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFF9B0(__int64 a1, unsigned __int64 a2, int a3, int a4, float a5)
{
  float v7; // xmm10_4
  float v8; // xmm2_4
  float v9; // xmm9_4
  float v10; // xmm8_4
  float v11; // xmm7_4
  int v12; // r9d
  int v13; // r9d
  float v14; // xmm6_4
  unsigned __int64 v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = a2;
  v7 = fmaxf(a5 / 15.0, 1.0);
  v8 = a5 - (float)(v7 * 0.5);
  v9 = v8 / 3.0;
  v10 = (float)((float)(v7 * 0.25) + *(float *)&a2) + (float)(v8 / 3.0);
  v11 = (float)((float)((float)(v7 * 0.25) + *((float *)&a2 + 1)) + v8) - (float)((float)(v8 / 3.0) * 0.5);
  if ( !a4 )
  {
    *(float *)&v15 = v10 + v9;
    *((float *)&v15 + 1) = v11 - v9;
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    v15 = __PAIR64__(LODWORD(v11), LODWORD(v10));
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    *(float *)&v15 = v10 + v9;
    goto LABEL_10;
  }
  v12 = a4 - 1;
  if ( !v12 )
  {
    *(float *)&v15 = v10 - v9;
    *((float *)&v15 + 1) = v11 - v9;
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    v15 = __PAIR64__(LODWORD(v11), LODWORD(v10));
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    *(float *)&v15 = (float)(v9 / 30.0) + (float)(v10 - v9);
LABEL_10:
    *((float *)&v15 + 1) = v11 + v9;
    goto LABEL_11;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v14 = v11 + v9;
    goto LABEL_6;
  }
  if ( v13 == 1 )
  {
    v14 = v11 - v9;
LABEL_6:
    *((float *)&v15 + 1) = v14;
    *(float *)&v15 = v10 - v9;
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    v15 = __PAIR64__(LODWORD(v11), LODWORD(v10));
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
    *((float *)&v15 + 1) = v14;
    *(float *)&v15 = v10 + v9;
LABEL_11:
    sub_1E5DCDDF1A0(a1 + 120, (__int64 *)&v15);
  }
  sub_1E5DCDF7B00(a1, *(float **)(a1 + 128), *(_DWORD *)(a1 + 120), a3, 0, v7);
  *(_DWORD *)(a1 + 120) = 0;
}

