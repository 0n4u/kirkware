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
  int v16; // edx
  _BOOL8 v17; // rbx
  unsigned int v18; // eax
  int v19; // r8d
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
  int v31; // eax
  unsigned __int8 v32; // r12
  int v33; // eax
  char v34; // r13
  __int64 *v35; // rsi
  int v36; // ebx
  float v37; // xmm2_4
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  __m128 v40; // xmm3
  float v41; // xmm7_4
  float v42; // xmm1_4
  float v43; // xmm0_4
  float v44; // xmm0_4
  int v45; // ebx
  unsigned int v46; // ecx
  bool v47; // r14
  unsigned int v48; // ecx
  bool v49; // r11
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm0_4
  float v53; // xmm7_4
  int v54; // edx
  double v55; // xmm0_8
  float v56; // xmm9_4
  __int64 v57; // rax
  __int64 v58; // rdx
  int v59; // ecx
  double v60; // xmm0_8
  float v61; // xmm0_4
  float v62; // xmm0_4
  __int64 v63; // rax
  __int64 v64; // rdx
  double v65; // xmm0_8
  float v66; // xmm11_4
  float v67; // xmm2_4
  float v68; // xmm11_4
  float v69; // xmm0_4
  float v70; // xmm1_4
  float v71; // xmm1_4
  int v73; // [rsp+44h] [rbp-104h]
  bool v74; // [rsp+150h] [rbp+8h]
  char v75; // [rsp+158h] [rbp+10h]

  v10 = a5;
  v11 = a1;
  v13 = a8 & 0x100000;
  v14 = qword_1E5DD3EA8C8;
  v15 = *(float *)(qword_1E5DD3EA8C8 + 14700);
  v16 = a8 & 0x20;
  v17 = (a8 & 0x100000) != 0;
  v18 = a3 - 8;
  v19 = a6;
  v75 = v16 != 0;
  v73 = a8 & 0x100000;
  v20 = a1[v17 + 2];
  LOBYTE(a1) = v18 <= 1;
  v21 = v11[v17];
  v22 = a6 - a5;
  v74 = v18 <= 1;
  if ( a5 >= a6 )
    v22 = a5 - a6;
  v23 = (float)(v20 - v21) - 4.0;
  if ( v18 > 1 )
  {
    if ( v22 < 0 )
    {
      LODWORD(a1) = v74;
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
      v31 = sub_1E5DCE120C0(a7);
    else
      v31 = 1;
    v9 = powf(0.1, (float)v31);
    v19 = a6;
    v26 = v9;
    v13 = a8 & 0x100000;
    v27 = (float)(*(float *)(v14 + 14708) * 0.5) / fmaxf(v23 - v25, 1.0);
  }
  v32 = 0;
  if ( *(_DWORD *)(v14 + 16552) != a2 )
    goto LABEL_18;
  v33 = *(_DWORD *)(v14 + 16592);
  if ( v33 == 1 )
  {
    if ( !*(_BYTE *)(v14 + 3664) )
      goto LABEL_17;
    v41 = *(float *)(v14 + 4 * v17 + 3656);
    v34 = (a8 & 0x20) != 0;
    v35 = a4;
    if ( *(_BYTE *)(v14 + 16564) )
    {
      sub_1E5DCE251D0((_DWORD)a1, *a4, a5, v19, v75, LODWORD(v26), LODWORD(v27));
      if ( v73 )
        v9 = 1.0 - v9;
      v42 = (float)((float)(v30 - v29) * v9) + v29;
      if ( v41 >= (float)((float)(v42 - v28) - 1.0) && (float)((float)(v28 + v42) + 1.0) >= v41 && v74 )
        v43 = v41 - v42;
      else
        v43 = 0.0;
      *(float *)(v14 + 24132) = v43;
    }
    v36 = a6;
LABEL_76:
    if ( *(char *)(v14 + 18876) >= 0 && (a8 & 0x200000) == 0 )
    {
      v63 = sub_1E5DCE25610(a3, v16, v10, v36, v34, LODWORD(v26), LODWORD(v27));
      if ( v74 && (a8 & 0x40) == 0 )
        v63 = sub_1E5DCE25A10(a7, v64, v63);
      if ( *v35 != v63 )
      {
        *v35 = v63;
        v32 = 1;
      }
    }
    goto LABEL_19;
  }
  if ( (unsigned int)(v33 - 2) > 1 )
    goto LABEL_18;
  if ( *(_BYTE *)(v14 + 16564) )
  {
    *(_DWORD *)(v14 + 24136) = 0;
    *(_BYTE *)(v14 + 24140) = 0;
  }
  if ( v13 )
    v44 = -sub_1E5DCDDA100(v17).m128_f32[0];
  else
    v44 = sub_1E5DCDDA100(v17).m128_f32[0];
  if ( v44 != 0.0 )
  {
    v45 = *(_DWORD *)(v14 + 19276);
    v46 = 4096;
    if ( v45 == 3 )
      v46 = 641;
    v47 = sub_1E5DCDD4210(v46, 0);
    v48 = 0x2000;
    if ( v45 == 3 )
      v48 = 642;
    v49 = sub_1E5DCDD4210(v48, 0);
    if ( v74 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v50 = v44 / 100.0;
      if ( v47 )
        v50 = v50 / 10.0;
    }
    else
    {
      if ( v22 < 0 )
        v51 = (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1))
            + (float)(v22 & 1 | (unsigned int)((unsigned __int64)v22 >> 1));
      else
        v51 = (float)(int)v22;
      if ( (v51 < -100.0 || v51 > 100.0 || v51 == 0.0) && !v47 )
      {
        v50 = v44 / 100.0;
      }
      else if ( v44 >= 0.0 )
      {
        v50 = 1.0 / v51;
      }
      else
      {
        v50 = -1.0 / v51;
      }
    }
    if ( v49 )
      v50 = v50 * 10.0;
    v52 = v50 + *(float *)(v14 + 24136);
    v10 = a5;
    *(_BYTE *)(v14 + 24140) = 1;
    *(float *)(v14 + 24136) = v52;
  }
  v53 = *(float *)(v14 + 24136);
  if ( *(_DWORD *)(v14 + 19248) == a2 && !*(_BYTE *)(v14 + 16564) )
  {
LABEL_17:
    sub_1E5DCDCA250(0, 0);
LABEL_18:
    v34 = (a8 & 0x20) != 0;
    v35 = a4;
    v36 = a6;
    goto LABEL_19;
  }
  v34 = (a8 & 0x20) != 0;
  v36 = a6;
  v35 = a4;
  if ( *(_BYTE *)(v14 + 24140) )
  {
    v55 = sub_1E5DCE251D0((_DWORD)a1, *a4, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    v56 = *(float *)&v55;
    if ( *(float *)&v55 >= 1.0 && v53 > 0.0 || *(float *)&v55 <= 0.0 && v53 < 0.0 )
    {
      *(_DWORD *)(v14 + 24136) = 0;
      *(_BYTE *)(v14 + 24140) = 0;
      goto LABEL_19;
    }
    v57 = sub_1E5DCE25610(a3, v54, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    if ( v74 && (a8 & 0x40) == 0 )
      LODWORD(v57) = sub_1E5DCE25A10(a7, v58, v57);
    v60 = sub_1E5DCE251D0(v59, v57, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    *(_BYTE *)(v14 + 24140) = 0;
    v61 = *(float *)&v60 - v56;
    if ( v53 <= 0.0 )
      v62 = fmaxf(v61, v53);
    else
      v62 = fminf(v61, v53);
    *(float *)(v14 + 24136) = *(float *)(v14 + 24136) - v62;
    goto LABEL_76;
  }
LABEL_19:
  if ( v23 >= 1.0 )
  {
    v65 = sub_1E5DCE251D0((_DWORD)a1, *v35, v10, v36, v34, LODWORD(v26), LODWORD(v27));
    if ( v73 )
      *(float *)&v65 = 1.0 - *(float *)&v65;
    v66 = (float)((float)(v30 - v29) * *(float *)&v65) + v29;
    v67 = (float)(v25 * 0.5) + v66;
    v68 = v66 - (float)(v25 * 0.5);
    if ( v73 )
    {
      v71 = v11[2] - 2.0;
      *a9 = *v11 + 2.0;
      a9[1] = v68;
      a9[2] = v71;
      a9[3] = v67;
    }
    else
    {
      v69 = v11[3];
      v70 = v11[1] + 2.0;
      *a9 = v68;
      a9[1] = v70;
      a9[2] = v67;
      a9[3] = v69 - 2.0;
    }
  }
  else
  {
    v37 = v11[1];
    v38 = _mm_shuffle_ps((__m128)*(unsigned int *)v11, (__m128)*(unsigned int *)v11, 225);
    v38.m128_f32[0] = v37;
    v39 = _mm_shuffle_ps(v38, v38, 198);
    v39.m128_f32[0] = *v11;
    v40 = _mm_shuffle_ps(v39, v39, 39);
    v40.m128_f32[0] = v37;
    *(__m128 *)a9 = _mm_shuffle_ps(v40, v40, 57);
  }
  return v32;
}

