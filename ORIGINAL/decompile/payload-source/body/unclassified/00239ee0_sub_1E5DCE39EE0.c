// RVA 0x239ee0  size 961 B  kind function
// class -
// symbol sub_1E5DCE39EE0  category unclassified
// body is Hex-Rays output, unmodified: 00239ee0.c
// RVA 0x239EE0  EA 0x1E5DCE39EE0  size 961
// name sub_1E5DCE39EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE39EE0(__int64 a1, __int64 a2)
{
  float result; // xmm0_4
  _BYTE *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  double v10; // xmm0_8
  float v11; // xmm1_4
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm0_4
  float v17; // xmm6_4
  __m128 v18; // xmm2
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  float v23; // xmm9_4
  __m128 v24; // xmm6
  float v25; // xmm7_4
  int v26; // eax
  int v27; // r14d
  float v28; // xmm6_4
  unsigned int v29; // esi
  float *v30; // rdx
  float *v31; // rcx
  float *i; // rax
  float v33; // xmm3_4
  float v34; // xmm0_4
  int v35; // [rsp+38h] [rbp-31h]
  __int32 v36; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int32 v37; // [rsp+54h] [rbp-15h]
  unsigned __int32 v38; // [rsp+58h] [rbp-11h] BYREF
  float v39; // [rsp+5Ch] [rbp-Dh]
  float v40; // [rsp+60h] [rbp-9h] BYREF
  float v41; // [rsp+68h] [rbp-1h] BYREF
  __int64 v42; // [rsp+D0h] [rbp+67h] BYREF

  if ( !*(_DWORD *)(a1 + 16) )
  {
    v5 = *(_BYTE **)(a1 + 40);
    if ( v5 )
    {
      if ( v5[16] && sub_1E5DCE2EB40(v5) )
      {
        if ( !(unsigned __int8)sub_1E5DCE3A2B0(a1) )
        {
          v8 = *(_QWORD *)(a1 + 40);
          if ( v8 && *(_BYTE *)(v8 + 16) )
          {
            sub_1E5DCE30E20(v8, (__int64)&v36);
            v9 = *(_QWORD *)(a1 + 40);
            *(_QWORD *)(a1 + 60) = *(_QWORD *)(v9 + 60);
            *(_QWORD *)(a1 + 68) = *(_QWORD *)(v9 + 68);
            v10 = sub_1E5DCE3FF70(&v36, &v38, &v40, &v41);
            v11 = *(float *)(a1 + 52);
            *(_DWORD *)(a1 + 76) = LODWORD(v10);
            v12 = *(_QWORD *)(a1 + 80);
            v13 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a1 + 88) - v12) >> 2);
            v14 = fmaxf(v11 * 0.5, 15.0);
            v42 = a1;
            if ( v13 )
              *(_QWORD *)(a1 + 88) = v12;
            sub_1E5DCE2E410(v12, (__int64)&v42, (float *)&v36, (float *)&v38, &v40, &v41, v14, v35, 0.5, 0.001);
          }
          else
          {
            sub_1E5DCE3A320(a1);
          }
        }
        v15 = *(float *)(a1 + 52);
        v16 = sub_1E5DD167440(v7, v6);
        *(float *)(a1 + 56) = v16;
        if ( v16 < 0.0 )
          *(float *)(a1 + 56) = v15 + v16;
        v17 = *(float *)(a1 + 20) / *(float *)(a1 + 24);
        v18 = *(__m128 *)(*(_QWORD *)(a1 + 8) + 508LL);
        v36 = v18.m128_i32[0];
        v38 = _mm_shuffle_ps(v18, v18, 170).m128_u32[0];
        v37 = _mm_shuffle_ps(v18, v18, 85).m128_u32[0];
        result = v17 * v17;
        v39 = (float)(1.0 - (float)(v17 * v17)) * _mm_shuffle_ps(v18, v18, 255).m128_f32[0];
        v19 = sub_1E5DCDC7170((float *)&v36);
        sub_1E5DCE30A20(*(_QWORD *)(a1 + 40), a2, v19, 2.0);
        if ( (unsigned __int8)sub_1E5DCE3A2B0(a1) )
        {
          v23 = 1.0 - v17;
          v24 = *(__m128 *)(*(_QWORD *)(a1 + 8) + 524LL);
          v37 = _mm_shuffle_ps(v24, v24, 85).m128_u32[0];
          v25 = (float)(v23 * 4.0) + 2.0;
          v36 = v24.m128_i32[0];
          v38 = _mm_shuffle_ps(v24, v24, 170).m128_u32[0];
          v39 = sub_1E5DD168060(v21, v20, v22) * _mm_shuffle_ps(v24, v24, 255).m128_f32[0];
          v26 = sub_1E5DCDC7170((float *)&v36);
          result = *(float *)(a1 + 76);
          v27 = v26;
          v28 = *(float *)(a1 + 56);
          if ( result > v28 )
          {
            v29 = v26 & 0xFF000000;
            do
            {
              v30 = *(float **)(a1 + 80);
              v31 = *(float **)(a1 + 88);
              for ( i = v30; i != v31; i += 3 )
              {
                if ( *i > v28 )
                  break;
              }
              if ( i == v31 )
              {
                i = v31 - 3;
              }
              else if ( i == v30 )
              {
                i = v30 + 3;
              }
              v33 = (float)(v28 - *(i - 3)) / (float)(*i - *(i - 3));
              v34 = (float)(i[1] - *(i - 2)) * v33;
              *((float *)&v42 + 1) = (float)((float)(i[2] - *(i - 1)) * v33) + *(i - 1);
              *(float *)&v42 = v34 + *(i - 2);
              if ( v29 )
              {
                if ( v25 >= 0.5 )
                {
                  sub_1E5DCDF8FB0(a2, (__int64)&v42, v25, 0, 48);
                  sub_1E5DCDF8A20(a2, *(__int64 **)(a2 + 128), --*(_DWORD *)(a2 + 120), v27);
                  *(_DWORD *)(a2 + 120) = 0;
                }
              }
              v28 = v28 + *(float *)(a1 + 52);
              result = *(float *)(a1 + 76);
            }
            while ( result > v28 );
          }
        }
      }
    }
  }
  return result;
}

