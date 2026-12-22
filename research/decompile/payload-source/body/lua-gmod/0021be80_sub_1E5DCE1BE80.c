// RVA 0x21be80  size 2170 B  kind function
// class -
// symbol sub_1E5DCE1BE80  category lua-gmod
// body is Hex-Rays output, unmodified: 0021be80.c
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
  __int64 v18; // rdx
  __int64 v19; // rcx
  __m128 v20; // xmm8
  unsigned int v21; // edi
  __m128 v22; // xmm7
  __m128 v23; // xmm5
  __m128 v24; // xmm12
  __m128 v25; // xmm4
  __m128 v26; // xmm14
  __m128 v27; // xmm11
  __m128 v28; // xmm13
  float v29; // xmm9_4
  float v30; // xmm0_4
  __m128 v31; // xmm6
  __int64 *v32; // rbx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int32 v35; // xmm7_4
  int v36; // eax
  __m128 *v37; // rax
  __m128 v38; // xmm1
  float v39; // xmm2_4
  bool v40; // cc
  float v41; // xmm2_4
  unsigned int v42; // eax
  float v43; // xmm9_4
  __int64 v44; // rbx
  float v45; // xmm0_4
  int v46; // eax
  int v47; // eax
  int v48; // eax
  __int64 v49; // rsi
  char v51; // [rsp+48h] [rbp-C0h] BYREF
  char v52; // [rsp+49h] [rbp-BFh] BYREF
  float v53; // [rsp+4Ch] [rbp-BCh] BYREF
  float v54; // [rsp+50h] [rbp-B8h]
  __m128 v55; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v56; // [rsp+68h] [rbp-A0h] BYREF
  __m128 v57; // [rsp+78h] [rbp-90h] BYREF
  __int32 v58; // [rsp+88h] [rbp-80h] BYREF
  __int32 v59; // [rsp+8Ch] [rbp-7Ch]
  __int32 v60; // [rsp+90h] [rbp-78h]
  float v61; // [rsp+94h] [rbp-74h]
  __m128 v62; // [rsp+98h] [rbp-70h] BYREF
  __m128 v63; // [rsp+A8h] [rbp-60h]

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
  v56.m128_i32[0] = *(_DWORD *)(v9 + 256);
  v56.m128_f32[1] = v15;
  v56.m128_f32[2] = v56.m128_f32[0] + v14;
  v56.m128_f32[3] = v15 + v11;
  v16 = v11 < v13 ? 0.0 : *(float *)(v4 + 14640);
  v53 = (float)(v56.m128_f32[0] + v14) - v56.m128_f32[0];
  v54 = (float)(v15 + v11) - v15;
  sub_1E5DCDD6540(&v53, v16);
  if ( !sub_1E5DCDD66B0((__int64)&v56, v12, nullptr, 0) )
    return 0;
  v17 = sub_1E5DCE08A90(v56.m128_f32, v12, &v52, &v51, 0);
  v20 = *a2;
  v51 = v17;
  v21 = a3 & 0xFFF9FFFF;
  v55 = v20;
  if ( (a3 & 2) == 0 )
    v21 = a3;
  if ( (v21 & 0x10000000) != 0 )
  {
    HsvToRgb(v19, v18, v55.m128_f32[2], v55.m128_f32, &v55.m128_f32[1], &v55.m128_f32[2]);
    v20 = v55;
  }
  v22 = 0;
  v23 = _mm_shuffle_ps(v20, v20, 85);
  v24 = (__m128)v56.m128_u32[0];
  v25 = _mm_shuffle_ps(v20, v20, 170);
  v26 = (__m128)v56.m128_u32[1];
  v58 = v20.m128_i32[0];
  v27 = (__m128)v56.m128_u32[2];
  v59 = v23.m128_i32[0];
  v28 = (__m128)v56.m128_u32[3];
  v60 = v25.m128_i32[0];
  v57 = v56;
  v53 = 0.0;
  v63 = v23;
  v62 = v25;
  v61 = 1.0;
  v29 = fminf(v14, v11) / 2.99;
  if ( (v21 & 0x400) == 0 )
  {
    v22 = (__m128)0xBF400000;
    v27.m128_f32[0] = v56.m128_f32[2] - 0.75;
    v28.m128_f32[0] = v56.m128_f32[3] - 0.75;
    v24.m128_f32[0] = v56.m128_f32[0] - -0.75;
    v53 = -0.75;
    v26.m128_f32[0] = v56.m128_f32[1] - -0.75;
    v57.m128_u64[1] = __PAIR64__(v56.m128_f32[3] - 0.75, v56.m128_f32[2] - 0.75);
    v57.m128_u64[0] = __PAIR64__(v56.m128_f32[1] - -0.75, v56.m128_f32[0] - -0.75);
  }
  if ( (v21 & 0x40000) != 0 && (v30 = _mm_shuffle_ps(v20, v20, 255).m128_f32[0], v30 < 1.0) )
  {
    v31 = v24;
    v55.m128_u64[0] = __PAIR64__(v23.m128_u32[0], v20.m128_u32[0]);
    v22.m128_f32[0] = v22.m128_f32[0] - v29;
    v55.m128_i32[2] = v25.m128_i32[0];
    v31.m128_f32[0] = v24.m128_f32[0] + v29;
    v32 = (__int64 *)(v9 + 664);
    v55.m128_f32[3] = v30 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v33 = sub_1E5DCDC7170(v55.m128_f32);
    v34 = *v32;
    v57.m128_u64[1] = _mm_unpacklo_ps(v27, v28).m128_u64[0];
    sub_1E5DCE002C0(
      v34,
      _mm_unpacklo_ps(v31, v26).m128_i64[0],
      v57.m128_i64[1],
      v33,
      v29,
      _mm_unpacklo_ps(v22, (__m128)LODWORD(v53)).m128_i64[0],
      3.0,
      160);
    v35 = v62.m128_i32[0];
    v55.m128_i32[3] = *(_DWORD *)(qword_1E5DD3EA8C8 + 14576);
    v55.m128_u64[0] = __PAIR64__(v63.m128_u32[0], v20.m128_u32[0]);
    v55.m128_i32[2] = v62.m128_i32[0];
    v54 = v28.m128_f32[0];
    v53 = (float)(int)(float)((float)((float)(v27.m128_f32[0] + v24.m128_f32[0]) * 0.5) + 0.5);
    v36 = sub_1E5DCDC7170(v55.m128_f32);
    sub_1E5DCDF9FB0(*v32, (int *)&v57, (int *)&v53, v36, 3.0, 80);
  }
  else
  {
    v37 = &v55;
    if ( (v21 & 0x20000) == 0 )
      v37 = (__m128 *)&v58;
    v32 = (__int64 *)(v9 + 664);
    v38 = *v37;
    v58 = (__int32)*v37;
    v39 = _mm_shuffle_ps(v38, v38, 255).m128_f32[0];
    v40 = v39 >= 1.0;
    v41 = v39 * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v59 = _mm_shuffle_ps(v38, v38, 85).m128_u32[0];
    v61 = v41;
    v60 = _mm_shuffle_ps(v38, v38, 170).m128_u32[0];
    v42 = sub_1E5DCDC7170((float *)&v58);
    if ( v40 )
      sub_1E5DCDF9FB0(*v32, (int *)&v57, &v57.m128_i32[2], v42, 3.0, 0);
    else
      sub_1E5DCE002C0(
        *v32,
        _mm_unpacklo_ps(v24, v26).m128_i64[0],
        _mm_unpacklo_ps(v27, v28).m128_i64[0],
        v42,
        v29,
        _mm_unpacklo_ps(v22, v22).m128_i64[0],
        3.0,
        0);
    v35 = v62.m128_i32[0];
  }
  sub_1E5DCDC8B00(&v56, v12, 1);
  if ( (v21 & 0x400) == 0 )
  {
    if ( *(float *)(v4 + 14648) <= 0.0 )
    {
      v62 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
      v62.m128_f32[3] = _mm_shuffle_ps(v62, v62, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v48 = sub_1E5DCDC7170(v62.m128_f32);
      sub_1E5DCDF9EB0(*v32, v56.m128_f32, &v56.m128_f32[2], v48, 3.0, 0, 1.0);
    }
    else
    {
      v43 = *(float *)(qword_1E5DD3EA8C8 + 14648);
      v44 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v55.m128_u64[0] = v56.m128_u64[1];
      v57.m128_u64[0] = v56.m128_u64[0];
      if ( v43 > 0.0 )
      {
        v62 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
        v45 = _mm_shuffle_ps(v62, v62, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v53 = v56.m128_f32[2] + 1.0;
        v62.m128_f32[3] = v45;
        v54 = v56.m128_f32[3] + 1.0;
        v56.m128_f32[0] = v56.m128_f32[0] + 1.0;
        v56.m128_f32[1] = v56.m128_f32[1] + 1.0;
        v46 = sub_1E5DCDC7170(v62.m128_f32);
        sub_1E5DCDF9EB0(*(_QWORD *)(v44 + 664), v56.m128_f32, &v53, v46, 3.0, v21 & 0x400, v43);
        v62 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
        v62.m128_f32[3] = _mm_shuffle_ps(v62, v62, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v47 = sub_1E5DCDC7170(v62.m128_f32);
        sub_1E5DCDF9EB0(*(_QWORD *)(v44 + 664), v57.m128_f32, v55.m128_f32, v47, 3.0, 0, v43);
      }
    }
  }
  if ( *(_DWORD *)(v4 + 16552) == v12 && (v21 & 0x200) == 0 && sub_1E5DCDDCE70() )
  {
    v49 = qword_1E5DD3EA8C8;
    if ( (v21 & 2) != 0 )
    {
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19796) == -1 )
      {
        sub_1E5DD16BCD0(qword_1E5DD3EA8C8 + 19800, "_COL3F", 32);
        *(_BYTE *)(v49 + 19832) = 0;
        sub_1E5DCDDED80((int *)(v49 + 19888), 0);
        *(_DWORD *)(v49 + 19916) = 0;
        *(_QWORD *)(v49 + 19776) = v49 + 19904;
        *(_QWORD *)(v49 + 19904) = v20.m128_u64[0];
        *(_DWORD *)(v49 + 19912) = v35;
        *(_DWORD *)(v49 + 19784) = 12;
      }
    }
    else if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19796) == -1 )
    {
      sub_1E5DD16BCD0(qword_1E5DD3EA8C8 + 19800, "_COL4F", 32);
      *(_BYTE *)(v49 + 19832) = 0;
      sub_1E5DCDDED80((int *)(v49 + 19888), 0);
      *(_QWORD *)(v49 + 19776) = v49 + 19904;
      *(__m128 *)(v49 + 19904) = v20;
      *(_DWORD *)(v49 + 19784) = 16;
    }
    *(_DWORD *)(v49 + 19796) = *(_DWORD *)(v49 + 16288);
    v57.m128_u64[0] = 0;
    sub_1E5DCE1BE80(a1, a2, v21, &v57);
    sub_1E5DCDD6870(0.0, -1.0);
    sub_1E5DCE08010("Color", nullptr, 0);
    sub_1E5DCDDD010();
  }
  if ( (v21 & 0x40) == 0 && v52 && sub_1E5DCDCA450(4096) )
    sub_1E5DCE1C700(a1, a2, v21 & 0x18060002);
  return v51;
}

