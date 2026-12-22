// RVA 0x1f8a20  size 1415 B  kind function
// class -
// symbol sub_1E5DCDF8A20  category unknown
// body is Hex-Rays output, unmodified: 001f8a20.c
// RVA 0x1F8A20  EA 0x1E5DCDF8A20  size 1415
// name sub_1E5DCDF8A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDF8A20(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v4; // rsi
  int *v8; // rax
  int v9; // xmm9_4
  int v10; // xmm10_4
  float v11; // xmm11_4
  int v12; // r14d
  int v13; // r8d
  __int16 v14; // dx
  __int16 v15; // dx
  int v16; // r13d
  int v17; // r12d
  int v18; // r8d
  __int64 v19; // rbp
  __int64 v20; // r9
  __int64 v21; // r8
  float *v22; // rcx
  char *v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // r11
  __int64 v26; // r10
  float v27; // xmm1_4
  float v28; // xmm2_4
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm0_4
  float v35; // xmm1_4
  float v36; // xmm2_4
  float v37; // xmm3_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  float v40; // xmm2_4
  float v41; // xmm3_4
  float v42; // xmm0_4
  __int64 v43; // rax
  __int64 v44; // rcx
  float *v45; // rdx
  __int64 v46; // r8
  float v47; // xmm1_4
  float v48; // xmm2_4
  float v49; // xmm3_4
  float v50; // xmm0_4
  float *v51; // r10
  __int16 v52; // bp
  __int64 v53; // r11
  float v54; // xmm11_4
  float v55; // xmm4_4
  float v56; // xmm3_4
  float v57; // xmm1_4
  float v58; // xmm1_4
  __int16 v59; // r13
  __int16 v60; // dx
  __int64 v61; // rax
  float v62; // xmm3_4
  __int64 v63; // rax
  _WORD *v64; // rax
  __int16 v65; // cx
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // xmm0_8
  __int64 v69; // rax
  int v70; // r8d
  __int16 v71; // cx
  int v72; // [rsp+20h] [rbp-98h]
  int v73; // [rsp+D0h] [rbp+18h]

  if ( a3 >= 3 )
  {
    v4 = (unsigned int)a3;
    if ( (a4 & 0xFF000000) != 0 )
    {
      v8 = *(int **)(a1 + 56);
      v9 = *v8;
      v10 = v8[1];
      if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
      {
        sub_1E5DCDF7890((int *)a1, 3 * (a3 - 2), a3);
        v67 = v4;
        do
        {
          v68 = *a2++;
          **(_QWORD **)(a1 + 72) = v68;
          v69 = *(_QWORD *)(a1 + 72);
          *(_DWORD *)(v69 + 8) = v9;
          *(_DWORD *)(v69 + 12) = v10;
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
          *(_QWORD *)(a1 + 72) += 20LL;
          --v67;
        }
        while ( v67 );
        v70 = 2;
        do
        {
          **(_WORD **)(a1 + 80) = *(_WORD *)(a1 + 52);
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = *(_WORD *)(a1 + 52) + v70 - 1;
          v71 = v70++;
          *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = *(_WORD *)(a1 + 52) + v71;
          *(_QWORD *)(a1 + 80) += 6LL;
        }
        while ( v70 < (int)v4 );
        v66 = (unsigned __int16)v4;
LABEL_34:
        *(_DWORD *)(a1 + 52) += v66;
        return;
      }
      v72 = a4 & 0xFFFFFF;
      v11 = *(float *)(a1 + 192);
      sub_1E5DCDF7890((int *)a1, a3 + 8 * a3 - 6, 2 * a3);
      v12 = *(_DWORD *)(a1 + 52);
      v13 = 2;
      do
      {
        v14 = 2 * v13++;
        v15 = v12 + v14;
        **(_WORD **)(a1 + 80) = v12;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v15 - 2;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v15;
        *(_QWORD *)(a1 + 80) += 6LL;
      }
      while ( v13 < (int)v4 );
      sub_1E5DCE00C50(*(_QWORD *)(a1 + 56) + 48LL, (unsigned int)v4);
      v16 = v4 - 1;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL);
      if ( (int)v4 < 4 )
      {
        v43 = (int)v4 - 1LL;
      }
      else
      {
        v21 = 8 * ((int)v4 - 1LL);
        v22 = (float *)(v20 + 12);
        v23 = (char *)a2 - v20;
        v24 = ((unsigned int)(v4 - 4) >> 2) + 1;
        v25 = 3;
        v26 = v24;
        v73 = 4 * v24;
        do
        {
          v27 = *(float *)&v23[(_QWORD)v22 - 12] - *(float *)((char *)a2 + v21);
          v28 = *(float *)&v23[(_QWORD)v22 - 8] - *(float *)((char *)a2 + v21 + 4);
          v29 = (float)(v28 * v28) + (float)(v27 * v27);
          if ( v29 > 0.0 )
          {
            v30 = 1.0 / fsqrt(v29);
            v27 = v27 * v30;
            v28 = v28 * v30;
          }
          *(float *)(v21 + v20) = v28;
          *(float *)(v21 + v20 + 4) = -v27;
          v31 = *(float *)((char *)v22 + (_QWORD)v23 - 4) - *(float *)&v23[(_QWORD)v22 - 12];
          v32 = *(float *)((char *)v22 + (_QWORD)v23) - *(float *)&v23[(_QWORD)v22 - 8];
          v33 = (float)(v32 * v32) + (float)(v31 * v31);
          if ( v33 > 0.0 )
          {
            v34 = 1.0 / fsqrt(v33);
            v31 = v31 * v34;
            v32 = v32 * v34;
          }
          *(v22 - 3) = v32;
          *(v22 - 2) = -v31;
          v35 = *(float *)((char *)v22 + (_QWORD)v23 + 4) - *(float *)((char *)v22 + (_QWORD)v23 - 4);
          v36 = *(float *)((char *)v22 + (_QWORD)v23 + 8) - *(float *)((char *)v22 + (_QWORD)v23);
          v37 = (float)(v36 * v36) + (float)(v35 * v35);
          if ( v37 > 0.0 )
          {
            v38 = 1.0 / fsqrt(v37);
            v35 = v35 * v38;
            v36 = v36 * v38;
          }
          *(v22 - 1) = v36;
          *v22 = -v35;
          v39 = *(float *)((char *)v22 + (_QWORD)v23 + 12) - *(float *)((char *)v22 + (_QWORD)v23 + 4);
          v40 = *(float *)((char *)v22 + (_QWORD)v23 + 16) - *(float *)((char *)v22 + (_QWORD)v23 + 8);
          v41 = (float)(v40 * v40) + (float)(v39 * v39);
          if ( v41 > 0.0 )
          {
            v42 = 1.0 / fsqrt(v41);
            v39 = v39 * v42;
            v40 = v40 * v42;
          }
          v22[1] = v40;
          v21 = (__int64)v22 + 12 - v20;
          v19 += 4;
          v22[2] = -v39;
          v43 = v25;
          v22 += 8;
          v25 += 4;
          --v26;
        }
        while ( v26 );
        v18 = v73;
        v16 = v4 - 1;
        if ( v73 >= (int)v4 )
          goto LABEL_24;
      }
      v44 = 8 * v43;
      v45 = (float *)&a2[v19];
      v46 = (unsigned int)(v4 - v18);
      do
      {
        v47 = *v45 - *(float *)((char *)a2 + v44);
        v48 = v45[1] - *(float *)((char *)a2 + v44 + 4);
        v49 = (float)(v48 * v48) + (float)(v47 * v47);
        if ( v49 > 0.0 )
        {
          v50 = 1.0 / fsqrt(v49);
          v47 = v47 * v50;
          v48 = v48 * v50;
        }
        *(float *)(v44 + v20) = v48;
        *(float *)(v44 + v20 + 4) = -v47;
        v44 = (char *)v45 - (char *)a2;
        v45 += 2;
        --v46;
      }
      while ( v46 );
LABEL_24:
      v51 = (float *)a2 + 1;
      v52 = v12 + 1;
      v53 = v20 - (_QWORD)a2;
      v54 = v11 * 0.5;
      do
      {
        v55 = (float)(*(float *)(v20 + 8LL * v16 + 4) + *(float *)((char *)v51 + v53)) * 0.5;
        v56 = (float)(*(float *)((char *)v51 + v53 - 4) + *(float *)(v20 + 8LL * v16)) * 0.5;
        v57 = (float)(v55 * v55) + (float)(v56 * v56);
        if ( v57 > 0.000001 )
        {
          v58 = fminf(100.0, 1.0 / v57);
          v56 = v56 * v58;
          v55 = v55 * v58;
        }
        v59 = 2 * v16;
        v60 = 2 * v17;
        **(float **)(a1 + 72) = *(v51 - 1) - (float)(v54 * v56);
        *(float *)(*(_QWORD *)(a1 + 72) + 4LL) = *v51 - (float)(v54 * v55);
        v61 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v61 + 8) = v9;
        *(_DWORD *)(v61 + 12) = v10;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = a4;
        *(float *)(*(_QWORD *)(a1 + 72) + 20LL) = (float)(v54 * v56) + *(v51 - 1);
        v62 = (float)(v54 * v55) + *v51;
        v51 += 2;
        *(float *)(*(_QWORD *)(a1 + 72) + 24LL) = v62;
        v63 = *(_QWORD *)(a1 + 72);
        *(_DWORD *)(v63 + 28) = v9;
        *(_DWORD *)(v63 + 32) = v10;
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 36LL) = v72;
        v64 = *(_WORD **)(a1 + 80);
        *(_QWORD *)(a1 + 72) += 40LL;
        *v64 = 2 * v17 + v12;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL) = v12 + v59;
        v65 = v52 + v59;
        v16 = v17++;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 4LL) = v65;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 6LL) = v65;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 8LL) = v60 + v52;
        *(_WORD *)(*(_QWORD *)(a1 + 80) + 10LL) = v60 + v12;
        *(_QWORD *)(a1 + 80) += 12LL;
      }
      while ( v17 < (int)v4 );
      v66 = (unsigned __int16)(2 * v4);
      goto LABEL_34;
    }
  }
}

