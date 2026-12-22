// RVA 0x220850  EA 0x1E5DCE20850  size 1943
// name sub_1E5DCE20850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE20850(
        float *a1,
        int a2,
        int a3,
        unsigned int *a4,
        unsigned int a5,
        unsigned int a6,
        _BYTE *a7,
        int a8,
        float *a9)
{
  float v9; // xmm0_4
  unsigned int v10; // ebp
  __int64 v13; // rdi
  int v14; // r8d
  unsigned int v16; // edx
  float v17; // xmm15_4
  _BOOL8 v18; // rbx
  int v19; // ecx
  float v20; // xmm11_4
  bool v21; // r9
  float v22; // xmm2_4
  int v23; // r14d
  float v24; // xmm3_4
  float v25; // xmm15_4
  float v26; // xmm14_4
  float v27; // xmm13_4
  float v28; // xmm9_4
  float v29; // xmm2_4
  float v30; // xmm11_4
  int v31; // eax
  unsigned __int8 v32; // r13
  int v33; // eax
  char v34; // r12
  unsigned int *v35; // r14
  unsigned int v36; // ebx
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
  bool v47; // bp
  unsigned int v48; // ecx
  bool v49; // r11
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm0_4
  float v53; // xmm7_4
  int v54; // edx
  double v55; // xmm0_8
  float v56; // xmm9_4
  unsigned int v57; // eax
  __int64 v58; // rdx
  int v59; // ecx
  double v60; // xmm0_8
  float v61; // xmm0_4
  float v62; // xmm0_4
  unsigned int v63; // eax
  __int64 v64; // rdx
  double v65; // xmm0_8
  float v66; // xmm11_4
  float v67; // xmm2_4
  float v68; // xmm11_4
  float v69; // xmm0_4
  float v70; // xmm1_4
  float v71; // xmm1_4
  int v73; // [rsp+40h] [rbp-108h]
  bool v74; // [rsp+150h] [rbp+8h]
  char v75; // [rsp+158h] [rbp+10h]

  v10 = a5;
  v13 = qword_1E5DD3EA8C8;
  v14 = a8 & 0x100000;
  v16 = a6;
  v17 = *(float *)(qword_1E5DD3EA8C8 + 14700);
  v18 = (a8 & 0x100000) != 0;
  v19 = a8 & 0x20;
  v73 = a8 & 0x100000;
  v75 = v19 != 0;
  v20 = a1[v18 + 2];
  v21 = (unsigned int)(a3 - 8) <= 1;
  v22 = a1[v18];
  v23 = a6 - a5;
  v74 = v21;
  if ( a5 >= a6 )
    v23 = a5 - a6;
  v24 = (float)(v20 - v22) - 4.0;
  if ( !v21 && (float)v23 >= 0.0 )
  {
    v9 = fmaxf(v24 / (float)((float)v23 + 1.0), v17);
    v17 = v9;
  }
  v25 = fminf(v17, v24);
  v26 = 0.0;
  v27 = 0.0;
  v28 = v25 * 0.5;
  v29 = (float)(v22 + 2.0) + (float)(v25 * 0.5);
  v30 = (float)(v20 - 2.0) - (float)(v25 * 0.5);
  if ( (a8 & 0x20) != 0 )
  {
    if ( v21 )
      v31 = sub_1E5DCE120C0(a7);
    else
      v31 = 1;
    v9 = powf(0.1, (float)v31);
    v16 = a6;
    v26 = v9;
    v14 = a8 & 0x100000;
    v27 = (float)(*(float *)(v13 + 14708) * 0.5) / fmaxf(v24 - v25, 1.0);
  }
  v32 = 0;
  if ( *(_DWORD *)(v13 + 16552) != a2 )
    goto LABEL_15;
  v33 = *(_DWORD *)(v13 + 16592);
  if ( v33 == 1 )
  {
    if ( !*(_BYTE *)(v13 + 3664) )
      goto LABEL_14;
    v41 = *(float *)(v13 + 4 * v18 + 3656);
    v34 = (a8 & 0x20) != 0;
    v35 = a4;
    if ( *(_BYTE *)(v13 + 16564) )
    {
      sub_1E5DCE24440(v19, *a4, a5, v16, v75, LODWORD(v26), LODWORD(v27));
      if ( v73 )
        v9 = 1.0 - v9;
      v42 = (float)((float)(v30 - v29) * v9) + v29;
      if ( v41 >= (float)((float)(v42 - v28) - 1.0) && (float)((float)(v28 + v42) + 1.0) >= v41 && v74 )
        v43 = v41 - v42;
      else
        v43 = 0.0;
      *(float *)(v13 + 24132) = v43;
    }
    v36 = a6;
LABEL_70:
    if ( *(char *)(v13 + 18876) >= 0 && (a8 & 0x200000) == 0 )
    {
      v63 = sub_1E5DCE24760(a3, v16, v10, v36, v34, LODWORD(v26), LODWORD(v27));
      if ( v74 && (a8 & 0x40) == 0 )
        sub_1E5DCE24A10(a7, v64, v63);
      if ( *v35 != v63 )
      {
        *v35 = v63;
        v32 = 1;
      }
    }
    goto LABEL_16;
  }
  if ( (unsigned int)(v33 - 2) > 1 )
    goto LABEL_15;
  if ( *(_BYTE *)(v13 + 16564) )
  {
    *(_DWORD *)(v13 + 24136) = 0;
    *(_BYTE *)(v13 + 24140) = 0;
  }
  if ( v14 )
    v44 = -sub_1E5DCDDA100(v18).m128_f32[0];
  else
    v44 = sub_1E5DCDDA100(v18).m128_f32[0];
  if ( v44 != 0.0 )
  {
    v45 = *(_DWORD *)(v13 + 19276);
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
      v51 = (float)v23;
      if ( ((float)v23 < -100.0 || v51 > 100.0 || v51 == 0.0) && !v47 )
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
    v52 = v50 + *(float *)(v13 + 24136);
    v10 = a5;
    *(_BYTE *)(v13 + 24140) = 1;
    *(float *)(v13 + 24136) = v52;
  }
  v53 = *(float *)(v13 + 24136);
  if ( *(_DWORD *)(v13 + 19248) == a2 && !*(_BYTE *)(v13 + 16564) )
  {
LABEL_14:
    sub_1E5DCDCA250(0, 0);
LABEL_15:
    v34 = (a8 & 0x20) != 0;
    v35 = a4;
    v36 = a6;
    goto LABEL_16;
  }
  v34 = (a8 & 0x20) != 0;
  v36 = a6;
  v35 = a4;
  if ( *(_BYTE *)(v13 + 24140) )
  {
    v55 = sub_1E5DCE24440(v19, *a4, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    v56 = *(float *)&v55;
    if ( *(float *)&v55 >= 1.0 && v53 > 0.0 || *(float *)&v55 <= 0.0 && v53 < 0.0 )
    {
      *(_DWORD *)(v13 + 24136) = 0;
      *(_BYTE *)(v13 + 24140) = 0;
      goto LABEL_16;
    }
    v57 = sub_1E5DCE24760(a3, v54, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    if ( v74 && (a8 & 0x40) == 0 )
      sub_1E5DCE24A10(a7, v58, v57);
    v60 = sub_1E5DCE24440(v59, v57, v10, a6, v75, LODWORD(v26), LODWORD(v27));
    *(_BYTE *)(v13 + 24140) = 0;
    v61 = *(float *)&v60 - v56;
    if ( v53 <= 0.0 )
      v62 = fmaxf(v61, v53);
    else
      v62 = fminf(v61, v53);
    *(float *)(v13 + 24136) = *(float *)(v13 + 24136) - v62;
    goto LABEL_70;
  }
LABEL_16:
  if ( v24 >= 1.0 )
  {
    v65 = sub_1E5DCE24440(v19, *v35, v10, v36, v34, LODWORD(v26), LODWORD(v27));
    if ( v73 )
      *(float *)&v65 = 1.0 - *(float *)&v65;
    v66 = (float)((float)(v30 - v29) * *(float *)&v65) + v29;
    v67 = (float)(v25 * 0.5) + v66;
    v68 = v66 - (float)(v25 * 0.5);
    if ( v73 )
    {
      v71 = a1[2] - 2.0;
      *a9 = *a1 + 2.0;
      a9[1] = v68;
      a9[2] = v71;
      a9[3] = v67;
    }
    else
    {
      v69 = a1[3];
      v70 = a1[1] + 2.0;
      *a9 = v68;
      a9[1] = v70;
      a9[2] = v67;
      a9[3] = v69 - 2.0;
    }
  }
  else
  {
    v37 = a1[1];
    v38 = _mm_shuffle_ps((__m128)*(unsigned int *)a1, (__m128)*(unsigned int *)a1, 225);
    v38.m128_f32[0] = v37;
    v39 = _mm_shuffle_ps(v38, v38, 198);
    v39.m128_f32[0] = *a1;
    v40 = _mm_shuffle_ps(v39, v39, 39);
    v40.m128_f32[0] = v37;
    *(__m128 *)a9 = _mm_shuffle_ps(v40, v40, 57);
  }
  return v32;
}

