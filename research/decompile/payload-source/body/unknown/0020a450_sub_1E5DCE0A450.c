// RVA 0x20a450  size 946 B  kind function
// class -
// symbol sub_1E5DCE0A450  category unknown
// body is Hex-Rays output, unmodified: 0020a450.c
// RVA 0x20A450  EA 0x1E5DCE0A450  size 946
// name sub_1E5DCE0A450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE0A450(__int64 a1, float *a2, int *a3, int *a4, __m128 *a5, __m128 *a6)
{
  __int64 v6; // r10
  __int64 v10; // rbx
  float v11; // xmm9_4
  float v12; // xmm0_4
  float v13; // xmm7_4
  float v14; // xmm10_4
  float v15; // xmm8_4
  __int64 v16; // r10
  __int64 v17; // rdi
  __int128 v18; // xmm0
  float *v19; // rax
  __int64 v20; // r10
  int v21; // r11d
  int v22; // eax
  __m128 v23; // xmm0
  int v24; // eax
  __int64 v25; // rbx
  int v26; // r15d
  __int64 v27; // r14
  __int64 v28; // rcx
  __m128 v29; // [rsp+48h] [rbp-69h] BYREF
  __int128 v30; // [rsp+58h] [rbp-59h] BYREF
  __m128 v31; // [rsp+68h] [rbp-49h] BYREF

  v6 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v6 + 16456);
  if ( !*(_BYTE *)(v10 + 187) )
  {
    v11 = *(float *)(v10 + 256);
    v12 = a6->m128_f32[3];
    v13 = v11 + *a2;
    v14 = *(float *)(v10 + 260);
    v15 = v14 + a2[1];
    *(_QWORD *)&v30 = __PAIR64__(LODWORD(v14), LODWORD(v11));
    *((_QWORD *)&v30 + 1) = __PAIR64__(LODWORD(v15), LODWORD(v13));
    if ( v12 > 0.0 )
    {
      v13 = v13 + 2.0;
      v15 = v15 + 2.0;
      *((_QWORD *)&v30 + 1) = __PAIR64__(LODWORD(v15), LODWORD(v13));
    }
    v29.m128_f32[1] = v15 - v14;
    v29.m128_f32[0] = v13 - v11;
    sub_1E5DCDD6540(v29.m128_f32, -1.0);
    v16 = qword_1E5DD3EA8C8;
    v17 = 0;
    v18 = v30;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18876) = *(_DWORD *)(qword_1E5DD3EA8C8 + 18844)
                                           | *(_DWORD *)(qword_1E5DD3EA8C8 + 18832);
    v19 = *(float **)(v16 + 16456);
    *(_DWORD *)(v16 + 18872) = 0;
    *(_OWORD *)(v16 + 18884) = v18;
    *(_DWORD *)(v16 + 18880) = 0;
    *(_OWORD *)(v16 + 18900) = v18;
    *(_QWORD *)(v16 + 18840) = 0;
    if ( v15 <= v19[143] || v19[145] <= v14 || v13 <= v19[142] || v19[144] <= v11 )
    {
      if ( !*(_BYTE *)(v16 + 24496) )
        return;
    }
    else
    {
      *(_DWORD *)(v16 + 18880) = 512;
    }
    if ( sub_1E5DCDD4650(&v30, (_QWORD *)&v30 + 1, 1) )
      *(_DWORD *)(v20 + 18880) = v21;
    if ( a6->m128_f32[3] <= 0.0 )
    {
      v25 = *(_QWORD *)(v10 + 664);
      v31 = *a5;
      v31.m128_f32[3] = _mm_shuffle_ps(v31, v31, 255).m128_f32[0] * *(float *)(v20 + 14576);
      v26 = sub_1E5DCDC7170(v31.m128_f32);
      if ( (v26 & 0xFF000000) != 0 )
      {
        v27 = *(_QWORD *)(v25 + 152);
        if ( a1 != v27 )
          sub_1E5DCDF77D0(v25, a1);
        sub_1E5DCDF7890((int *)v25, 6, 4);
        sub_1E5DCDF79B0(v25, (int *)&v30, (int *)&v30 + 2, a3, a4, v26);
        if ( a1 != v27 )
        {
          v28 = *(int *)(v25 + 104);
          *(_DWORD *)(v25 + 104) = v28 - 1;
          if ( (_DWORD)v28 != 1 )
            v17 = *(_QWORD *)(*(_QWORD *)(v25 + 112) + 8 * v28 - 16);
          *(_QWORD *)(v25 + 152) = v17;
          sub_1E5DCDF7510((int *)v25);
        }
      }
    }
    else
    {
      v29 = *a6;
      v29.m128_f32[3] = _mm_shuffle_ps(v29, v29, 255).m128_f32[0] * *(float *)(v20 + 14576);
      v22 = sub_1E5DCDC7170(v29.m128_f32);
      sub_1E5DCDF9EB0(*(_QWORD *)(v10 + 664), (float *)&v30, (float *)&v30 + 2, v22, 0.0, 0, 1.0);
      v23 = *a5;
      v29.m128_f32[0] = v13 - 1.0;
      v31 = v23;
      v23.m128_f32[0] = _mm_shuffle_ps(v23, v23, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v29.m128_f32[1] = v15 - 1.0;
      *(float *)&v30 = v11 + 1.0;
      v31.m128_i32[3] = v23.m128_i32[0];
      *((float *)&v30 + 1) = v14 + 1.0;
      v24 = sub_1E5DCDC7170(v31.m128_f32);
      sub_1E5DCDFBDB0(*(_QWORD *)(v10 + 664), a1, (int *)&v30, (int *)&v29, a3, a4, v24);
    }
  }
}

