// RVA 0x222750  EA 0x1E5DCE22750  size 2012
// name sub_1E5DCE22750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE22750(
        float *a1,
        int a2,
        int a3,
        double *a4,
        double a5,
        double a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  int v10; // r13d
  int v11; // ecx
  int v12; // r15d
  __int64 v13; // rdi
  double v14; // xmm6_8
  float v15; // xmm7_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm7_4
  float v20; // xmm0_4
  float v21; // xmm15_4
  float v22; // xmm9_4
  float v23; // xmm3_4
  float v24; // xmm11_4
  int v25; // eax
  unsigned __int8 v26; // r12
  int v27; // eax
  float v28; // xmm6_4
  double *v29; // r15
  bool v30; // bl
  float v31; // xmm1_4
  float v32; // xmm12_4
  int v33; // esi
  float v34; // xmm0_4
  int v35; // ebx
  unsigned int v36; // ecx
  bool v37; // si
  unsigned int v38; // ecx
  bool v39; // r11
  float v40; // xmm0_4
  float v41; // xmm1_4
  float v42; // xmm0_4
  float v43; // xmm6_4
  char v44; // si
  double v45; // xmm0_8
  float v46; // xmm9_4
  int v47; // edx
  int v48; // ecx
  int v49; // r8d
  int v50; // r9d
  double v51; // xmm0_8
  float v52; // xmm0_4
  float v53; // xmm0_4
  double v54; // xmm1_8
  float v55; // xmm2_4
  __m128 v56; // xmm3
  __m128 v57; // xmm3
  __m128 v58; // xmm3
  double v59; // xmm0_8
  float v60; // xmm11_4
  float v61; // xmm2_4
  float v62; // xmm11_4
  float v63; // xmm1_4
  float v64; // xmm0_4
  float v65; // xmm1_4
  bool v67; // [rsp+150h] [rbp+8h]
  unsigned __int8 v68; // [rsp+158h] [rbp+10h]
  float v71; // [rsp+170h] [rbp+28h]

  v10 = a8 & 0x100000;
  v11 = a8 & 0x20;
  v12 = a2;
  LOBYTE(a2) = v11 != 0;
  v13 = qword_1E5DD3EA8C8;
  v68 = v11 != 0;
  v67 = (unsigned int)(a3 - 8) <= 1;
  if ( a6 <= a5 )
    v14 = a5 - a6;
  else
    v14 = a6 - a5;
  v15 = *(float *)(qword_1E5DD3EA8C8 + 14700);
  v16 = a1[(a8 & 0x100000) != 0];
  v17 = (float)(a1[((a8 & 0x100000) != 0) + 2] - v16) - 4.0;
  if ( (unsigned int)(a3 - 8) > 1 )
  {
    v18 = v14;
    if ( v18 >= 0.0 )
      v15 = fmaxf(v17 / (float)(v18 + 1.0), v15);
  }
  v19 = fminf(v15, v17);
  v20 = 0.0;
  v21 = 0.0;
  v71 = 0.0;
  v22 = v19 * 0.5;
  v23 = (float)(v16 + 2.0) + (float)(v19 * 0.5);
  v24 = (float)(a1[((a8 & 0x100000) != 0) + 2] - 2.0) - (float)(v19 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( (unsigned int)(a3 - 8) > 1 )
      v25 = 1;
    else
      v25 = sub_1E5DCE120C0(a7);
    v20 = powf(0.1, (float)v25);
    a2 = v68;
    v71 = v20;
    v21 = (float)(*(float *)(v13 + 14708) * 0.5) / fmaxf(v17 - v19, 1.0);
  }
  v26 = 0;
  if ( *(_DWORD *)(v13 + 16552) != v12 )
    goto LABEL_76;
  v27 = *(_DWORD *)(v13 + 16592);
  if ( v27 == 1 )
  {
    if ( *(_BYTE *)(v13 + 3664) )
    {
      v28 = *(float *)(v13 + 4LL * ((a8 & 0x100000) != 0) + 3656);
      v29 = a4;
      if ( *(_BYTE *)(v13 + 16564) )
      {
        sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, a2, LODWORD(v20), LODWORD(v21));
        if ( v10 )
          v20 = 1.0 - v20;
        v30 = v67;
        v31 = (float)((float)(v24 - v23) * v20) + v23;
        if ( v28 >= (float)((float)(v31 - v22) - 1.0) && (float)((float)(v22 + v31) + 1.0) >= v28 && v67 )
          *(float *)(v13 + 24132) = v28 - v31;
        else
          *(_DWORD *)(v13 + 24132) = 0;
      }
      else
      {
        v30 = v67;
      }
      v32 = v71;
      v33 = a8;
LABEL_67:
      if ( *(char *)(v13 + 18876) >= 0 && (v33 & 0x200000) == 0 )
      {
        v54 = sub_1E5DCE26490(a3, a2, a3, (_DWORD)a4, v68, LODWORD(v32), LODWORD(v21));
        if ( v30 && (v33 & 0x40) == 0 )
          v54 = sub_1E5DCE26760(a7);
        if ( *v29 != v54 )
        {
          *v29 = v54;
          v26 = 1;
        }
      }
      goto LABEL_77;
    }
    goto LABEL_75;
  }
  if ( (unsigned int)(v27 - 2) > 1 )
  {
LABEL_76:
    v32 = v71;
LABEL_77:
    v44 = (a8 & 0x20) != 0;
    goto LABEL_78;
  }
  if ( *(_BYTE *)(v13 + 16564) )
  {
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
  v34 = sub_1E5DCDDA100((a8 & 0x100000) != 0).m128_f32[0];
  if ( v10 )
    v34 = -v34;
  if ( v34 == 0.0 )
  {
    v30 = v67;
  }
  else
  {
    v35 = *(_DWORD *)(v13 + 19276);
    v36 = 4096;
    if ( v35 == 3 )
      v36 = 641;
    v37 = sub_1E5DCDD4210(v36, 0);
    v38 = 0x2000;
    if ( v35 == 3 )
      v38 = 642;
    v30 = v67;
    v39 = sub_1E5DCDD4210(v38, 0);
    if ( v67 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v40 = v34 / 100.0;
      if ( v37 )
        v40 = v40 / 10.0;
    }
    else
    {
      v41 = v14;
      if ( (v41 < -100.0 || v41 > 100.0 || v41 == 0.0) && !v37 )
      {
        v40 = v34 / 100.0;
      }
      else if ( v34 >= 0.0 )
      {
        v40 = 1.0 / v41;
      }
      else
      {
        v40 = -1.0 / v41;
      }
    }
    if ( v39 )
      v40 = v40 * 10.0;
    v42 = v40 + *(float *)(v13 + 24136);
    *(_BYTE *)(v13 + 24140) = 1;
    *(float *)(v13 + 24136) = v42;
  }
  v43 = *(float *)(v13 + 24136);
  if ( *(_DWORD *)(v13 + 19248) == v12 && !*(_BYTE *)(v13 + 16564) )
  {
LABEL_75:
    sub_1E5DCDCA250(0, 0);
    goto LABEL_76;
  }
  v32 = v71;
  v44 = (a8 & 0x20) != 0;
  v29 = a4;
  if ( *(_BYTE *)(v13 + 24140) )
  {
    v45 = sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, v68, LODWORD(v71), LODWORD(v21));
    v46 = *(float *)&v45;
    if ( (*(float *)&v45 < 1.0 || v43 <= 0.0) && (*(float *)&v45 > 0.0 || v43 >= 0.0) )
    {
      sub_1E5DCE26490(a3, a2, a3, (_DWORD)a4, v68, LODWORD(v71), LODWORD(v21));
      v33 = a8;
      if ( v30 && (a8 & 0x40) == 0 )
        sub_1E5DCE26760(a7);
      v51 = sub_1E5DCE26130(v48, v47, v49, v50, v68, LODWORD(v71), LODWORD(v21));
      *(_BYTE *)(v13 + 24140) = 0;
      v52 = *(float *)&v51 - v46;
      if ( v43 <= 0.0 )
        v53 = fmaxf(v52, v43);
      else
        v53 = fminf(v52, v43);
      *(float *)(v13 + 24136) = *(float *)(v13 + 24136) - v53;
      goto LABEL_67;
    }
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
LABEL_78:
  if ( v17 >= 1.0 )
  {
    v59 = sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, v44, LODWORD(v32), LODWORD(v21));
    if ( v10 )
      *(float *)&v59 = 1.0 - *(float *)&v59;
    v60 = (float)((float)(v24 - v23) * *(float *)&v59) + v23;
    v61 = (float)(v19 * 0.5) + v60;
    v62 = v60 - (float)(v19 * 0.5);
    if ( v10 )
    {
      v65 = a1[2] - 2.0;
      *a9 = *a1 + 2.0;
      a9[1] = v62;
      a9[2] = v65;
      a9[3] = v61;
    }
    else
    {
      v63 = a1[1] + 2.0;
      v64 = a1[3] - 2.0;
      *a9 = v62;
      a9[1] = v63;
      a9[2] = v61;
      a9[3] = v64;
    }
  }
  else
  {
    v55 = a1[1];
    v56 = _mm_shuffle_ps((__m128)*(unsigned int *)a1, (__m128)*(unsigned int *)a1, 225);
    v56.m128_f32[0] = v55;
    v57 = _mm_shuffle_ps(v56, v56, 198);
    v57.m128_f32[0] = *a1;
    v58 = _mm_shuffle_ps(v57, v57, 39);
    v58.m128_f32[0] = v55;
    *(__m128 *)a9 = _mm_shuffle_ps(v58, v58, 57);
  }
  return v26;
}

