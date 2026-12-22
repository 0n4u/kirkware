// RVA 0x22d510  size 2048 B  kind function
// class -
// symbol sub_1E5DCE2D510  category unclassified
// body is Hex-Rays output, unmodified: 0022d510.c
// RVA 0x22D510  EA 0x1E5DCE2D510  size 2048
// name sub_1E5DCE2D510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2D510(__int64 a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  int v7; // r11d
  __int128 v8; // xmm6
  __int128 v9; // xmm9
  float v10; // xmm8_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  float v14; // xmm7_4
  float v15; // xmm5_4
  __int128 v16; // xmm1
  float v17; // xmm8_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm3_4
  float v21; // xmm7_4
  float v22; // xmm5_4
  __int128 v23; // xmm1
  float v24; // xmm8_4
  float v25; // xmm0_4
  float v26; // xmm2_4
  float v27; // xmm3_4
  float v28; // xmm7_4
  float v29; // xmm5_4
  __int128 v30; // xmm1
  float v31; // xmm8_4
  float v32; // xmm0_4
  float v33; // xmm2_4
  float v34; // xmm3_4
  float v35; // xmm7_4
  float v36; // xmm5_4
  __int128 v37; // xmm1
  float v38; // xmm14_4
  float v39; // xmm15_4
  float v40; // xmm13_4
  float v41; // xmm11_4
  float v42; // xmm1_4
  float v43; // xmm10_4
  float v44; // xmm0_4
  float v45; // xmm12_4
  float v46; // xmm5_4
  float v47; // xmm4_4
  float v48; // xmm2_4
  float v49; // xmm3_4
  float v50; // xmm9_4
  float v51; // xmm8_4
  __int128 v52; // xmm1
  float v53; // xmm9_4
  float v54; // xmm5_4
  float v55; // xmm9_4
  float v56; // xmm0_4
  float v57; // xmm7_4
  float v58; // xmm2_4
  float v59; // xmm4_4
  float v60; // xmm8_4
  float v61; // xmm7_4
  float v62; // xmm1_4
  double v63; // xmm0_8
  float v65; // [rsp+20h] [rbp-B8h]
  float v66; // [rsp+24h] [rbp-B4h]
  float v67; // [rsp+E0h] [rbp+8h]
  float v68; // [rsp+E8h] [rbp+10h]
  float v70; // [rsp+110h] [rbp+38h]

  v7 = 2;
  v8 = 0x7F7FFFFFu;
  *(_QWORD *)a1 = 0;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 2139095039;
  do
  {
    v9 = v8;
    v10 = (float)(v7 - 2) * 0.020408163;
    v11 = 1.0 - v10;
    v12 = (float)((float)(v10 * 3.0) * (float)(1.0 - v10)) * (float)(1.0 - v10);
    v13 = (float)((float)(v10 * 3.0) * v10) * (float)(1.0 - v10);
    v16 = *((unsigned int *)a2 + 1);
    v14 = (float)((float)((float)(v12 * *a4) + (float)((float)((float)(v11 * v11) * v11) * *a3)) + (float)(v13 * *a5))
        + (float)((float)((float)(v10 * v10) * v10) * *a6);
    v15 = (float)((float)((float)((float)((float)(v11 * v11) * v11) * a3[1]) + (float)(v12 * a4[1]))
                + (float)(v13 * a5[1]))
        + (float)((float)((float)(v10 * v10) * v10) * a6[1]);
    *(float *)&v16 = (float)((float)(*(float *)&v16 - v15) * (float)(*(float *)&v16 - v15))
                   + (float)((float)(*a2 - v14) * (float)(*a2 - v14));
    if ( *(float *)&v8 > *(float *)&v16 )
    {
      *(float *)a1 = v14;
      v9 = v16;
      *(float *)(a1 + 4) = v15;
      *(float *)(a1 + 8) = v10;
      *(_DWORD *)(a1 + 12) = v16;
    }
    v8 = v9;
    v17 = (float)(v7 - 1) * 0.020408163;
    v18 = 1.0 - v17;
    v19 = (float)((float)(v17 * 3.0) * (float)(1.0 - v17)) * (float)(1.0 - v17);
    v20 = (float)((float)(v17 * 3.0) * v17) * (float)(1.0 - v17);
    v23 = *((unsigned int *)a2 + 1);
    v21 = (float)((float)((float)(v19 * *a4) + (float)((float)((float)(v18 * v18) * v18) * *a3)) + (float)(v20 * *a5))
        + (float)((float)((float)(v17 * v17) * v17) * *a6);
    v22 = (float)((float)((float)((float)((float)(v18 * v18) * v18) * a3[1]) + (float)(v19 * a4[1]))
                + (float)(v20 * a5[1]))
        + (float)((float)((float)(v17 * v17) * v17) * a6[1]);
    *(float *)&v23 = (float)((float)(*(float *)&v23 - v22) * (float)(*(float *)&v23 - v22))
                   + (float)((float)(*a2 - v21) * (float)(*a2 - v21));
    if ( *(float *)&v9 > *(float *)&v23 )
    {
      *(float *)a1 = v21;
      v8 = v23;
      *(float *)(a1 + 4) = v22;
      *(float *)(a1 + 8) = v17;
      *(_DWORD *)(a1 + 12) = v23;
    }
    v24 = (float)v7 * 0.020408163;
    v25 = 1.0 - v24;
    v26 = (float)((float)(v24 * 3.0) * (float)(1.0 - v24)) * (float)(1.0 - v24);
    v27 = (float)((float)(v24 * 3.0) * v24) * (float)(1.0 - v24);
    v30 = *((unsigned int *)a2 + 1);
    v28 = (float)((float)((float)(v26 * *a4) + (float)((float)((float)(v25 * v25) * v25) * *a3)) + (float)(v27 * *a5))
        + (float)((float)((float)(v24 * v24) * v24) * *a6);
    v29 = (float)((float)((float)((float)((float)(v25 * v25) * v25) * a3[1]) + (float)(v26 * a4[1]))
                + (float)(v27 * a5[1]))
        + (float)((float)((float)(v24 * v24) * v24) * a6[1]);
    *(float *)&v30 = (float)((float)(*(float *)&v30 - v29) * (float)(*(float *)&v30 - v29))
                   + (float)((float)(*a2 - v28) * (float)(*a2 - v28));
    if ( *(float *)&v8 > *(float *)&v30 )
    {
      *(float *)a1 = v28;
      v8 = v30;
      *(float *)(a1 + 4) = v29;
      *(float *)(a1 + 8) = v24;
      *(_DWORD *)(a1 + 12) = v30;
    }
    v31 = (float)(v7 + 1) * 0.020408163;
    v32 = 1.0 - v31;
    v33 = (float)((float)(v31 * 3.0) * (float)(1.0 - v31)) * (float)(1.0 - v31);
    v34 = (float)((float)(v31 * 3.0) * v31) * (float)(1.0 - v31);
    v37 = *((unsigned int *)a2 + 1);
    v35 = (float)((float)((float)(v33 * *a4) + (float)((float)((float)(v32 * v32) * v32) * *a3)) + (float)(v34 * *a5))
        + (float)((float)((float)(v31 * v31) * v31) * *a6);
    v36 = (float)((float)((float)((float)((float)(v32 * v32) * v32) * a3[1]) + (float)(v33 * a4[1]))
                + (float)(v34 * a5[1]))
        + (float)((float)((float)(v31 * v31) * v31) * a6[1]);
    *(float *)&v37 = (float)((float)(*(float *)&v37 - v36) * (float)(*(float *)&v37 - v36))
                   + (float)((float)(*a2 - v35) * (float)(*a2 - v35));
    if ( *(float *)&v8 > *(float *)&v37 )
    {
      *(float *)a1 = v35;
      v8 = v37;
      *(float *)(a1 + 4) = v36;
      *(float *)(a1 + 8) = v31;
      *(_DWORD *)(a1 + 12) = v37;
    }
    v38 = *a4;
    v39 = a4[1];
    v40 = a5[1];
    v41 = a6[1];
    v67 = a3[1];
    v42 = (float)(v7 + 2) * 0.020408163;
    v43 = *a6;
    v70 = *a3;
    v44 = 1.0 - v42;
    v45 = *a5;
    v46 = (float)(v42 * v42) * v42;
    v47 = (float)(v44 * v44) * v44;
    v48 = (float)((float)(v42 * 3.0) * v44) * v44;
    v49 = (float)((float)(v42 * 3.0) * v42) * (float)(1.0 - v42);
    v68 = *a2;
    v50 = (float)((float)((float)(*a4 * v48) + (float)(*a3 * v47)) + (float)(*a5 * v49)) + (float)(*a6 * v46);
    v51 = (float)((float)((float)(v67 * v47) + (float)(v48 * v39)) + (float)(v49 * v40)) + (float)(v41 * v46);
    v52 = *((unsigned int *)a2 + 1);
    v65 = *(float *)&v52;
    *(float *)&v52 = (float)((float)(*(float *)&v52 - v51) * (float)(*(float *)&v52 - v51))
                   + (float)((float)(*a2 - v50) * (float)(*a2 - v50));
    if ( *(float *)&v8 > *(float *)&v52 )
    {
      v8 = v52;
      *(float *)(a1 + 8) = (float)(v7 + 2) * 0.020408163;
      *(float *)a1 = v50;
      *(float *)(a1 + 4) = v51;
      *(_DWORD *)(a1 + 12) = v52;
      v43 = *a6;
      v41 = a6[1];
      v45 = *a5;
      v40 = a5[1];
      v38 = *a4;
      v39 = a4[1];
      v70 = *a3;
      v67 = a3[1];
      v68 = *a2;
      v65 = a2[1];
    }
    v7 += 5;
  }
  while ( v7 - 2 < 50 );
  v53 = *(float *)(a1 + 8);
  if ( v53 != 0.0 && fabs(v53 - 1.0) > 0.0000099999997 )
  {
    v54 = v53 - 0.020408163;
    v55 = (float)(v53 + 0.020408163) + 0.0020408162;
    if ( v55 > v54 )
    {
      v66 = *(float *)&v8;
      do
      {
        v56 = 1.0 - v54;
        v57 = (float)((float)(v54 * 3.0) * v56) * v56;
        v58 = (float)((float)(v54 * 3.0) * v54) * (float)(1.0 - v54);
        v59 = (float)(v54 * v54) * v54;
        v60 = (float)((float)((float)(v57 * v38) + (float)((float)((float)(v56 * v56) * v56) * v70)) + (float)(v58 * v45))
            + (float)(v43 * v59);
        *(float *)&v8 = v66;
        v61 = (float)((float)((float)(v57 * v39) + (float)((float)((float)(v56 * v56) * v56) * v67)) + (float)(v58 * v40))
            + (float)(v41 * v59);
        v62 = (float)((float)(v65 - v61) * (float)(v65 - v61)) + (float)((float)(v68 - v60) * (float)(v68 - v60));
        if ( v66 > v62 )
        {
          *(float *)a1 = v60;
          *(float *)&v8 = (float)((float)(v65 - v61) * (float)(v65 - v61))
                        + (float)((float)(v68 - v60) * (float)(v68 - v60));
          *(float *)(a1 + 4) = v61;
          *(float *)(a1 + 8) = v54;
          *(float *)(a1 + 12) = v62;
          v43 = *a6;
          v41 = a6[1];
          v45 = *a5;
          v40 = a5[1];
          v38 = *a4;
          v39 = a4[1];
          v70 = *a3;
          v67 = a3[1];
          v68 = *a2;
          v65 = a2[1];
        }
        v54 = v54 + 0.0020408162;
        v66 = *(float *)&v8;
      }
      while ( v55 > v54 );
    }
  }
  if ( *(float *)&v8 < 0.0 )
    v63 = sub_1E5DD1695E0(a5);
  else
    *(float *)&v63 = fsqrt(*(float *)&v8);
  *(_DWORD *)(a1 + 12) = LODWORD(v63);
  return a1;
}

