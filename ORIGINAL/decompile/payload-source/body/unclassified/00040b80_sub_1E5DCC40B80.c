// RVA 0x40b80  size 345 B  kind function
// class -
// symbol sub_1E5DCC40B80  category unclassified
// body is Hex-Rays output, unmodified: 00040b80.c
// RVA 0x40B80  EA 0x1E5DCC40B80  size 345
// name sub_1E5DCC40B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC40B80(float *a1, float *a2, int a3)
{
  float v3; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm2_4
  float *v6; // rcx
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float *v10; // rax
  float *v11; // rcx
  float *v12; // rax
  float *v13; // rcx
  float *v14; // rax
  int v16; // [rsp+0h] [rbp-38h] BYREF
  float v17; // [rsp+4h] [rbp-34h] BYREF
  int v18; // [rsp+8h] [rbp-30h] BYREF
  int v19; // [rsp+Ch] [rbp-2Ch] BYREF
  float v20; // [rsp+10h] [rbp-28h] BYREF
  int v21; // [rsp+14h] [rbp-24h] BYREF
  int v22; // [rsp+18h] [rbp-20h] BYREF
  float v23; // [rsp+1Ch] [rbp-1Ch] BYREF
  int v24; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1 * *a2;
  v18 = 1065353216;
  v4 = a1[2];
  v5 = a1[1];
  v6 = (float *)&v16;
  v7 = v5 * a2[1];
  v16 = 0;
  v8 = v4 * a2[2];
  v21 = 1065353216;
  v19 = 0;
  v24 = 1065353216;
  v22 = 0;
  v9 = (float)(v7 + v3) + v8;
  v17 = v9;
  if ( v9 >= 0.0 )
    v6 = &v17;
  v10 = (float *)&v18;
  if ( v9 <= 1.0 )
    v10 = v6;
  v11 = (float *)&v19;
  v20 = (float)(*v10 * 0.64999998) + 0.34999999;
  if ( v20 >= 0.0 )
    v11 = &v20;
  v12 = (float *)&v21;
  if ( v20 <= 1.0 )
    v12 = v11;
  v13 = (float *)&v22;
  v23 = (float)(*v12 * 0.72000003) + 0.28;
  if ( v23 >= 0.0 )
    v13 = &v23;
  v14 = (float *)&v24;
  if ( v23 <= 1.0 )
    v14 = v13;
  return a3 & 0xFF000000
       | (unsigned __int8)(int)(float)((float)(unsigned __int8)a3 * *v14)
       | ((((unsigned __int8)(int)(float)((float)BYTE2(a3) * *v14) << 8)
         | (unsigned __int8)(int)(float)((float)BYTE1(a3) * *v14)) << 8);
}

