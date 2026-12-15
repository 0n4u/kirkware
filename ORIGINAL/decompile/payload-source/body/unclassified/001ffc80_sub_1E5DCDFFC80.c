// RVA 0x1ffc80  size 1591 B  kind function
// class -
// symbol sub_1E5DCDFFC80  category unclassified
// body is Hex-Rays output, unmodified: 001ffc80.c
// RVA 0x1FFC80  EA 0x1E5DCDFFC80  size 1591
// name sub_1E5DCDFFC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFFC80(__int64 a1, float *a2, int a3, __int64 a4, float a5, float a6)
{
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm14_4
  float v13; // xmm2_4
  float v14; // xmm11_4
  float v15; // xmm10_4
  float v16; // xmm3_4
  float v17; // xmm10_4
  float v18; // xmm9_4
  float v19; // xmm2_4
  float v20; // xmm6_4
  float v21; // xmm1_4
  float v22; // xmm12_4
  double v23; // xmm0_8
  float v24; // xmm0_4
  float v25; // xmm7_4
  double v26; // xmm0_8
  float v27; // xmm10_4
  int *v28; // rsi
  __int64 v29; // r9
  __int64 v30; // r9
  float v31; // xmm12_4
  float v32; // xmm1_4
  float v33; // xmm10_4
  double v34; // xmm0_8
  float v35; // xmm0_4
  float v36; // xmm7_4
  double v37; // xmm0_8
  float v38; // xmm9_4
  __int64 *v39; // rdx
  __int64 v40; // r9
  float v41; // [rsp+30h] [rbp-89h]
  __int64 v42; // [rsp+38h] [rbp-81h] BYREF
  __int64 v43[2]; // [rsp+40h] [rbp-79h] BYREF

  v7 = a5;
  if ( a5 != v6 )
  {
    if ( v6 > a5 )
    {
      v11 = v6;
      v6 = a5;
      v7 = v11;
    }
    v12 = *a2;
    v13 = a2[2] - *a2;
    v14 = a2[3];
    v15 = v13 * v6;
    v16 = a2[1];
    v17 = v15 + *a2;
    v18 = (float)(v13 * v7) + *a2;
    *((float *)&v42 + 1) = v14;
    v41 = v17;
    v43[0] = __PAIR64__(LODWORD(v16), LODWORD(v17));
    *(float *)&v42 = v18;
    if ( a6 == 0.0 )
    {
      sub_1E5DCDF9FB0(a1, (int *)v43, (int *)&v42, a3, 0.0, 0);
      return;
    }
    v19 = fminf(v13 * 0.5, (float)(v14 - v16) * 0.5) - 1.0;
    if ( v19 >= 0.0 )
      v20 = fminf(a6, v19);
    else
      v20 = 0.0;
    v21 = 1.0 - (float)((float)(v17 - v12) * (float)(1.0 / v20));
    if ( v21 > 0.0 )
    {
      if ( v21 < 1.0 )
      {
        v23 = sub_1E5DD166180();
        v22 = *(float *)&v23;
      }
      else
      {
        v22 = 0.0;
      }
    }
    else
    {
      v22 = 1.5707964;
    }
    v24 = 1.0 - (float)((float)(v18 - v12) * (float)(1.0 / v20));
    if ( v24 > 0.0 )
    {
      if ( v24 < 1.0 )
      {
        v26 = sub_1E5DD166180();
        v25 = *(float *)&v26;
      }
      else
      {
        v25 = 0.0;
      }
    }
    else
    {
      v25 = 1.5707964;
    }
    v27 = fmaxf(v17, v12 + v20);
    if ( v22 == v25 )
    {
      v28 = (int *)(a1 + 120);
      v43[0] = __PAIR64__(LODWORD(v14), LODWORD(v27));
      sub_1E5DCDDF1A0(a1 + 120, v43);
      v43[0] = __PAIR64__(LODWORD(v16), LODWORD(v27));
      sub_1E5DCDDF1A0(a1 + 120, v43);
      goto LABEL_34;
    }
    if ( v22 == 0.0 && v25 == 1.5707964 )
    {
      v28 = (int *)(a1 + 120);
      *(float *)&v42 = v27;
      *((float *)&v42 + 1) = v14 - v20;
      if ( v20 >= 0.5 )
        sub_1E5DCDF8FB0(a1, (__int64)&v42, v20, 12, 24);
      else
        sub_1E5DCDDF1A0(a1 + 120, &v42);
      *(float *)&v42 = v27;
      *((float *)&v42 + 1) = v20 + v16;
      if ( v20 < 0.5 )
      {
LABEL_27:
        sub_1E5DCDDF1A0(a1 + 120, &v42);
        goto LABEL_34;
      }
      sub_1E5DCDF8FB0(a1, (__int64)&v42, v20, 24, 36);
    }
    else
    {
      v28 = (int *)(a1 + 120);
      *(float *)&v42 = v27;
      *((float *)&v42 + 1) = v14 - v20;
      if ( v20 >= 0.5 )
        sub_1E5DCDF9250(a1, (__int64)&v42, v20, a4, COERCE_INT(3.1415927 - v22), 3);
      else
        sub_1E5DCDDF1A0(a1 + 120, &v42);
      *(float *)&v42 = v27;
      *((float *)&v42 + 1) = v20 + v16;
      if ( v20 < 0.5 )
        goto LABEL_27;
      sub_1E5DCDF9250(a1, (__int64)&v42, v20, v30, COERCE_INT(v25 + 3.1415927), 3);
    }
LABEL_34:
    if ( v18 > (float)(v20 + *a2) )
    {
      v31 = a2[2];
      v32 = 1.0 - (float)((float)(v31 - v18) * (float)(1.0 / v20));
      if ( v32 > 0.0 )
      {
        if ( v32 < 1.0 )
        {
          v34 = sub_1E5DD166180();
          v33 = *(float *)&v34;
        }
        else
        {
          v33 = 0.0;
        }
      }
      else
      {
        v33 = 1.5707964;
      }
      v35 = 1.0 - (float)((float)(v31 - v41) * (float)(1.0 / v20));
      if ( v35 > 0.0 )
      {
        if ( v35 < 1.0 )
        {
          v37 = sub_1E5DD166180();
          v36 = *(float *)&v37;
        }
        else
        {
          v36 = 0.0;
        }
      }
      else
      {
        v36 = 1.5707964;
      }
      v38 = fminf(v18, v31 - v20);
      if ( v33 == v36 )
      {
        v43[0] = __PAIR64__(LODWORD(v16), LODWORD(v38));
        sub_1E5DCDDF1A0(a1 + 120, v43);
        v39 = v43;
        v43[0] = __PAIR64__(LODWORD(v14), LODWORD(v38));
      }
      else if ( v33 == 0.0 && v36 == 1.5707964 )
      {
        *(float *)&v42 = v38;
        *((float *)&v42 + 1) = v20 + v16;
        if ( v20 >= 0.5 )
          sub_1E5DCDF8FB0(a1, (__int64)&v42, v20, 36, 48);
        else
          sub_1E5DCDDF1A0(a1 + 120, &v42);
        v39 = &v42;
        *(float *)&v42 = v38;
        *((float *)&v42 + 1) = v14 - v20;
        if ( v20 >= 0.5 )
        {
          sub_1E5DCDF8FB0(a1, (__int64)&v42, v20, 0, 12);
          goto LABEL_60;
        }
      }
      else
      {
        *(float *)&v42 = v38;
        *((float *)&v42 + 1) = v20 + v16;
        if ( v20 >= 0.5 )
          sub_1E5DCDF9250(a1, (__int64)&v42, v20, v29, COERCE_INT(-v33), 3);
        else
          sub_1E5DCDDF1A0(a1 + 120, &v42);
        v39 = &v42;
        *(float *)&v42 = v38;
        *((float *)&v42 + 1) = v14 - v20;
        if ( v20 >= 0.5 )
        {
          sub_1E5DCDF9250(a1, (__int64)&v42, v20, v40, SLODWORD(v36), 3);
          goto LABEL_60;
        }
      }
      sub_1E5DCDDF1A0(a1 + 120, v39);
    }
LABEL_60:
    sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *v28, a3);
    *v28 = 0;
  }
}

