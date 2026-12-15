// RVA 0x221f70  size 2005 B  kind function
// class -
// symbol sub_1E5DCE21F70  category unknown
// body is Hex-Rays output, unmodified: 00221f70.c
// RVA 0x221F70  EA 0x1E5DCE21F70  size 2005
// name sub_1E5DCE21F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE21F70(
        float *a1,
        __int64 a2,
        __int64 a3,
        float *a4,
        float a5,
        float a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  int v10; // r13d
  __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rdi
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  float v18; // xmm7_4
  float v19; // xmm0_4
  float v20; // xmm15_4
  float v21; // xmm9_4
  float v22; // xmm3_4
  float v23; // xmm11_4
  unsigned __int8 v24; // r12
  int v25; // eax
  float v26; // xmm6_4
  float *v27; // r15
  bool v28; // bl
  float v29; // xmm1_4
  float v30; // xmm12_4
  int v31; // esi
  float v32; // xmm0_4
  int v33; // ebx
  unsigned int v34; // ecx
  bool v35; // si
  unsigned int v36; // ecx
  bool v37; // r11
  float v38; // xmm0_4
  float v39; // xmm0_4
  float v40; // xmm6_4
  char v41; // si
  double v42; // xmm0_8
  float v43; // xmm9_4
  int v44; // edx
  int v45; // ecx
  int v46; // r8d
  int v47; // r9d
  double v48; // xmm0_8
  float v49; // xmm0_4
  float v50; // xmm0_4
  double v51; // xmm0_8
  float v52; // xmm1_4
  double v53; // xmm0_8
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
  if ( (unsigned int)(a3 - 8) > 1 && v14 >= 0.0 )
    v15 = fmaxf(v17 / (float)(v14 + 1.0), v15);
  v18 = fminf(v15, v17);
  v19 = 0.0;
  v20 = 0.0;
  v70 = 0.0;
  v21 = v18 * 0.5;
  v22 = (float)(v16 + 2.0) + (float)(v18 * 0.5);
  v23 = (float)(a1[((a8 & 0x100000) != 0) + 2] - 2.0) - (float)(v18 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( (unsigned int)(a3 - 8) <= 1 )
      sub_1E5DCE120C0(a7);
    v19 = sub_1E5DD168060(v11, a2, a3);
    LODWORD(a2) = v67;
    v70 = v19;
    v20 = (float)(*(float *)(v13 + 14708) * 0.5) / fmaxf(v17 - v18, 1.0);
  }
  v24 = 0;
  if ( *(_DWORD *)(v13 + 16552) != v12 )
    goto LABEL_75;
  v25 = *(_DWORD *)(v13 + 16592);
  if ( v25 == 1 )
  {
    if ( *(_BYTE *)(v13 + 3664) )
    {
      v26 = *(float *)(v13 + 4LL * ((a8 & 0x100000) != 0) + 3656);
      v27 = a4;
      if ( *(_BYTE *)(v13 + 16564) )
      {
        sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, a2, LODWORD(v19), LODWORD(v20));
        if ( v10 )
          v19 = 1.0 - v19;
        v28 = v66;
        v29 = (float)((float)(v23 - v22) * v19) + v22;
        if ( v26 >= (float)((float)(v29 - v21) - 1.0) && (float)((float)(v21 + v29) + 1.0) >= v26 && v66 )
          *(float *)(v13 + 24132) = v26 - v29;
        else
          *(_DWORD *)(v13 + 24132) = 0;
      }
      else
      {
        v28 = v66;
      }
      v30 = v70;
      v31 = a8;
LABEL_66:
      if ( *(char *)(v13 + 18876) >= 0 && (v31 & 0x200000) == 0 )
      {
        v51 = sub_1E5DCE25DF0(v68, a2, a3, (_DWORD)a4, v67, LODWORD(v30), LODWORD(v20));
        v52 = *(float *)&v51;
        if ( v28 && (v31 & 0x40) == 0 )
        {
          v53 = sub_1E5DCE26060(a7);
          v52 = *(float *)&v53;
        }
        if ( *v27 != v52 )
        {
          *v27 = v52;
          v24 = 1;
        }
      }
      goto LABEL_76;
    }
    goto LABEL_74;
  }
  if ( (unsigned int)(v25 - 2) > 1 )
  {
LABEL_75:
    v30 = v70;
LABEL_76:
    v41 = (a8 & 0x20) != 0;
    goto LABEL_77;
  }
  if ( *(_BYTE *)(v13 + 16564) )
  {
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
  v32 = sub_1E5DCDDA100((a8 & 0x100000) != 0).m128_f32[0];
  if ( v10 )
    v32 = -v32;
  if ( v32 == 0.0 )
  {
    v28 = v66;
  }
  else
  {
    v33 = *(_DWORD *)(v13 + 19276);
    v34 = 4096;
    if ( v33 == 3 )
      v34 = 641;
    v35 = sub_1E5DCDD4210(v34, 0);
    v36 = 0x2000;
    if ( v33 == 3 )
      v36 = 642;
    v28 = v66;
    v37 = sub_1E5DCDD4210(v36, 0);
    if ( v66 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v38 = v32 / 100.0;
      if ( v35 )
        v38 = v38 / 10.0;
    }
    else if ( (v14 < -100.0 || v14 > 100.0 || v14 == 0.0) && !v35 )
    {
      v38 = v32 / 100.0;
    }
    else if ( v32 >= 0.0 )
    {
      v38 = 1.0 / v14;
    }
    else
    {
      v38 = -1.0 / v14;
    }
    if ( v37 )
      v38 = v38 * 10.0;
    v39 = v38 + *(float *)(v13 + 24136);
    *(_BYTE *)(v13 + 24140) = 1;
    *(float *)(v13 + 24136) = v39;
  }
  v40 = *(float *)(v13 + 24136);
  if ( *(_DWORD *)(v13 + 19248) == v12 && !*(_BYTE *)(v13 + 16564) )
  {
LABEL_74:
    sub_1E5DCDCA250(0, 0);
    goto LABEL_75;
  }
  v30 = v70;
  v41 = (a8 & 0x20) != 0;
  v27 = a4;
  if ( *(_BYTE *)(v13 + 24140) )
  {
    v42 = sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, v67, LODWORD(v70), LODWORD(v20));
    v43 = *(float *)&v42;
    if ( (*(float *)&v42 < 1.0 || v40 <= 0.0) && (*(float *)&v42 > 0.0 || v40 >= 0.0) )
    {
      sub_1E5DCE25DF0(v68, a2, a3, (_DWORD)a4, v67, LODWORD(v70), LODWORD(v20));
      v31 = a8;
      if ( v28 && (a8 & 0x40) == 0 )
        sub_1E5DCE26060(a7);
      v48 = sub_1E5DCE25B10(v45, v44, v46, v47, v67, LODWORD(v70), LODWORD(v20));
      *(_BYTE *)(v13 + 24140) = 0;
      v49 = *(float *)&v48 - v43;
      if ( v40 <= 0.0 )
        v50 = fmaxf(v49, v40);
      else
        v50 = fminf(v49, v40);
      *(float *)(v13 + 24136) = *(float *)(v13 + 24136) - v50;
      goto LABEL_66;
    }
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
LABEL_77:
  if ( v17 >= 1.0 )
  {
    v58 = sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, v41, LODWORD(v30), LODWORD(v20));
    if ( v10 )
      *(float *)&v58 = 1.0 - *(float *)&v58;
    v59 = (float)((float)(v23 - v22) * *(float *)&v58) + v22;
    v60 = (float)(v18 * 0.5) + v59;
    v61 = v59 - (float)(v18 * 0.5);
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
  return v24;
}

