// RVA 0x209ea0  size 1456 B  kind function
// class -
// symbol sub_1E5DCE09EA0  category unknown
// body is Hex-Rays output, unmodified: 00209ea0.c
// RVA 0x209EA0  EA 0x1E5DCE09EA0  size 1456
// name sub_1E5DCE09EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE09EA0(__int64 a1, int a2, int a3, _QWORD *a4, __int64 a5, __int64 a6, __int16 a7)
{
  __int64 v7; // rbx
  __int64 v10; // r13
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm11_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm0_4
  float v20; // xmm1_4
  float v21; // xmm6_4
  float v22; // xmm6_4
  float v23; // xmm1_4
  float v24; // xmm2_4
  float v25; // xmm6_4
  float v26; // xmm0_4
  float v27; // xmm6_4
  int v28; // eax
  float v29; // xmm10_4
  __int64 v30; // rcx
  float v31; // xmm1_4
  float v32; // xmm12_4
  int v33; // edi
  float v34; // xmm5_4
  float v35; // xmm1_4
  float v36; // xmm0_4
  char v37; // r14
  __int64 v38; // r8
  float v39; // xmm7_4
  int v40; // r12d
  float v41; // xmm0_4
  float v42; // xmm2_4
  char v43; // cl
  float v44; // xmm1_4
  float v45; // xmm0_4
  __int64 v46; // rax
  float v47; // xmm1_4
  float v48; // xmm7_4
  float v49; // xmm6_4
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // edi
  int v55; // r9d
  float v56; // xmm1_4
  __int64 v57; // rcx
  float v59; // [rsp+28h] [rbp-B1h]
  __int16 v60; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v61; // [rsp+40h] [rbp-99h] BYREF
  __m128 v62; // [rsp+50h] [rbp-89h] BYREF

  v7 = qword_1E5DD3EA8C8;
  v10 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_BYTE *)(v10 + 187) )
    return 0;
  v11 = *(float *)(a1 + 8) - *(float *)a1;
  v12 = *(float *)(a1 + 12) - *(float *)(a1 + 4);
  if ( v11 <= 0.0 || v12 <= 0.0 )
    return 0;
  v13 = 1.0;
  if ( a3 == 1 )
  {
    v14 = *(float *)(qword_1E5DD3EA8C8 + 15744);
    v15 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
    if ( (float)(v15 + v14) > v12 )
    {
      v16 = (float)(v12 - v14) / v15;
      v13 = v16 >= 0.0 ? fminf(1.0, v16) : 0.0;
      if ( v13 <= 0.0 )
        return 0;
    }
  }
  v61 = *(_OWORD *)a1;
  v17 = (float)(int)(float)((float)(v12 - 2.0) * 0.5);
  if ( v17 >= 0.0 )
    v18 = fminf(3.0, v17);
  else
    v18 = 0.0;
  v19 = -v18;
  v20 = (float)(int)(float)((float)(v11 - 2.0) * 0.5);
  if ( v20 >= 0.0 )
    v21 = fminf(3.0, v20);
  else
    v21 = 0.0;
  v22 = -v21;
  v23 = *(float *)&v61 - v22;
  v24 = *((float *)&v61 + 1) - v19;
  v25 = v22 + *((float *)&v61 + 2);
  v26 = v19 + *((float *)&v61 + 3);
  *(_QWORD *)&v61 = __PAIR64__(LODWORD(v24), LODWORD(v23));
  *((_QWORD *)&v61 + 1) = __PAIR64__(LODWORD(v26), LODWORD(v25));
  if ( a3 )
    v27 = v26 - v24;
  else
    v27 = v25 - v23;
  v28 = 1;
  v29 = *(float *)(qword_1E5DD3EA8C8 + 14700);
  v30 = a5;
  if ( a6 >= a5 )
    v30 = a6;
  if ( v30 >= 1 )
    v28 = v30;
  v31 = (float)((float)(int)a5 / (float)v28) * v27;
  if ( v29 <= v31 )
    v29 = fminf(v27, v31);
  v60 = 0;
  v32 = v29 / v27;
  sub_1E5DCDD66B0(a1, a2, nullptr, 8);
  sub_1E5DCE08A90((float *)&v61, a2, (char *)&v60 + 1, (char *)&v60, 0x40000);
  v33 = a6 - a5;
  if ( a6 - a5 <= 1 )
    v33 = 1;
  v34 = (float)v33;
  v35 = (float)(int)*a4 / (float)v33;
  if ( v35 >= 0.0 )
    v36 = fminf(1.0, v35);
  else
    v36 = 0.0;
  v37 = v60;
  v38 = qword_1E5DD3EA8C8;
  v39 = (float)((float)(v27 - v29) * v36) / v27;
  if ( (_BYTE)v60 && v13 >= 1.0 && v32 < 1.0 )
  {
    v40 = a3;
    v41 = (float)(*(float *)(v7 + 4LL * a3 + 3656) - *((float *)&v61 + a3)) / v27;
    if ( v41 >= 0.0 )
      v42 = fminf(1.0, v41);
    else
      v42 = 0.0;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16532) = a2;
    *(_BYTE *)(v38 + 16540) = 0;
    if ( a2 && *(_DWORD *)(v38 + 16536) != a2 )
      *(_QWORD *)(v38 + 16544) = 0;
    v43 = 0;
    if ( *(_BYTE *)(v7 + 16564) )
    {
      if ( v39 > v42 || v42 > (float)(v39 + v32) )
      {
        v43 = 1;
        *(_DWORD *)(v7 + 24152) = 0;
      }
      else
      {
        *(float *)(v7 + 24152) = (float)(v42 - v39) - (float)(v32 * 0.5);
      }
    }
    v44 = (float)((float)(v42 - *(float *)(v7 + 24152)) - (float)(v32 * 0.5)) / (float)(1.0 - v32);
    if ( v44 >= 0.0 )
      v45 = fminf(1.0, v44);
    else
      v45 = 0.0;
    v46 = (unsigned int)(int)(float)(v45 * v34);
    *a4 = v46;
    v47 = (float)(int)v46 / v34;
    if ( v47 >= 0.0 )
      v48 = fminf(1.0, v47);
    else
      v48 = 0.0;
    v39 = (float)(v48 * (float)(v27 - v29)) / v27;
    if ( v43 )
      *(float *)(v7 + 24152) = (float)(v42 - v39) - (float)(v32 * 0.5);
  }
  else
  {
    v40 = a3;
  }
  v49 = *(float *)(v38 + 14576);
  v62 = *(__m128 *)(v38 + 15092);
  v62.m128_f32[3] = _mm_shuffle_ps(v62, v62, 255).m128_f32[0] * v49;
  sub_1E5DCDC7170(v62.m128_f32);
  if ( v37 )
  {
    v52 = 21;
  }
  else
  {
    v53 = v51;
    LOBYTE(v53) = HIBYTE(v60) != (unsigned __int8)v51;
    v52 = v53 + 19;
  }
  v62 = *(__m128 *)(v50 + 16 * v52 + 14804);
  v62.m128_f32[3] = _mm_shuffle_ps(v62, v62, 255).m128_f32[0] * (float)(v49 * v13);
  v54 = sub_1E5DCDC7170(v62.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v10 + 664), (int *)a1, (int *)(a1 + 8), v55, *(float *)(v10 + 88), a7);
  v56 = *((float *)&v61 + 2);
  if ( v40 )
  {
    v62.m128_i32[0] = v61;
    v62.m128_f32[1] = (float)((float)(*((float *)&v61 + 3) - *((float *)&v61 + 1)) * v39) + *((float *)&v61 + 1);
    v62.m128_f32[3] = v62.m128_f32[1] + v29;
  }
  else
  {
    v62.m128_i32[1] = DWORD1(v61);
    v62.m128_i32[3] = HIDWORD(v61);
    v62.m128_f32[0] = (float)((float)(*((float *)&v61 + 2) - *(float *)&v61) * v39) + *(float *)&v61;
    v56 = v62.m128_f32[0] + v29;
  }
  v57 = *(_QWORD *)(v10 + 664);
  v59 = *(float *)(v7 + 14696);
  v62.m128_f32[2] = v56;
  sub_1E5DCDF9FB0(v57, (int *)&v62, &v62.m128_i32[2], v54, v59, 0);
  return v37;
}

