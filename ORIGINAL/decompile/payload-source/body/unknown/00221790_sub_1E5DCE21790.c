// RVA 0x221790  size 2015 B  kind function
// class -
// symbol sub_1E5DCE21790  category unknown
// body is Hex-Rays output, unmodified: 00221790.c
// RVA 0x221790  EA 0x1E5DCE21790  size 2015
// name sub_1E5DCE21790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE21790(
        float *a1,
        int a2,
        int a3,
        __int64 *a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  float v9; // xmm0_4
  int v10; // r14d
  float *v11; // r15
  int v13; // r9d
  __int64 v14; // rdi
  float v15; // xmm6_4
  __int64 v16; // rdx
  _BOOL8 v17; // rbx
  unsigned int v18; // eax
  unsigned __int64 v19; // r8
  float v20; // xmm11_4
  float v21; // xmm2_4
  __int64 v22; // rsi
  float v23; // xmm3_4
  float v24; // xmm1_4
  float v25; // xmm6_4
  float v26; // xmm14_4
  float v27; // xmm13_4
  float v28; // xmm9_4
  float v29; // xmm2_4
  float v30; // xmm11_4
  unsigned __int8 v31; // r12
  int v32; // eax
  char v33; // r13
  __int64 *v34; // rsi
  int v35; // ebx
  float v36; // xmm2_4
  __m128 v37; // xmm3
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  float v40; // xmm7_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm0_4
  int v44; // ebx
  unsigned int v45; // ecx
  bool v46; // r14
  unsigned int v47; // ecx
  bool v48; // r11
  float v49; // xmm0_4
  float v50; // xmm1_4
  float v51; // xmm0_4
  float v52; // xmm7_4
  int v53; // edx
  double v54; // xmm0_8
  float v55; // xmm9_4
  __int64 v56; // rax
  __int64 v57; // rdx
  int v58; // ecx
  double v59; // xmm0_8
  float v60; // xmm0_4
  float v61; // xmm0_4
  __int64 v62; // rax
  __int64 v63; // rdx
  double v64; // xmm0_8
  float v65; // xmm11_4
  float v66; // xmm2_4
  float v67; // xmm11_4
  float v68; // xmm0_4
  float v69; // xmm1_4
  float v70; // xmm1_4
  int v72; // [rsp+44h] [rbp-104h]
  bool v73; // [rsp+150h] [rbp+8h]
  char v74; // [rsp+158h] [rbp+10h]

  v10 = a5;
  v11 = a1;
  v13 = a8 & 0x100000;
  v14 = qword_1E5DD3EA8C8;
  v15 = *(float *)(qword_1E5DD3EA8C8 + 14700);
  v16 = a8 & 0x20;
  v17 = (a8 & 0x100000) != 0;
  v18 = a3 - 8;
  v19 = a6;
  v74 = (a8 & 0x20) != 0;
  v72 = a8 & 0x100000;
  v20 = a1[v17 + 2];
  LOBYTE(a1) = v18 <= 1;
  v21 = v11[v17];
  v22 = a6 - a5;
  v73 = v18 <= 1;
  if ( a5 >= a6 )
    v22 = a5 - a6;
  v23 = (float)(v20 - v21) - 4.0;
  if ( v18 > 1 )
  {
    if ( v22 < 0 )
    {
      a1 = (float *)v73;
      v24 = (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1))
          + (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1));
    }
    else
    {
      v24 = (float)(int)v22;
    }
    if ( v24 >= 0.0 )
    {
      v9 = fmaxf(v23 / (float)(v24 + 1.0), v15);
      v15 = v9;
    }
  }
  v25 = fminf(v15, v23);
  v26 = 0.0;
  v27 = 0.0;
  v28 = v25 * 0.5;
  v29 = (float)(v21 + 2.0) + (float)(v25 * 0.5);
  v30 = (float)(v20 - 2.0) - (float)(v25 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( (_BYTE)a1 )
      sub_1E5DCE120C0(a7);
    v9 = sub_1E5DD168060(a1, v16, v19);
    LODWORD(v19) = a6;
    v26 = v9;
    v13 = a8 & 0x100000;
    v27 = (float)(*(float *)(v14 + 14708) * 0.5) / fmaxf(v23 - v25, 1.0);
  }
  v31 = 0;
  if ( *(_DWORD *)(v14 + 16552) != a2 )
    goto LABEL_17;
  v32 = *(_DWORD *)(v14 + 16592);
  if ( v32 == 1 )
  {
    if ( !*(_BYTE *)(v14 + 3664) )
      goto LABEL_16;
    v40 = *(float *)(v14 + 4 * v17 + 3656);
    v33 = (a8 & 0x20) != 0;
    v34 = a4;
    if ( *(_BYTE *)(v14 + 16564) )
    {
      sub_1E5DCE251D0((_DWORD)a1, *a4, a5, v19, v74, LODWORD(v26), LODWORD(v27));
      if ( v72 )
        v9 = 1.0 - v9;
      v41 = (float)((float)(v30 - v29) * v9) + v29;
      if ( v40 >= (float)((float)(v41 - v28) - 1.0) && (float)((float)(v28 + v41) + 1.0) >= v40 && v73 )
        v42 = v40 - v41;
      else
        v42 = 0.0;
      *(float *)(v14 + 24132) = v42;
    }
    v35 = a6;
LABEL_75:
    if ( *(char *)(v14 + 18876) >= 0 && (a8 & 0x200000) == 0 )
    {
      v62 = sub_1E5DCE25610(a3, v16, v10, v35, v33, LODWORD(v26), LODWORD(v27));
      if ( v73 && (a8 & 0x40) == 0 )
        v62 = sub_1E5DCE25A10(a7, v63, v62);
      if ( *v34 != v62 )
      {
        *v34 = v62;
        v31 = 1;
      }
    }
    goto LABEL_18;
  }
  if ( (unsigned int)(v32 - 2) > 1 )
    goto LABEL_17;
  if ( *(_BYTE *)(v14 + 16564) )
  {
    *(_DWORD *)(v14 + 24136) = 0;
    *(_BYTE *)(v14 + 24140) = 0;
  }
  if ( v13 )
    v43 = -sub_1E5DCDDA100(v17).m128_f32[0];
  else
    v43 = sub_1E5DCDDA100(v17).m128_f32[0];
  if ( v43 != 0.0 )
  {
    v44 = *(_DWORD *)(v14 + 19276);
    v45 = 4096;
    if ( v44 == 3 )
      v45 = 641;
    v46 = sub_1E5DCDD4210(v45, 0);
    v47 = 0x2000;
    if ( v44 == 3 )
      v47 = 642;
    v48 = sub_1E5DCDD4210(v47, 0);
    if ( v73 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v49 = v43 / 100.0;
      if ( v46 )
        v49 = v49 / 10.0;
    }
    else
    {
      if ( v22 < 0 )
        v50 = (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1))
            + (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1));
      else
        v50 = (float)(int)v22;
      if ( (v50 < -100.0 || v50 > 100.0 || v50 == 0.0) && !v46 )
      {
        v49 = v43 / 100.0;
      }
      else if ( v43 >= 0.0 )
      {
        v49 = 1.0 / v50;
      }
      else
      {
        v49 = -1.0 / v50;
      }
    }
    if ( v48 )
      v49 = v49 * 10.0;
    v51 = v49 + *(float *)(v14 + 24136);
    v10 = a5;
    *(_BYTE *)(v14 + 24140) = 1;
    *(float *)(v14 + 24136) = v51;
  }
  v52 = *(float *)(v14 + 24136);
  if ( *(_DWORD *)(v14 + 19248) == a2 && !*(_BYTE *)(v14 + 16564) )
  {
LABEL_16:
    sub_1E5DCDCA250(0, 0);
LABEL_17:
    v33 = (a8 & 0x20) != 0;
    v34 = a4;
    v35 = a6;
    goto LABEL_18;
  }
  v33 = (a8 & 0x20) != 0;
  v35 = a6;
  v34 = a4;
  if ( *(_BYTE *)(v14 + 24140) )
  {
    v54 = sub_1E5DCE251D0((_DWORD)a1, *a4, v10, a6, v74, LODWORD(v26), LODWORD(v27));
    v55 = *(float *)&v54;
    if ( *(float *)&v54 >= 1.0 && v52 > 0.0 || *(float *)&v54 <= 0.0 && v52 < 0.0 )
    {
      *(_DWORD *)(v14 + 24136) = 0;
      *(_BYTE *)(v14 + 24140) = 0;
      goto LABEL_18;
    }
    v56 = sub_1E5DCE25610(a3, v53, v10, a6, v74, LODWORD(v26), LODWORD(v27));
    if ( v73 && (a8 & 0x40) == 0 )
      LODWORD(v56) = sub_1E5DCE25A10(a7, v57, v56);
    v59 = sub_1E5DCE251D0(v58, v56, v10, a6, v74, LODWORD(v26), LODWORD(v27));
    *(_BYTE *)(v14 + 24140) = 0;
    v60 = *(float *)&v59 - v55;
    if ( v52 <= 0.0 )
      v61 = fmaxf(v60, v52);
    else
      v61 = fminf(v60, v52);
    *(float *)(v14 + 24136) = *(float *)(v14 + 24136) - v61;
    goto LABEL_75;
  }
LABEL_18:
  if ( v23 >= 1.0 )
  {
    v64 = sub_1E5DCE251D0((_DWORD)a1, *v34, v10, v35, v33, LODWORD(v26), LODWORD(v27));
    if ( v72 )
      *(float *)&v64 = 1.0 - *(float *)&v64;
    v65 = (float)((float)(v30 - v29) * *(float *)&v64) + v29;
    v66 = (float)(v25 * 0.5) + v65;
    v67 = v65 - (float)(v25 * 0.5);
    if ( v72 )
    {
      v70 = v11[2] - 2.0;
      *a9 = *v11 + 2.0;
      a9[1] = v67;
      a9[2] = v70;
      a9[3] = v66;
    }
    else
    {
      v68 = v11[3];
      v69 = v11[1] + 2.0;
      *a9 = v67;
      a9[1] = v69;
      a9[2] = v66;
      a9[3] = v68 - 2.0;
    }
  }
  else
  {
    v36 = v11[1];
    v37 = _mm_shuffle_ps((__m128)*(unsigned int *)v11, (__m128)*(unsigned int *)v11, 225);
    v37.m128_f32[0] = v36;
    v38 = _mm_shuffle_ps(v37, v37, 198);
    v38.m128_f32[0] = *v11;
    v39 = _mm_shuffle_ps(v38, v38, 39);
    v39.m128_f32[0] = v36;
    *(__m128 *)a9 = _mm_shuffle_ps(v39, v39, 57);
  }
  return v31;
}

