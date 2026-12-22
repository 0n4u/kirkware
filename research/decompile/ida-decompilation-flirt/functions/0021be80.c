// RVA 0x21BE80  EA 0x1E5DCE1BE80  size 2170
// name sub_1E5DCE1BE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE1BE80(unsigned __int8 *a1, __m128 *a2, unsigned int a3, float *a4)
{
  __int64 v4; // rsi
  __int64 v9; // rbx
  int v10; // eax
  float v11; // xmm6_4
  int v12; // r14d
  float v13; // xmm0_4
  float v14; // xmm9_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  char v17; // al
  __m128 v18; // xmm8
  unsigned int v19; // edi
  __m128 v20; // xmm7
  __m128 v21; // xmm5
  __m128 v22; // xmm12
  __m128 v23; // xmm4
  __m128 v24; // xmm14
  __m128 v25; // xmm11
  __m128 v26; // xmm13
  float v27; // xmm9_4
  float v28; // xmm0_4
  __m128 v29; // xmm6
  __int64 *v30; // rbx
  unsigned int v31; // eax
  __int64 v32; // rcx
  __int32 v33; // xmm7_4
  int v34; // eax
  __m128 *v35; // rax
  __m128 v36; // xmm1
  float v37; // xmm2_4
  bool v38; // cc
  float v39; // xmm2_4
  unsigned int v40; // eax
  float v41; // xmm9_4
  __int64 v42; // rbx
  float v43; // xmm0_4
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rsi
  char v49; // [rsp+48h] [rbp-C0h] BYREF
  char v50; // [rsp+49h] [rbp-BFh] BYREF
  float v51; // [rsp+4Ch] [rbp-BCh] BYREF
  float v52; // [rsp+50h] [rbp-B8h]
  __m128 v53; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v54; // [rsp+68h] [rbp-A0h] BYREF
  __m128 v55; // [rsp+78h] [rbp-90h] BYREF
  __int32 v56; // [rsp+88h] [rbp-80h] BYREF
  __int32 v57; // [rsp+8Ch] [rbp-7Ch]
  __int32 v58; // [rsp+90h] [rbp-78h]
  float v59; // [rsp+94h] [rbp-74h]
  __m128 v60; // [rsp+98h] [rbp-70h] BYREF
  __m128 v61; // [rsp+A8h] [rbp-60h]

  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v9 = *(_QWORD *)(v4 + 16456);
  if ( *(_BYTE *)(v9 + 187) )
    return 0;
  v10 = sub_1E5DCDC9E60(*(_QWORD *)(v4 + 16456), a1);
  v11 = a4[1];
  v12 = v10;
  v13 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
      + *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( v11 == 0.0 )
    v11 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
        + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v14 = *a4;
  if ( *a4 == 0.0 )
    v14 = (float)(*(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640))
        + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v15 = *(float *)(v9 + 260);
  v54.m128_i32[0] = *(_DWORD *)(v9 + 256);
  v54.m128_f32[1] = v15;
  v54.m128_f32[2] = v54.m128_f32[0] + v14;
  v54.m128_f32[3] = v15 + v11;
  v16 = v11 < v13 ? 0.0 : *(float *)(v4 + 14640);
  v51 = (float)(v54.m128_f32[0] + v14) - v54.m128_f32[0];
  v52 = (float)(v15 + v11) - v15;
  sub_1E5DCDD6540(&v51, v16);
  if ( !sub_1E5DCDD66B0((__int64)&v54, v12, nullptr, 0) )
    return 0;
  v17 = sub_1E5DCE08A90(v54.m128_f32, v12, &v50, &v49, 0);
  v18 = *a2;
  v49 = v17;
  v19 = a3 & 0xFFF9FFFF;
  v53 = v18;
  if ( (a3 & 2) == 0 )
    v19 = a3;
  if ( (v19 & 0x10000000) != 0 )
  {
    sub_1E5DCDC72D0(v53.m128_f32[0], v53.m128_f32[1], v53.m128_f32[2], v53.m128_f32, &v53.m128_f32[1], &v53.m128_f32[2]);
    v18 = v53;
  }
  v20 = 0;
  v21 = _mm_shuffle_ps(v18, v18, 85);
  v22 = (__m128)v54.m128_u32[0];
  v23 = _mm_shuffle_ps(v18, v18, 170);
  v24 = (__m128)v54.m128_u32[1];
  v56 = v18.m128_i32[0];
  v25 = (__m128)v54.m128_u32[2];
  v57 = v21.m128_i32[0];
  v26 = (__m128)v54.m128_u32[3];
  v58 = v23.m128_i32[0];
  v55 = v54;
  v51 = 0.0;
  v61 = v21;
  v60 = v23;
  v59 = 1.0;
  v27 = fminf(v14, v11) / 2.99;
  if ( (v19 & 0x400) == 0 )
  {
    v20 = (__m128)0xBF400000;
    v25.m128_f32[0] = v54.m128_f32[2] - 0.75;
    v26.m128_f32[0] = v54.m128_f32[3] - 0.75;
    v22.m128_f32[0] = v54.m128_f32[0] - -0.75;
    v51 = -0.75;
    v24.m128_f32[0] = v54.m128_f32[1] - -0.75;
    v55.m128_u64[1] = __PAIR64__(v54.m128_f32[3] - 0.75, v54.m128_f32[2] - 0.75);
    v55.m128_u64[0] = __PAIR64__(v54.m128_f32[1] - -0.75, v54.m128_f32[0] - -0.75);
  }
  if ( (v19 & 0x40000) != 0 && (v28 = _mm_shuffle_ps(v18, v18, 255).m128_f32[0], v28 < 1.0) )
  {
    v29 = v22;
    v53.m128_u64[0] = __PAIR64__(v21.m128_u32[0], v18.m128_u32[0]);
    v20.m128_f32[0] = v20.m128_f32[0] - v27;
    v53.m128_i32[2] = v23.m128_i32[0];
    v29.m128_f32[0] = v22.m128_f32[0] + v27;
    v30 = (__int64 *)(v9 + 664);
    v53.m128_f32[3] = v28 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v31 = sub_1E5DCDC7170(v53.m128_f32);
    v32 = *v30;
    v55.m128_u64[1] = _mm_unpacklo_ps(v25, v26).m128_u64[0];
    sub_1E5DCE002C0(
      v32,
      _mm_unpacklo_ps(v29, v24).m128_i64[0],
      v55.m128_i64[1],
      v31,
      v27,
      _mm_unpacklo_ps(v20, (__m128)LODWORD(v51)).m128_i64[0],
      3.0,
      160);
    v33 = v60.m128_i32[0];
    v53.m128_i32[3] = *(_DWORD *)(qword_1E5DD3EA8C8 + 14576);
    v53.m128_u64[0] = __PAIR64__(v61.m128_u32[0], v18.m128_u32[0]);
    v53.m128_i32[2] = v60.m128_i32[0];
    v52 = v26.m128_f32[0];
    v51 = (float)(int)(float)((float)((float)(v25.m128_f32[0] + v22.m128_f32[0]) * 0.5) + 0.5);
    v34 = sub_1E5DCDC7170(v53.m128_f32);
    sub_1E5DCDF9FB0(*v30, (int *)&v55, (int *)&v51, v34, 3.0, 80);
  }
  else
  {
    v35 = &v53;
    if ( (v19 & 0x20000) == 0 )
      v35 = (__m128 *)&v56;
    v30 = (__int64 *)(v9 + 664);
    v36 = *v35;
    v56 = (__int32)*v35;
    v37 = _mm_shuffle_ps(v36, v36, 255).m128_f32[0];
    v38 = v37 >= 1.0;
    v39 = v37 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v57 = _mm_shuffle_ps(v36, v36, 85).m128_u32[0];
    v59 = v39;
    v58 = _mm_shuffle_ps(v36, v36, 170).m128_u32[0];
    v40 = sub_1E5DCDC7170((float *)&v56);
    if ( v38 )
      sub_1E5DCDF9FB0(*v30, (int *)&v55, &v55.m128_i32[2], v40, 3.0, 0);
    else
      sub_1E5DCE002C0(
        *v30,
        _mm_unpacklo_ps(v22, v24).m128_i64[0],
        _mm_unpacklo_ps(v25, v26).m128_i64[0],
        v40,
        v27,
        _mm_unpacklo_ps(v20, v20).m128_i64[0],
        3.0,
        0);
    v33 = v60.m128_i32[0];
  }
  sub_1E5DCDC8B00(&v54, v12, 1);
  if ( (v19 & 0x400) == 0 )
  {
    if ( *(float *)(v4 + 14648) <= 0.0 )
    {
      v60 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v60.m128_f32[3] = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v46 = sub_1E5DCDC7170(v60.m128_f32);
      sub_1E5DCDF9EB0(*v30, v54.m128_f32, &v54.m128_f32[2], v46, 3.0, 0, 1.0);
    }
    else
    {
      v41 = *(float *)(qword_1E5DD3EA8C8 + 14648);
      v42 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v53.m128_u64[0] = v54.m128_u64[1];
      v55.m128_u64[0] = v54.m128_u64[0];
      if ( v41 > 0.0 )
      {
        v60 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
        v43 = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v51 = v54.m128_f32[2] + 1.0;
        v60.m128_f32[3] = v43;
        v52 = v54.m128_f32[3] + 1.0;
        v54.m128_f32[0] = v54.m128_f32[0] + 1.0;
        v54.m128_f32[1] = v54.m128_f32[1] + 1.0;
        v44 = sub_1E5DCDC7170(v60.m128_f32);
        sub_1E5DCDF9EB0(*(_QWORD *)(v42 + 664), v54.m128_f32, &v51, v44, 3.0, v19 & 0x400, v41);
        v60 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
        v60.m128_f32[3] = _mm_shuffle_ps(v60, v60, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v45 = sub_1E5DCDC7170(v60.m128_f32);
        sub_1E5DCDF9EB0(*(_QWORD *)(v42 + 664), v55.m128_f32, v53.m128_f32, v45, 3.0, 0, v41);
      }
    }
  }
  if ( *(_DWORD *)(v4 + 16552) == v12 && (v19 & 0x200) == 0 && sub_1E5DCDDCE70() )
  {
    v47 = qword_1E5DD3EA8C8;
    if ( (v19 & 2) != 0 )
    {
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19796) == -1 )
      {
        strncpy((char *)(qword_1E5DD3EA8C8 + 19800), "_COL3F", 0x20u);
        *(_BYTE *)(v47 + 19832) = 0;
        sub_1E5DCDDED80((int *)(v47 + 19888), 0);
        *(_DWORD *)(v47 + 19916) = 0;
        *(_QWORD *)(v47 + 19776) = v47 + 19904;
        *(_QWORD *)(v47 + 19904) = v18.m128_u64[0];
        *(_DWORD *)(v47 + 19912) = v33;
        *(_DWORD *)(v47 + 19784) = 12;
      }
    }
    else if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19796) == -1 )
    {
      strncpy((char *)(qword_1E5DD3EA8C8 + 19800), "_COL4F", 0x20u);
      *(_BYTE *)(v47 + 19832) = 0;
      sub_1E5DCDDED80((int *)(v47 + 19888), 0);
      *(_QWORD *)(v47 + 19776) = v47 + 19904;
      *(__m128 *)(v47 + 19904) = v18;
      *(_DWORD *)(v47 + 19784) = 16;
    }
    *(_DWORD *)(v47 + 19796) = *(_DWORD *)(v47 + 16288);
    v55.m128_u64[0] = 0;
    sub_1E5DCE1BE80(a1, a2, v19, &v55);
    sub_1E5DCDD6870(0.0, -1.0);
    sub_1E5DCE08010("Color", nullptr, 0);
    sub_1E5DCDDD010();
  }
  if ( (v19 & 0x40) == 0 && v50 && sub_1E5DCDCA450(4096) )
    sub_1E5DCE1C700(a1, a2, v19 & 0x18060002);
  return v49;
}

