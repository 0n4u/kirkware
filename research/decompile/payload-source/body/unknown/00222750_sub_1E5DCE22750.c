// RVA 0x222750  size 2012 B  kind function
// class -
// symbol sub_1E5DCE22750  category unknown
// body is Hex-Rays output, unmodified: 00222750.c
// RVA 0x222750  EA 0x1E5DCE22750  size 2012
// name sub_1E5DCE22750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE22750(
        float *a1,
        __int64 a2,
        __int64 a3,
        double *a4,
        double a5,
        double a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  int v10; // r13d
  __int64 v11; // rcx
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
  unsigned __int8 v25; // r12
  int v26; // eax
  float v27; // xmm6_4
  double *v28; // r15
  bool v29; // bl
  float v30; // xmm1_4
  float v31; // xmm12_4
  int v32; // esi
  float v33; // xmm0_4
  int v34; // ebx
  unsigned int v35; // ecx
  bool v36; // si
  unsigned int v37; // ecx
  bool v38; // r11
  float v39; // xmm0_4
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42; // xmm6_4
  char v43; // si
  double v44; // xmm0_8
  float v45; // xmm9_4
  int v46; // edx
  int v47; // ecx
  int v48; // r8d
  int v49; // r9d
  double v50; // xmm0_8
  float v51; // xmm0_4
  float v52; // xmm0_4
  double v53; // xmm1_8
  float v54; // xmm2_4
  __m128 v55; // xmm3
  __m128 v56; // xmm3
  __m128 v57; // xmm3
  double v58; // xmm0_8
  float v59; // xmm11_4
  float v60; // xmm2_4
  float v61; // xmm11_4
  float v62; // xmm1_4
  float v63; // xmm0_4
  float v64; // xmm1_4
  bool v66; // [rsp+150h] [rbp+8h]
  unsigned __int8 v67; // [rsp+158h] [rbp+10h]
  int v68; // [rsp+160h] [rbp+18h]
  float v70; // [rsp+170h] [rbp+28h]

  v68 = a3;
  v10 = a8 & 0x100000;
  v11 = a8 & 0x20;
  v12 = a2;
  LOBYTE(a2) = (a8 & 0x20) != 0;
  v13 = qword_1E5DD3EA8C8;
  v67 = a2;
  v66 = (unsigned int)(a3 - 8) <= 1;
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
  v70 = 0.0;
  v22 = v19 * 0.5;
  v23 = (float)(v16 + 2.0) + (float)(v19 * 0.5);
  v24 = (float)(a1[((a8 & 0x100000) != 0) + 2] - 2.0) - (float)(v19 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( (unsigned int)(a3 - 8) <= 1 )
      sub_1E5DCE120C0(a7);
    v20 = sub_1E5DD168060(v11, a2, a3);
    LODWORD(a2) = v67;
    v70 = v20;
    v21 = (float)(*(float *)(v13 + 14708) * 0.5) / fmaxf(v17 - v19, 1.0);
  }
  v25 = 0;
  if ( *(_DWORD *)(v13 + 16552) != v12 )
    goto LABEL_75;
  v26 = *(_DWORD *)(v13 + 16592);
  if ( v26 == 1 )
  {
    if ( *(_BYTE *)(v13 + 3664) )
    {
      v27 = *(float *)(v13 + 4LL * ((a8 & 0x100000) != 0) + 3656);
      v28 = a4;
      if ( *(_BYTE *)(v13 + 16564) )
      {
        sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, a2, LODWORD(v20), LODWORD(v21));
        if ( v10 )
          v20 = 1.0 - v20;
        v29 = v66;
        v30 = (float)((float)(v24 - v23) * v20) + v23;
        if ( v27 >= (float)((float)(v30 - v22) - 1.0) && (float)((float)(v22 + v30) + 1.0) >= v27 && v66 )
          *(float *)(v13 + 24132) = v27 - v30;
        else
          *(_DWORD *)(v13 + 24132) = 0;
      }
      else
      {
        v29 = v66;
      }
      v31 = v70;
      v32 = a8;
LABEL_66:
      if ( *(char *)(v13 + 18876) >= 0 && (v32 & 0x200000) == 0 )
      {
        v53 = sub_1E5DCE26490(v68, a2, a3, (_DWORD)a4, v67, LODWORD(v31), LODWORD(v21));
        if ( v29 && (v32 & 0x40) == 0 )
          v53 = sub_1E5DCE26760(a7);
        if ( *v28 != v53 )
        {
          *v28 = v53;
          v25 = 1;
        }
      }
      goto LABEL_76;
    }
    goto LABEL_74;
  }
  if ( (unsigned int)(v26 - 2) > 1 )
  {
LABEL_75:
    v31 = v70;
LABEL_76:
    v43 = (a8 & 0x20) != 0;
    goto LABEL_77;
  }
  if ( *(_BYTE *)(v13 + 16564) )
  {
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
  v33 = sub_1E5DCDDA100((a8 & 0x100000) != 0).m128_f32[0];
  if ( v10 )
    v33 = -v33;
  if ( v33 == 0.0 )
  {
    v29 = v66;
  }
  else
  {
    v34 = *(_DWORD *)(v13 + 19276);
    v35 = 4096;
    if ( v34 == 3 )
      v35 = 641;
    v36 = sub_1E5DCDD4210(v35, 0);
    v37 = 0x2000;
    if ( v34 == 3 )
      v37 = 642;
    v29 = v66;
    v38 = sub_1E5DCDD4210(v37, 0);
    if ( v66 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v39 = v33 / 100.0;
      if ( v36 )
        v39 = v39 / 10.0;
    }
    else
    {
      v40 = v14;
      if ( (v40 < -100.0 || v40 > 100.0 || v40 == 0.0) && !v36 )
      {
        v39 = v33 / 100.0;
      }
      else if ( v33 >= 0.0 )
      {
        v39 = 1.0 / v40;
      }
      else
      {
        v39 = -1.0 / v40;
      }
    }
    if ( v38 )
      v39 = v39 * 10.0;
    v41 = v39 + *(float *)(v13 + 24136);
    *(_BYTE *)(v13 + 24140) = 1;
    *(float *)(v13 + 24136) = v41;
  }
  v42 = *(float *)(v13 + 24136);
  if ( *(_DWORD *)(v13 + 19248) == v12 && !*(_BYTE *)(v13 + 16564) )
  {
LABEL_74:
    sub_1E5DCDCA250(0, 0);
    goto LABEL_75;
  }
  v31 = v70;
  v43 = (a8 & 0x20) != 0;
  v28 = a4;
  if ( *(_BYTE *)(v13 + 24140) )
  {
    v44 = sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, v67, LODWORD(v70), LODWORD(v21));
    v45 = *(float *)&v44;
    if ( (*(float *)&v44 < 1.0 || v42 <= 0.0) && (*(float *)&v44 > 0.0 || v42 >= 0.0) )
    {
      sub_1E5DCE26490(v68, a2, a3, (_DWORD)a4, v67, LODWORD(v70), LODWORD(v21));
      v32 = a8;
      if ( v29 && (a8 & 0x40) == 0 )
        sub_1E5DCE26760(a7);
      v50 = sub_1E5DCE26130(v47, v46, v48, v49, v67, LODWORD(v70), LODWORD(v21));
      *(_BYTE *)(v13 + 24140) = 0;
      v51 = *(float *)&v50 - v45;
      if ( v42 <= 0.0 )
        v52 = fmaxf(v51, v42);
      else
        v52 = fminf(v51, v42);
      *(float *)(v13 + 24136) = *(float *)(v13 + 24136) - v52;
      goto LABEL_66;
    }
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
LABEL_77:
  if ( v17 >= 1.0 )
  {
    v58 = sub_1E5DCE26130(v11, a2, a3, (_DWORD)a4, v43, LODWORD(v31), LODWORD(v21));
    if ( v10 )
      *(float *)&v58 = 1.0 - *(float *)&v58;
    v59 = (float)((float)(v24 - v23) * *(float *)&v58) + v23;
    v60 = (float)(v19 * 0.5) + v59;
    v61 = v59 - (float)(v19 * 0.5);
    if ( v10 )
    {
      v64 = a1[2] - 2.0;
      *a9 = *a1 + 2.0;
      a9[1] = v61;
      a9[2] = v64;
      a9[3] = v60;
    }
    else
    {
      v62 = a1[1] + 2.0;
      v63 = a1[3] - 2.0;
      *a9 = v61;
      a9[1] = v62;
      a9[2] = v60;
      a9[3] = v63;
    }
  }
  else
  {
    v54 = a1[1];
    v55 = _mm_shuffle_ps((__m128)*(unsigned int *)a1, (__m128)*(unsigned int *)a1, 225);
    v55.m128_f32[0] = v54;
    v56 = _mm_shuffle_ps(v55, v55, 198);
    v56.m128_f32[0] = *a1;
    v57 = _mm_shuffle_ps(v56, v56, 39);
    v57.m128_f32[0] = v54;
    *(__m128 *)a9 = _mm_shuffle_ps(v57, v57, 57);
  }
  return v25;
}

