// RVA 0x20c5a0  size 1126 B  kind function
// class -
// symbol sub_1E5DCE0C5A0  category unclassified
// body is Hex-Rays output, unmodified: 0020c5a0.c
// RVA 0x20C5A0  EA 0x1E5DCE0C5A0  size 1126
// name sub_1E5DCE0C5A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE0C5A0(double a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rbx
  float v5; // xmm7_4
  __int64 v6; // rsi
  float v7; // xmm6_4
  __m128 v8; // xmm8
  float v9; // xmm10_4
  float v10; // xmm3_4
  unsigned __int64 *v11; // rdx
  float v12; // xmm9_4
  float v13; // xmm11_4
  float v14; // xmm13_4
  __int64 v15; // r10
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  float *v18; // rax
  __m128 v19; // xmm0
  __m128 v20; // xmm0
  bool v21; // cc
  __int64 v22; // r10
  int v23; // r11d
  float v24; // xmm6_4
  int v25; // eax
  float v26; // xmm0_4
  float v27; // xmm8_4
  float v28; // xmm10_4
  float v29; // xmm7_4
  int v30; // eax
  __int64 v31; // r9
  float v32; // xmm1_4
  float v33; // xmm11_4
  float v34; // xmm9_4
  __int64 v35; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v36; // [rsp+50h] [rbp-B8h] BYREF
  __m128 v37; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v38[32]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v39; // [rsp+150h] [rbp+48h] BYREF

  v3 = qword_1E5DD3EA8C8;
  v5 = *(float *)&a1;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v6 = *(_QWORD *)(v3 + 16456);
  if ( !*(_BYTE *)(v6 + 187) )
  {
    v7 = *(float *)(v3 + 14640);
    v8 = (__m128)*(unsigned int *)(v6 + 256);
    v9 = *(float *)(v6 + 260);
    v10 = (float)(v7 + v7) + *(float *)(v3 + 15744);
    *(float *)&a1 = sub_1E5DCDD6D20();
    sub_1E5DCDD6DA0(&v39, *v11, a1, v10);
    v12 = *((float *)&v39 + 1);
    v13 = v8.m128_f32[0] + *(float *)&v39;
    v14 = v9 + *((float *)&v39 + 1);
    sub_1E5DCDD6540((float *)&v39, v7);
    v15 = qword_1E5DD3EA8C8;
    v16 = _mm_shuffle_ps(v8, v8, 225);
    v16.m128_f32[0] = v9;
    v17 = _mm_shuffle_ps(v16, v16, 198);
    v17.m128_f32[0] = v13;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                           | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    v18 = *(float **)(v15 + 16456);
    v19 = _mm_shuffle_ps(v17, v17, 39);
    v19.m128_f32[0] = v14;
    *(_DWORD *)(v15 + 18872) = 0;
    v20 = _mm_shuffle_ps(v19, v19, 57);
    *(__m128 *)(v15 + 18884) = v20;
    *(_DWORD *)(v15 + 18880) = 0;
    *(__m128 *)(v15 + 18900) = v20;
    *(_QWORD *)(v15 + 18840) = 0;
    v21 = v14 <= v18[143];
    v37 = v20;
    if ( v21 || v18[145] <= v9 || v13 <= v18[142] || v18[144] <= v8.m128_f32[0] )
    {
      if ( !*(_BYTE *)(v15 + 24496) )
        return;
    }
    else
    {
      *(_DWORD *)(v15 + 18880) = 512;
    }
    if ( sub_1E5DCDD4650(&v37, &v37.m128_u64[1], 1) )
      *(_DWORD *)(v22 + 18880) = v23;
    if ( v5 >= 0.0 )
      v24 = fminf(1.0, v5);
    else
      v24 = 0.0;
    v36 = *(__m128 *)(v22 + 14980);
    v36.m128_f32[3] = _mm_shuffle_ps(v36, v36, 255).m128_f32[0] * *(float *)(v22 + 14576);
    v25 = sub_1E5DCDC7170(v36.m128_f32);
    sub_1E5DCDC8950(v37.m128_i64[0], v37.m128_i64[1], v25, 1, *(_DWORD *)(v3 + 14644));
    v26 = -*(float *)(v3 + 14648);
    v27 = v8.m128_f32[0] - v26;
    v28 = v9 - v26;
    v29 = v13 - *(float *)(v3 + 14648);
    v37.m128_u64[0] = __PAIR64__(LODWORD(v28), LODWORD(v27));
    v37.m128_f32[2] = v29;
    v37.m128_f32[3] = v26 + v14;
    v36 = *(__m128 *)(qword_1E5DD3EA8C8 + 15508);
    v36.m128_f32[3] = _mm_shuffle_ps(v36, v36, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v30 = sub_1E5DCDC7170(v36.m128_f32);
    sub_1E5DCDFFC80(*(_QWORD *)(v6 + 664), v37.m128_f32, v30, v31, v24, *(float *)(v3 + 14644));
    if ( !a3 )
    {
      sub_1E5DCDC65B0((__int64)v38, 32, (int)"%.0f%%", (float)((float)(v24 * 100.0) + 0.0099999998));
      a3 = v38;
    }
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (float *)&v39,
      *(float *)(qword_1E5DD3EA8C8 + 15744),
      3.4028235e38,
      -1.0,
      a3,
      0,
      nullptr);
    HIDWORD(v35) = HIDWORD(v39);
    v32 = (float)(int)(float)(*(float *)&v39 + 0.99998999);
    *(float *)&v35 = v32;
    if ( v32 > 0.0 )
    {
      v33 = (float)((float)((float)(v29 - v27) * v24) + v27) + *(float *)(v3 + 14652);
      v34 = (float)(v12 - *((float *)&v39 + 1)) * 0.5;
      if ( v27 <= v33 )
        v27 = fminf((float)(v29 - v32) - *(float *)(v3 + 14660), v33);
      v36.m128_f32[0] = v27;
      v39 = 0x3F00000000000000LL;
      v36.m128_f32[1] = v28 + v34;
      sub_1E5DCDC86C0(v36.m128_f32, &v37.m128_f32[2], (const char *)a3, 0, &v35, (float *)&v39, v37.m128_f32);
    }
  }
}

