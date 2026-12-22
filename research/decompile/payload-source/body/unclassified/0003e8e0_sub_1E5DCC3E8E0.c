// RVA 0x3e8e0  size 542 B  kind function
// class -
// symbol sub_1E5DCC3E8E0  category unclassified
// body is Hex-Rays output, unmodified: 0003e8e0.c
// RVA 0x3E8E0  EA 0x1E5DCC3E8E0  size 542
// name sub_1E5DCC3E8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC3E8E0(_BYTE *a1, _BYTE *a2, float a3)
{
  bool v3; // zf
  float v6; // xmm7_4
  float v7; // xmm8_4
  float v8; // xmm9_4
  float v9; // xmm10_4
  __int64 v10; // rax
  double v11; // xmm0_8
  __int64 v12; // rax
  double v13; // xmm0_8
  __int64 v14; // rax
  double v15; // xmm0_8
  __int64 v16; // rax
  double v17; // xmm0_8
  float v18; // xmm10_4
  int *v19; // rcx
  float *v20; // rax
  int *v21; // rcx
  float *v22; // rax
  int *v23; // rcx
  float *v24; // rax
  float *v25; // rcx
  float *v26; // rax
  int v28; // [rsp+28h] [rbp-39h] BYREF
  int v29; // [rsp+2Ch] [rbp-35h] BYREF
  int v30; // [rsp+30h] [rbp-31h] BYREF
  int v31; // [rsp+34h] [rbp-2Dh] BYREF
  int v32; // [rsp+38h] [rbp-29h] BYREF
  int v33; // [rsp+3Ch] [rbp-25h] BYREF
  float v34; // [rsp+40h] [rbp-21h] BYREF
  int v35; // [rsp+44h] [rbp-1Dh] BYREF
  int v36; // [rsp+C8h] [rbp+67h] BYREF
  int v37; // [rsp+D0h] [rbp+6Fh] BYREF
  int v38; // [rsp+D8h] [rbp+77h] BYREF
  int v39; // [rsp+E0h] [rbp+7Fh] BYREF

  v3 = *a2 == 2;
  v6 = 1.0;
  v7 = 1.0;
  v8 = 1.0;
  v9 = 1.0;
  v38 = 1065353216;
  v36 = 1065353216;
  v37 = 1065353216;
  if ( v3 && (unsigned __int64)sub_1E5DCC435A0(a2) >= 3 )
  {
    v10 = sub_1E5DCC43740(a2, 0);
    v11 = sub_1E5DCC41830(v10);
    v38 = LODWORD(v11);
    v8 = *(float *)&v11;
    v12 = sub_1E5DCC43740(a2, 1);
    v13 = sub_1E5DCC41830(v12);
    v36 = LODWORD(v13);
    v7 = *(float *)&v13;
    v14 = sub_1E5DCC43740(a2, 2);
    v15 = sub_1E5DCC41830(v14);
    v37 = LODWORD(v15);
    v6 = *(float *)&v15;
    if ( (unsigned __int64)sub_1E5DCC435A0(a2) >= 4 )
    {
      v16 = sub_1E5DCC43740(a2, 3);
      v17 = sub_1E5DCC41830(v16);
      v9 = *(float *)&v17;
    }
  }
  v18 = v9 * a3;
  v28 = 1065353216;
  v19 = &v39;
  v39 = 0;
  v30 = 1065353216;
  v29 = 0;
  v32 = 1065353216;
  v31 = 0;
  v35 = 1065353216;
  v33 = 0;
  v34 = v18;
  if ( v8 >= 0.0 )
    v19 = &v38;
  v20 = (float *)&v28;
  if ( v8 <= 1.0 )
    v20 = (float *)v19;
  v21 = &v29;
  *a1 = (int)(float)(*v20 * 255.0);
  if ( v7 >= 0.0 )
    v21 = &v36;
  v22 = (float *)&v30;
  if ( v7 <= 1.0 )
    v22 = (float *)v21;
  v23 = &v31;
  a1[1] = (int)(float)(*v22 * 255.0);
  if ( v6 >= 0.0 )
    v23 = &v37;
  v24 = (float *)&v32;
  if ( v6 <= 1.0 )
    v24 = (float *)v23;
  v25 = (float *)&v33;
  a1[2] = (int)(float)(*v24 * 255.0);
  if ( v18 >= 0.0 )
    v25 = &v34;
  v26 = (float *)&v35;
  if ( v18 <= 1.0 )
    v26 = v25;
  a1[3] = (int)(float)(*v26 * 255.0);
  return a1;
}

