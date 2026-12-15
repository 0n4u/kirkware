// RVA 0x1FFC80  EA 0x1E5DCDFFC80  size 1591
// name sub_1E5DCDFFC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFFC80(__int64 a1, float *a2, int a3, float a4, float a5, float a6)
{
  float v6; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm14_4
  float v12; // xmm2_4
  float v13; // xmm11_4
  float v14; // xmm10_4
  float v15; // xmm3_4
  float v16; // xmm10_4
  float v17; // xmm9_4
  float v18; // xmm2_4
  float v19; // xmm6_4
  float v20; // xmm1_4
  float v21; // xmm12_4
  double v22; // xmm0_8
  float v23; // xmm0_4
  float v24; // xmm7_4
  double v25; // xmm0_8
  float v26; // xmm10_4
  int *v27; // rsi
  float v28; // xmm12_4
  float v29; // xmm1_4
  float v30; // xmm10_4
  double v31; // xmm0_8
  float v32; // xmm0_4
  float v33; // xmm7_4
  double v34; // xmm0_8
  float v35; // xmm9_4
  __int64 *v36; // rdx
  float v37; // [rsp+30h] [rbp-89h]
  __int64 v38; // [rsp+38h] [rbp-81h] BYREF
  __int64 v39[2]; // [rsp+40h] [rbp-79h] BYREF

  v6 = a5;
  if ( a5 != a4 )
  {
    if ( a4 > a5 )
    {
      v10 = a4;
      a4 = a5;
      v6 = v10;
    }
    v11 = *a2;
    v12 = a2[2] - *a2;
    v13 = a2[3];
    v14 = v12 * a4;
    v15 = a2[1];
    v16 = v14 + *a2;
    v17 = (float)(v12 * v6) + *a2;
    *((float *)&v38 + 1) = v13;
    v37 = v16;
    v39[0] = __PAIR64__(LODWORD(v15), LODWORD(v16));
    *(float *)&v38 = v17;
    if ( a6 == 0.0 )
    {
      sub_1E5DCDF9FB0(a1, (int *)v39, (int *)&v38, a3, 0.0, 0);
      return;
    }
    v18 = fminf(v12 * 0.5, (float)(v13 - v15) * 0.5) - 1.0;
    if ( v18 >= 0.0 )
      v19 = fminf(a6, v18);
    else
      v19 = 0.0;
    v20 = 1.0 - (float)((float)(v16 - v11) * (float)(1.0 / v19));
    if ( v20 > 0.0 )
    {
      if ( v20 < 1.0 )
      {
        v22 = sub_1E5DD166180();
        v21 = *(float *)&v22;
      }
      else
      {
        v21 = 0.0;
      }
    }
    else
    {
      v21 = 1.5707964;
    }
    v23 = 1.0 - (float)((float)(v17 - v11) * (float)(1.0 / v19));
    if ( v23 > 0.0 )
    {
      if ( v23 < 1.0 )
      {
        v25 = sub_1E5DD166180();
        v24 = *(float *)&v25;
      }
      else
      {
        v24 = 0.0;
      }
    }
    else
    {
      v24 = 1.5707964;
    }
    v26 = fmaxf(v16, v11 + v19);
    if ( v21 == v24 )
    {
      v27 = (int *)(a1 + 120);
      v39[0] = __PAIR64__(LODWORD(v13), LODWORD(v26));
      sub_1E5DCDDF1A0(a1 + 120, v39);
      v39[0] = __PAIR64__(LODWORD(v15), LODWORD(v26));
      sub_1E5DCDDF1A0(a1 + 120, v39);
      goto LABEL_34;
    }
    if ( v21 == 0.0 && v24 == 1.5707964 )
    {
      v27 = (int *)(a1 + 120);
      *(float *)&v38 = v26;
      *((float *)&v38 + 1) = v13 - v19;
      if ( v19 >= 0.5 )
        sub_1E5DCDF8FB0(a1, (__int64)&v38, v19, 12, 24);
      else
        sub_1E5DCDDF1A0(a1 + 120, &v38);
      *(float *)&v38 = v26;
      *((float *)&v38 + 1) = v19 + v15;
      if ( v19 < 0.5 )
      {
LABEL_27:
        sub_1E5DCDDF1A0(a1 + 120, &v38);
        goto LABEL_34;
      }
      sub_1E5DCDF8FB0(a1, (__int64)&v38, v19, 24, 36);
    }
    else
    {
      v27 = (int *)(a1 + 120);
      *(float *)&v38 = v26;
      *((float *)&v38 + 1) = v13 - v19;
      if ( v19 >= 0.5 )
        sub_1E5DCDF9250(a1, (__int64)&v38, v19, 3.1415927 - v24, 3.1415927 - v21, 3);
      else
        sub_1E5DCDDF1A0(a1 + 120, &v38);
      *(float *)&v38 = v26;
      *((float *)&v38 + 1) = v19 + v15;
      if ( v19 < 0.5 )
        goto LABEL_27;
      sub_1E5DCDF9250(a1, (__int64)&v38, v19, v21 + 3.1415927, v24 + 3.1415927, 3);
    }
LABEL_34:
    if ( v17 > (float)(v19 + *a2) )
    {
      v28 = a2[2];
      v29 = 1.0 - (float)((float)(v28 - v17) * (float)(1.0 / v19));
      if ( v29 > 0.0 )
      {
        if ( v29 < 1.0 )
        {
          v31 = sub_1E5DD166180();
          v30 = *(float *)&v31;
        }
        else
        {
          v30 = 0.0;
        }
      }
      else
      {
        v30 = 1.5707964;
      }
      v32 = 1.0 - (float)((float)(v28 - v37) * (float)(1.0 / v19));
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
      v35 = fminf(v17, v28 - v19);
      if ( v30 == v33 )
      {
        v39[0] = __PAIR64__(LODWORD(v15), LODWORD(v35));
        sub_1E5DCDDF1A0(a1 + 120, v39);
        v36 = v39;
        v39[0] = __PAIR64__(LODWORD(v13), LODWORD(v35));
      }
      else if ( v30 == 0.0 && v33 == 1.5707964 )
      {
        *(float *)&v38 = v35;
        *((float *)&v38 + 1) = v19 + v15;
        if ( v19 >= 0.5 )
          sub_1E5DCDF8FB0(a1, (__int64)&v38, v19, 36, 48);
        else
          sub_1E5DCDDF1A0(a1 + 120, &v38);
        v36 = &v38;
        *(float *)&v38 = v35;
        *((float *)&v38 + 1) = v13 - v19;
        if ( v19 >= 0.5 )
        {
          sub_1E5DCDF8FB0(a1, (__int64)&v38, v19, 0, 12);
          goto LABEL_60;
        }
      }
      else
      {
        *(float *)&v38 = v35;
        *((float *)&v38 + 1) = v19 + v15;
        if ( v19 >= 0.5 )
          sub_1E5DCDF9250(a1, (__int64)&v38, v19, -v33, -v30, 3);
        else
          sub_1E5DCDDF1A0(a1 + 120, &v38);
        v36 = &v38;
        *(float *)&v38 = v35;
        *((float *)&v38 + 1) = v13 - v19;
        if ( v19 >= 0.5 )
        {
          sub_1E5DCDF9250(a1, (__int64)&v38, v19, v30, v33, 3);
          goto LABEL_60;
        }
      }
      sub_1E5DCDDF1A0(a1 + 120, v36);
    }
LABEL_60:
    sub_1E5DCDF8A20(a1, *(__int64 **)(a1 + 128), *v27, a3);
    *v27 = 0;
  }
}

