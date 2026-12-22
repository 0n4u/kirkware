// RVA 0x1c8b00  size 856 B  kind function
// class -
// symbol sub_1E5DCDC8B00  category unknown
// body is Hex-Rays output, unmodified: 001c8b00.c
// RVA 0x1C8B00  EA 0x1E5DCDC8B00  size 856
// name sub_1E5DCDC8B00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC8B00(__m128 *a1, int a2, char a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // xmm10_4
  float v7; // xmm1_4
  float v8; // xmm4_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  __m128 v11; // xmm7
  float v12; // xmm6_4
  float v13; // xmm7_4
  float v14; // xmm8_4
  float v15; // xmm9_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm9_4
  float v19; // xmm8_4
  char v20; // r15
  __int64 v21; // r14
  int v22; // r8d
  int v23; // ecx
  int v24; // ecx
  int v25; // eax
  __int128 v26; // xmm0
  __m128 v27; // xmm0
  int v28; // eax
  int v29; // eax
  __int128 v30; // [rsp+40h] [rbp-49h] BYREF
  float v31; // [rsp+50h] [rbp-39h] BYREF
  float v32; // [rsp+54h] [rbp-35h]
  unsigned __int64 v33; // [rsp+58h] [rbp-31h] BYREF
  __m128 v34; // [rsp+60h] [rbp-29h] BYREF
  float v35; // [rsp+108h] [rbp+7Fh] BYREF
  float v36; // [rsp+10Ch] [rbp+83h]

  result = qword_1E5DD3EA8C8;
  if ( a2 == *(_DWORD *)(qword_1E5DD3EA8C8 + 19232) && (!*(_BYTE *)(qword_1E5DD3EA8C8 + 19298) || (a3 & 4) != 0) )
  {
    v5 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    if ( !*(_BYTE *)(v5 + 353) )
    {
      if ( (a3 & 8) != 0 )
        v6 = 0;
      else
        v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 14644);
      v7 = *(float *)(v5 + 572);
      v8 = *(float *)(v5 + 568);
      v9 = *(float *)(v5 + 580);
      v10 = *(float *)(v5 + 576);
      v11 = *a1;
      v12 = fmaxf(_mm_shuffle_ps(v11, v11, 85).m128_f32[0], v7);
      v33 = a1->m128_u64[1];
      v13 = fmaxf(v11.m128_f32[0], v8);
      v14 = fminf(*((float *)&v33 + 1), v9);
      v32 = v12;
      v15 = fminf(*(float *)&v33, v10);
      v31 = v13;
      v33 = __PAIR64__(LODWORD(v14), LODWORD(v15));
      if ( (a3 & 1) != 0 )
      {
        v16 = v13 - 4.0;
        v17 = v12 - 4.0;
        v18 = v15 + 4.0;
        v19 = v14 + 4.0;
        v31 = v16;
        v32 = v17;
        v33 = __PAIR64__(LODWORD(v19), LODWORD(v18));
        if ( v16 < v8 || v17 < v7 || v10 < v18 || v9 < v19 )
        {
          v21 = *(_QWORD *)(v5 + 664);
          *(_QWORD *)&v30 = __PAIR64__(LODWORD(v17), LODWORD(v16));
          v20 = 0;
          v22 = *(_DWORD *)(v21 + 92);
          v23 = *(_DWORD *)(v21 + 88);
          *((_QWORD *)&v30 + 1) = __PAIR64__(COERCE_UNSIGNED_INT(fmaxf(v17, v19)), COERCE_UNSIGNED_INT(fmaxf(v16, v18)));
          if ( v23 == v22 )
          {
            v24 = v23 + 1;
            if ( v22 )
              v25 = v22 + v22 / 2;
            else
              v25 = 8;
            if ( v25 > v24 )
              v24 = v25;
            sub_1E5DCDDFCA0(v21 + 88, (unsigned int)v24);
          }
          v26 = v30;
          *(_OWORD *)(*(_QWORD *)(v21 + 96) + 16LL * (int)(*(_DWORD *)(v21 + 88))++) = v30;
          *(_OWORD *)(v21 + 136) = v26;
          sub_1E5DCDF7450(v21);
        }
        else
        {
          v20 = 1;
        }
        v27 = *(__m128 *)(qword_1E5DD3EA8C8 + 15652);
        v35 = v18 - 1.0;
        v34 = v27;
        v27.m128_f32[0] = _mm_shuffle_ps(v27, v27, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v36 = v19 - 1.0;
        *(float *)&v30 = v16 + 1.0;
        v34.m128_i32[3] = v27.m128_i32[0];
        *((float *)&v30 + 1) = v17 + 1.0;
        v28 = sub_1E5DCDC7170(v34.m128_f32);
        result = sub_1E5DCDF9EB0(*(_QWORD *)(v5 + 664), (unsigned int)&v30, (unsigned int)&v35, v28, v6, 0, 0x40000000);
        if ( !v20 )
          result = sub_1E5DCDF7790(*(_QWORD *)(v5 + 664));
      }
      if ( (a3 & 2) != 0 )
      {
        v34 = *(__m128 *)(qword_1E5DD3EA8C8 + 15652);
        v34.m128_f32[3] = _mm_shuffle_ps(v34, v34, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
        v29 = sub_1E5DCDC7170(v34.m128_f32);
        return sub_1E5DCDF9EB0(*(_QWORD *)(v5 + 664), (unsigned int)&v31, (unsigned int)&v33, v29, v6, 0, 1065353216);
      }
    }
  }
  return result;
}

