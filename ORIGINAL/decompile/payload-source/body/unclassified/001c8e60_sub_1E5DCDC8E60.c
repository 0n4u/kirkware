// RVA 0x1c8e60  size 1252 B  kind function
// class -
// symbol sub_1E5DCDC8E60  category unclassified
// body is Hex-Rays output, unmodified: 001c8e60.c
// RVA 0x1C8E60  EA 0x1E5DCDC8E60  size 1252
// name sub_1E5DCDC8E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC8E60(__int64 a1, float a2, int a3)
{
  __int64 v4; // r13
  float **v5; // rdi
  __int64 v6; // r15
  __int64 result; // rax
  float **i; // r12
  float *v9; // r9
  float v10; // xmm5_4
  __int64 v11; // rcx
  float v12; // xmm9_4
  float v13; // xmm13_4
  float v14; // xmm10_4
  float v15; // xmm8_4
  __int64 v16; // rdx
  unsigned int v17; // eax
  __m128i v18; // xmm6
  float v19; // xmm4_4
  float v20; // xmm3_4
  float v21; // xmm0_4
  float v22; // xmm3_4
  float v23; // xmm0_4
  float v24; // xmm1_4
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // r14
  float v29; // xmm9_4
  float v30; // xmm10_4
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int128 v35; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v37[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h]
  float v39[2]; // [rsp+78h] [rbp-90h] BYREF
  float v40[2]; // [rsp+80h] [rbp-88h] BYREF
  float v41[2]; // [rsp+88h] [rbp-80h] BYREF
  float v42[2]; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v43[2]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v44[4]; // [rsp+A0h] [rbp-68h] BYREF

  v38 = a1;
  v4 = a3;
  v5 = *(float ***)(qword_1E5DD3EA8C8 + 19216);
  v6 = *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 15760) + 64LL);
  result = *(int *)(qword_1E5DD3EA8C8 + 19208);
  for ( i = &v5[result]; v5 != i; ++v5 )
  {
    v9 = *v5;
    v35 = 0;
    v36 = 0;
    if ( (unsigned int)v4 <= 8 && (*(_BYTE *)v6 & 2) == 0 )
    {
      v10 = *(float *)(v6 + 72);
      v11 = *(_QWORD *)(v6 + 112);
      v12 = flt_1E5DD259BF0[6 * v4 + 2];
      v13 = *((float *)&v38 + 1) - flt_1E5DD259BF0[6 * v4 + 5];
      v14 = flt_1E5DD259BF0[6 * v4 + 3];
      v15 = *(float *)&v38 - flt_1E5DD259BF0[6 * v4 + 4];
      v16 = 32LL * *(int *)(v6 + 1172);
      *(float *)&v37[1] = v13;
      v17 = *(unsigned __int16 *)(v16 + v11 + 4);
      *(float *)v37 = v15;
      v18 = _mm_cvtsi32_si128(v17);
      result = *(unsigned __int16 *)(v16 + v11 + 6);
      *(float *)v18.m128i_i32 = _mm_cvtepi32_ps(v18).m128_f32[0] + flt_1E5DD259BF0[6 * v4];
      v19 = (float)*(unsigned __int16 *)(v16 + v11 + 6) + flt_1E5DD259BF0[6 * v4 + 1];
      *(float *)&v35 = *(float *)v18.m128i_i32 * v10;
      v20 = v19 * *(float *)(v6 + 76);
      v21 = v12 + *(float *)v18.m128i_i32;
      *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 + 123.0;
      *((float *)&v35 + 3) = (float)(v14 + v19) * *(float *)(v6 + 76);
      HIDWORD(v36) = HIDWORD(v35);
      *((float *)&v35 + 2) = v21 * v10;
      *((float *)&v35 + 1) = v20;
      *(float *)&v36 = *(float *)v18.m128i_i32 * v10;
      *((float *)&v36 + 1) = v20;
      v22 = v9[2];
      v23 = v22 + v9[4];
      *((float *)&v36 + 2) = (float)(v12 + *(float *)v18.m128i_i32) * v10;
      v24 = v9[1];
      if ( v23 > v13
        && (float)((float)((float)(v14 + 2.0) * a2) + v13) > v22
        && (float)(v24 + v9[3]) > v15
        && (float)((float)((float)(v12 + 2.0) * a2) + v15) > v24 )
      {
        v25 = sub_1E5DCDCAA90(v9, 1, "##Foreground");
        v26 = *(_QWORD *)(v6 + 8);
        v27 = v25;
        sub_1E5DCDF77D0(v25, v26);
        v40[1] = (float)(a2 * 0.0) + v13;
        v39[0] = (float)((float)(v12 + 1.0) * a2) + v15;
        v39[1] = (float)((float)(v14 + 0.0) * a2) + v13;
        v40[0] = v15 + a2;
        sub_1E5DCDFBDB0(v27, v26, (unsigned int)v40, (unsigned int)v39, (__int64)&v36, (__int64)&v36 + 8, 805306368);
        v41[0] = (float)((float)(v12 + 2.0) * a2) + v15;
        v41[1] = (float)((float)(v14 + 0.0) * a2) + v13;
        v42[1] = (float)(a2 * 0.0) + v13;
        v42[0] = (float)(a2 + a2) + v15;
        sub_1E5DCDFBDB0(v27, v26, (unsigned int)v42, (unsigned int)v41, (__int64)&v36, (__int64)&v36 + 8, 805306368);
        v28 = *(_QWORD *)(v27 + 152);
        v29 = (float)(v12 * a2) + v15;
        v30 = (float)(v14 * a2) + v13;
        *(float *)v43 = v29;
        *(float *)&v43[1] = v30;
        if ( v26 != v28 )
          sub_1E5DCDF77D0(v27, v26);
        sub_1E5DCDF7890(v27, 6, 4);
        sub_1E5DCDF79B0(v27, (unsigned int)v37, (unsigned int)v43, (unsigned int)&v36, (__int64)&v36 + 8, -16777216);
        if ( v26 != v28 )
        {
          v31 = *(int *)(v27 + 104);
          *(_DWORD *)(v27 + 104) = v31 - 1;
          if ( (_DWORD)v31 == 1 )
            v32 = 0;
          else
            v32 = *(_QWORD *)(*(_QWORD *)(v27 + 112) + 8 * v31 - 16);
          *(_QWORD *)(v27 + 152) = v32;
          sub_1E5DCDF7510(v27);
        }
        *(float *)v44 = v29;
        *(float *)&v44[1] = v30;
        sub_1E5DCDFBDB0(v27, v26, (unsigned int)v37, (unsigned int)v44, (__int64)&v35, (__int64)&v35 + 8, -1);
        v33 = *(int *)(v27 + 104);
        *(_DWORD *)(v27 + 104) = v33 - 1;
        if ( (_DWORD)v33 == 1 )
          v34 = 0;
        else
          v34 = *(_QWORD *)(*(_QWORD *)(v27 + 112) + 8 * v33 - 16);
        *(_QWORD *)(v27 + 152) = v34;
        result = sub_1E5DCDF7510(v27);
      }
    }
  }
  return result;
}

