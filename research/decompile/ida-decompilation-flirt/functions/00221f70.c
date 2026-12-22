// RVA 0x221F70  EA 0x1E5DCE21F70  size 2005
// name sub_1E5DCE21F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE21F70(
        float *a1,
        int a2,
        int a3,
        float *a4,
        float a5,
        float a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  int v10; // r13d
  int v11; // ecx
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
  int v24; // eax
  unsigned __int8 v25; // r12
  int v26; // eax
  float v27; // xmm6_4
  float *v28; // r15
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
  float v40; // xmm0_4
  float v41; // xmm6_4
  char v42; // si
  double v43; // xmm0_8
  float v44; // xmm9_4
  int v45; // edx
  int v46; // ecx
  int v47; // r8d
  int v48; // r9d
  double v49; // xmm0_8
  float v50; // xmm0_4
  float v51; // xmm0_4
  double v52; // xmm0_8
  float v53; // xmm1_4
  double v54; // xmm0_8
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
  if ( (unsigned int)(a3 - 8) > 1 && v14 >= 0.0 )
    v15 = fmaxf(v17 / (float)(v14 + 1.0), v15);
  v18 = fminf(v15, v17);
  v19 = 0.0;
  v20 = 0.0;
  v71 = 0.0;
  v21 = v18 * 0.5;
  v22 = (float)(v16 + 2.0) + (float)(v18 * 0.5);
  v23 = (float)(a1[((a8 & 0x100000) != 0) + 2] - 2.0) - (float)(v18 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( (unsigned int)(a3 - 8) > 1 )
      v24 = 1;
    else
      v24 = sub_1E5DCE120C0(a7);
    v19 = powf(0.1, (float)v24);
    a2 = v68;
    v71 = v19;
    v20 = (float)(*(float *)(v13 + 14708) * 0.5) / fmaxf(v17 - v18, 1.0);
  }
  v25 = 0;
  if ( *(_DWORD *)(v13 + 16552) != v12 )
    goto LABEL_76;
  v26 = *(_DWORD *)(v13 + 16592);
  if ( v26 == 1 )
  {
    if ( *(_BYTE *)(v13 + 3664) )
    {
      v27 = *(float *)(v13 + 4LL * ((a8 & 0x100000) != 0) + 3656);
      v28 = a4;
      if ( *(_BYTE *)(v13 + 16564) )
      {
        sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, a2, LODWORD(v19), LODWORD(v20));
        if ( v10 )
          v19 = 1.0 - v19;
        v29 = v67;
        v30 = (float)((float)(v23 - v22) * v19) + v22;
        if ( v27 >= (float)((float)(v30 - v21) - 1.0) && (float)((float)(v21 + v30) + 1.0) >= v27 && v67 )
          *(float *)(v13 + 24132) = v27 - v30;
        else
          *(_DWORD *)(v13 + 24132) = 0;
      }
      else
      {
        v29 = v67;
      }
      v31 = v71;
      v32 = a8;
LABEL_67:
      if ( *(char *)(v13 + 18876) >= 0 && (v32 & 0x200000) == 0 )
      {
        v52 = sub_1E5DCE25DF0(a3, a2, a3, (_DWORD)a4, v68, LODWORD(v31), LODWORD(v20));
        v53 = *(float *)&v52;
        if ( v29 && (v32 & 0x40) == 0 )
        {
          v54 = sub_1E5DCE26060(a7);
          v53 = *(float *)&v54;
        }
        if ( *v28 != v53 )
        {
          *v28 = v53;
          v25 = 1;
        }
      }
      goto LABEL_77;
    }
    goto LABEL_75;
  }
  if ( (unsigned int)(v26 - 2) > 1 )
  {
LABEL_76:
    v31 = v71;
LABEL_77:
    v42 = (a8 & 0x20) != 0;
    goto LABEL_78;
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
    v29 = v67;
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
    v29 = v67;
    v38 = sub_1E5DCDD4210(v37, 0);
    if ( v67 && (int)sub_1E5DCE120C0(a7) > 0 )
    {
      v39 = v33 / 100.0;
      if ( v36 )
        v39 = v39 / 10.0;
    }
    else if ( (v14 < -100.0 || v14 > 100.0 || v14 == 0.0) && !v36 )
    {
      v39 = v33 / 100.0;
    }
    else if ( v33 >= 0.0 )
    {
      v39 = 1.0 / v14;
    }
    else
    {
      v39 = -1.0 / v14;
    }
    if ( v38 )
      v39 = v39 * 10.0;
    v40 = v39 + *(float *)(v13 + 24136);
    *(_BYTE *)(v13 + 24140) = 1;
    *(float *)(v13 + 24136) = v40;
  }
  v41 = *(float *)(v13 + 24136);
  if ( *(_DWORD *)(v13 + 19248) == v12 && !*(_BYTE *)(v13 + 16564) )
  {
LABEL_75:
    sub_1E5DCDCA250(0, 0);
    goto LABEL_76;
  }
  v31 = v71;
  v42 = (a8 & 0x20) != 0;
  v28 = a4;
  if ( *(_BYTE *)(v13 + 24140) )
  {
    v43 = sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, v68, LODWORD(v71), LODWORD(v20));
    v44 = *(float *)&v43;
    if ( (*(float *)&v43 < 1.0 || v41 <= 0.0) && (*(float *)&v43 > 0.0 || v41 >= 0.0) )
    {
      sub_1E5DCE25DF0(a3, a2, a3, (_DWORD)a4, v68, LODWORD(v71), LODWORD(v20));
      v32 = a8;
      if ( v29 && (a8 & 0x40) == 0 )
        sub_1E5DCE26060(a7);
      v49 = sub_1E5DCE25B10(v46, v45, v47, v48, v68, LODWORD(v71), LODWORD(v20));
      *(_BYTE *)(v13 + 24140) = 0;
      v50 = *(float *)&v49 - v44;
      if ( v41 <= 0.0 )
        v51 = fmaxf(v50, v41);
      else
        v51 = fminf(v50, v41);
      *(float *)(v13 + 24136) = *(float *)(v13 + 24136) - v51;
      goto LABEL_67;
    }
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
LABEL_78:
  if ( v17 >= 1.0 )
  {
    v59 = sub_1E5DCE25B10(v11, a2, a3, (_DWORD)a4, v42, LODWORD(v31), LODWORD(v20));
    if ( v10 )
      *(float *)&v59 = 1.0 - *(float *)&v59;
    v60 = (float)((float)(v23 - v22) * *(float *)&v59) + v22;
    v61 = (float)(v18 * 0.5) + v60;
    v62 = v60 - (float)(v18 * 0.5);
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
  return v25;
}

