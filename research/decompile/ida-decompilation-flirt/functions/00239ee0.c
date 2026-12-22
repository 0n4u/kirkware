// RVA 0x239EE0  EA 0x1E5DCE39EE0  size 961
// name sub_1E5DCE39EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE39EE0(__int64 a1, __int64 a2)
{
  float result; // xmm0_4
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  double v8; // xmm0_8
  float v9; // xmm1_4
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  float v12; // xmm1_4
  float v13; // xmm6_4
  float v14; // xmm0_4
  float v15; // xmm6_4
  __m128 v16; // xmm2
  unsigned int v17; // eax
  float v18; // xmm9_4
  __m128 v19; // xmm6
  float v20; // xmm7_4
  int v21; // eax
  int v22; // r14d
  float v23; // xmm6_4
  unsigned int v24; // esi
  float *v25; // rdx
  float *v26; // rcx
  float *i; // rax
  float v28; // xmm3_4
  float v29; // xmm0_4
  int v30; // [rsp+38h] [rbp-31h]
  __int32 v31; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int32 v32; // [rsp+54h] [rbp-15h]
  unsigned __int32 v33; // [rsp+58h] [rbp-11h] BYREF
  float v34; // [rsp+5Ch] [rbp-Dh]
  float v35; // [rsp+60h] [rbp-9h] BYREF
  float v36; // [rsp+68h] [rbp-1h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+67h] BYREF

  if ( !*(_DWORD *)(a1 + 16) )
  {
    v5 = *(_BYTE **)(a1 + 40);
    if ( v5 )
    {
      if ( v5[16] && sub_1E5DCE2EB40(v5) )
      {
        if ( !(unsigned __int8)sub_1E5DCE3A2B0(a1) )
        {
          v6 = *(_QWORD *)(a1 + 40);
          if ( v6 && *(_BYTE *)(v6 + 16) )
          {
            sub_1E5DCE30E20(v6, (__int64)&v31);
            v7 = *(_QWORD *)(a1 + 40);
            *(_QWORD *)(a1 + 60) = *(_QWORD *)(v7 + 60);
            *(_QWORD *)(a1 + 68) = *(_QWORD *)(v7 + 68);
            v8 = sub_1E5DCE3FF70(&v31, &v33, &v35, &v36);
            v9 = *(float *)(a1 + 52);
            *(_DWORD *)(a1 + 76) = LODWORD(v8);
            v10 = *(_QWORD *)(a1 + 80);
            v11 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a1 + 88) - v10) >> 2);
            v12 = fmaxf(v9 * 0.5, 15.0);
            v37 = a1;
            if ( v11 )
              *(_QWORD *)(a1 + 88) = v10;
            sub_1E5DCE2E410(v10, (__int64)&v37, (float *)&v31, (float *)&v33, &v35, &v36, v12, v30, 0.5, 0.001);
          }
          else
          {
            sub_1E5DCE3A320(a1);
          }
        }
        v13 = *(float *)(a1 + 52);
        v14 = fmodf(*(float *)(a1 + 56), v13);
        *(float *)(a1 + 56) = v14;
        if ( v14 < 0.0 )
          *(float *)(a1 + 56) = v13 + v14;
        v15 = *(float *)(a1 + 20) / *(float *)(a1 + 24);
        v16 = *(__m128 *)(*(_QWORD *)(a1 + 8) + 508LL);
        v31 = v16.m128_i32[0];
        v33 = _mm_shuffle_ps(v16, v16, 170).m128_u32[0];
        v32 = _mm_shuffle_ps(v16, v16, 85).m128_u32[0];
        result = v15 * v15;
        v34 = (float)(1.0 - (float)(v15 * v15)) * _mm_shuffle_ps(v16, v16, 255).m128_f32[0];
        v17 = sub_1E5DCDC7170((float *)&v31);
        sub_1E5DCE30A20(*(_QWORD *)(a1 + 40), a2, v17, 2.0);
        if ( (unsigned __int8)sub_1E5DCE3A2B0(a1) )
        {
          v18 = 1.0 - v15;
          v19 = *(__m128 *)(*(_QWORD *)(a1 + 8) + 524LL);
          v32 = _mm_shuffle_ps(v19, v19, 85).m128_u32[0];
          v20 = (float)(v18 * 4.0) + 2.0;
          v31 = v19.m128_i32[0];
          v33 = _mm_shuffle_ps(v19, v19, 170).m128_u32[0];
          v34 = powf(v18, 0.34999999) * _mm_shuffle_ps(v19, v19, 255).m128_f32[0];
          v21 = sub_1E5DCDC7170((float *)&v31);
          result = *(float *)(a1 + 76);
          v22 = v21;
          v23 = *(float *)(a1 + 56);
          if ( result > v23 )
          {
            v24 = v21 & 0xFF000000;
            do
            {
              v25 = *(float **)(a1 + 80);
              v26 = *(float **)(a1 + 88);
              for ( i = v25; i != v26; i += 3 )
              {
                if ( *i > v23 )
                  break;
              }
              if ( i == v26 )
              {
                i = v26 - 3;
              }
              else if ( i == v25 )
              {
                i = v25 + 3;
              }
              v28 = (float)(v23 - *(i - 3)) / (float)(*i - *(i - 3));
              v29 = (float)(i[1] - *(i - 2)) * v28;
              *((float *)&v37 + 1) = (float)((float)(i[2] - *(i - 1)) * v28) + *(i - 1);
              *(float *)&v37 = v29 + *(i - 2);
              if ( v24 )
              {
                if ( v20 >= 0.5 )
                {
                  sub_1E5DCDF8FB0(a2, (__int64)&v37, v20, 0, 48);
                  sub_1E5DCDF8A20(a2, *(__int64 **)(a2 + 128), --*(_DWORD *)(a2 + 120), v22);
                  *(_DWORD *)(a2 + 120) = 0;
                }
              }
              v23 = v23 + *(float *)(a1 + 52);
              result = *(float *)(a1 + 76);
            }
            while ( result > v23 );
          }
        }
      }
    }
  }
  return result;
}

