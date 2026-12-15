// RVA 0x20cc40  size 1036 B  kind function
// class -
// symbol sub_1E5DCE0CC40  category unknown
// body is Hex-Rays output, unmodified: 0020cc40.c
// RVA 0x20CC40  EA 0x1E5DCE0CC40  size 1036
// name sub_1E5DCE0CC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE0CC40(char a1, float a2)
{
  __int64 v2; // r14
  float v3; // xmm8_4
  __int64 v4; // rbx
  __m128 v5; // xmm9
  float v6; // xmm7_4
  float v7; // xmm10_4
  float v8; // xmm6_4
  __int64 v9; // r11
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  float *v12; // rax
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  bool v15; // cc
  int v16; // r10d
  __int64 v17; // r11
  int v18; // eax
  float v19; // xmm7_4
  float v20; // xmm6_4
  __int64 v21; // rdi
  __int64 v22; // r11
  int v23; // eax
  __m128 v24; // xmm1
  float *v25; // rax
  int v26; // r10d
  __int64 v27; // r11
  int v28; // eax
  __int64 v29; // r9
  __m128 v30; // [rsp+38h] [rbp-29h] BYREF
  __m128 v31; // [rsp+48h] [rbp-19h] BYREF
  float v32; // [rsp+D8h] [rbp+77h] BYREF
  float v33; // [rsp+DCh] [rbp+7Bh]

  v2 = qword_1E5DD3EA8C8;
  v3 = a2;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v4 = *(_QWORD *)(v2 + 16456);
  if ( *(_BYTE *)(v4 + 187) )
    return;
  if ( (a1 & 2) == 0 )
  {
    if ( (a1 & 1) == 0 )
      return;
    v19 = *(float *)(v4 + 256);
    v20 = *(float *)(v4 + 544);
    if ( (a1 & 4) != 0 )
    {
      v21 = *(_QWORD *)(v4 + 424);
      if ( v21 )
      {
        v19 = *(float *)(v4 + 32) + *(float *)(v4 + 324);
        v20 = *(float *)(v4 + 32) + *(float *)(v4 + 40);
        sub_1E5DCE077F0();
      }
    }
    else
    {
      v21 = 0;
    }
    if ( a2 == 1.0 )
      a2 = 0.0;
    v30.m128_i32[1] = *(_DWORD *)(v4 + 260);
    v33 = a2;
    v30.m128_f32[0] = v19;
    v30.m128_f32[2] = v20;
    v30.m128_f32[3] = v30.m128_f32[1] + v3;
    v32 = 0.0;
    sub_1E5DCDD6540(&v32, -1.0);
    v22 = qword_1E5DD3EA8C8;
    v23 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844) | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) = 0;
    *(__m128 *)(v22 + 18884) = v30;
    v24 = v30;
    *(_DWORD *)(v22 + 18876) = v23;
    v25 = *(float **)(v22 + 16456);
    *(__m128 *)(v22 + 18900) = v24;
    *(_DWORD *)(v22 + 18880) = 0;
    *(_QWORD *)(v22 + 18840) = 0;
    if ( v30.m128_f32[3] <= v25[143]
      || v25[145] <= v30.m128_f32[1]
      || v30.m128_f32[2] <= v25[142]
      || v25[144] <= v30.m128_f32[0] )
    {
      if ( !*(_BYTE *)(v22 + 24496) )
      {
LABEL_31:
        if ( v21 )
        {
          sub_1E5DCE078B0();
          *(_DWORD *)(v21 + 28) = *(_DWORD *)(v4 + 260);
        }
        return;
      }
    }
    else
    {
      *(_DWORD *)(v22 + 18880) = 512;
    }
    if ( sub_1E5DCDD4650(&v30, &v30.m128_u64[1], 1) )
      *(_DWORD *)(v27 + 18880) = v26;
    v31 = *(__m128 *)(v27 + 15300);
    v31.m128_f32[3] = _mm_shuffle_ps(v31, v31, 255).m128_f32[0] * *(float *)(v27 + 14576);
    v28 = sub_1E5DCDC7170(v31.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v4 + 664), (int *)&v30, &v30.m128_i32[2], v28, 0.0, 0);
    if ( *(_BYTE *)(v2 + 24496) )
      sub_1E5DCDDD5E0((__int64)&v30, "--------------------------------\n", nullptr, v29);
    goto LABEL_31;
  }
  v5 = (__m128)*(unsigned int *)(v4 + 256);
  v6 = *(float *)(v4 + 256) + a2;
  v32 = a2;
  v7 = *(float *)(v4 + 260);
  v33 = 0.0;
  v8 = v7 + *(float *)(v4 + 300);
  sub_1E5DCDD6540(&v32, -1.0);
  v9 = qword_1E5DD3EA8C8;
  v10 = _mm_shuffle_ps(v5, v5, 225);
  v10.m128_f32[0] = v7;
  v11 = _mm_shuffle_ps(v10, v10, 198);
  v11.m128_f32[0] = v6;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                         | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
  v12 = *(float **)(v9 + 16456);
  v13 = _mm_shuffle_ps(v11, v11, 39);
  v13.m128_f32[0] = v8;
  *(_DWORD *)(v9 + 18872) = 0;
  v14 = _mm_shuffle_ps(v13, v13, 57);
  *(__m128 *)(v9 + 18884) = v14;
  *(_DWORD *)(v9 + 18880) = 0;
  *(__m128 *)(v9 + 18900) = v14;
  *(_QWORD *)(v9 + 18840) = 0;
  v15 = v8 <= v12[143];
  v30 = v14;
  if ( v15 || v12[145] <= v7 || v6 <= v12[142] || v12[144] <= v5.m128_f32[0] )
  {
    if ( !*(_BYTE *)(v9 + 24496) )
      return;
  }
  else
  {
    *(_DWORD *)(v9 + 18880) = 512;
  }
  if ( sub_1E5DCDD4650(&v30, &v30.m128_u64[1], 1) )
    *(_DWORD *)(v17 + 18880) = v16;
  v31 = *(__m128 *)(v17 + 15300);
  v31.m128_f32[3] = _mm_shuffle_ps(v31, v31, 255).m128_f32[0] * *(float *)(v17 + 14576);
  v18 = sub_1E5DCDC7170(v31.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v4 + 664), (int *)&v30, &v30.m128_i32[2], v18, 0.0, 0);
  if ( *(_BYTE *)(v2 + 24496) )
    sub_1E5DCDDD5A0(" |");
}

