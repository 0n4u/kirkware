// RVA 0x1d90d0  size 1095 B  kind function
// class -
// symbol sub_1E5DCDD90D0  category unknown
// body is Hex-Rays output, unmodified: 001d90d0.c
// RVA 0x1D90D0  EA 0x1E5DCDD90D0  size 1095
// name sub_1E5DCDD90D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDD90D0(float *a1)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  __m128 v4; // xmm1
  __m128 v5; // xmm9
  float v6; // xmm2_4
  float v7; // xmm7_4
  float v8; // xmm0_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  float v11; // xmm3_4
  float v12; // xmm10_4
  float v13; // xmm8_4
  float v14; // xmm6_4
  float v15; // xmm12_4
  float v16; // xmm3_4
  float v17; // xmm15_4
  float v18; // xmm14_4
  float v19; // xmm10_4
  float v20; // xmm11_4
  float v21; // xmm4_4
  float v22; // xmm13_4
  float v23; // xmm4_4
  __int32 v24; // xmm0_4
  float v25; // xmm8_4
  int v26; // xmm11_4
  float v27; // xmm6_4
  int v28; // xmm10_4
  float v29; // xmm5_4
  float v30; // xmm1_4
  float v31; // xmm7_4
  float v32; // xmm8_4
  float v33; // xmm6_4
  float v34; // xmm9_4
  int v35; // xmm13_4
  int v36; // xmm12_4
  float v37; // xmm0_4
  int v38; // ecx
  bool v39; // cf
  bool v40; // zf
  int v41; // r9d
  bool v42; // r8
  float v43; // xmm6_4
  float v45; // xmm1_4

  v1 = qword_1E5DD3EA8C8;
  v3 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19280) == *(_DWORD *)(v3 + 344) )
  {
    v4 = *(__m128 *)(qword_1E5DD3EA8C8 + 18900);
    ++*(_DWORD *)(qword_1E5DD3EA8C8 + 19428);
    v5 = *(__m128 *)(v1 + 19396);
    if ( *(_QWORD *)(v3 + 872) != *(_QWORD *)(v1 + 19224) )
    {
      v7 = v4.m128_f32[3];
      v10 = v4.m128_f32[2];
      v13 = v4.m128_f32[1];
      v14 = v4.m128_f32[0];
      goto LABEL_18;
    }
    v6 = _mm_shuffle_ps(v4, v4, 85).m128_f32[0];
    if ( *(float *)(v3 + 580) > v6 )
    {
      v7 = *(float *)(v3 + 572);
      v8 = _mm_shuffle_ps(v4, v4, 255).m128_f32[0];
      if ( v8 > v7 )
      {
        v9 = *(float *)(v3 + 576);
        if ( v9 > v4.m128_f32[0] )
        {
          v10 = *(float *)(v3 + 568);
          v11 = _mm_shuffle_ps(v4, v4, 170).m128_f32[0];
          if ( v11 > v10 )
          {
            v12 = *(float *)(v3 + 580);
            if ( v7 <= v6 )
              v13 = fminf(v12, v6);
            else
              v13 = *(float *)(v3 + 572);
            if ( v10 <= v4.m128_f32[0] )
              v14 = fminf(v9, v4.m128_f32[0]);
            else
              v14 = *(float *)(v3 + 568);
            if ( v7 <= v8 )
              v7 = fminf(v12, v8);
            if ( v10 <= v11 )
              v10 = fminf(v9, v11);
LABEL_18:
            v15 = _mm_shuffle_ps(v5, v5, 170).m128_f32[0];
            if ( v5.m128_f32[0] <= v10 )
            {
              if ( v14 <= v15 )
                v16 = 0.0;
              else
                v16 = v14 - v15;
            }
            else
            {
              v16 = v10 - v5.m128_f32[0];
            }
            v17 = _mm_shuffle_ps(v5, v5, 255).m128_f32[0];
            v18 = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
            v19 = (float)((float)(v7 - v13) * 0.2) + v13;
            v20 = (float)((float)(v17 - v18) * 0.2) + v18;
            v21 = (float)((float)(v7 - v13) * 0.80000001) + v13;
            v22 = (float)((float)(v17 - v18) * 0.80000001) + v18;
            if ( v20 <= v21 )
            {
              if ( v19 <= v22 )
              {
                v23 = 0.0;
                goto LABEL_33;
              }
              v23 = v19 - v22;
            }
            else
            {
              v23 = v21 - v20;
            }
            if ( v23 != 0.0 && v16 != 0.0 )
            {
              if ( v16 <= 0.0 )
                v16 = (float)(v16 / 1000.0) + -1.0;
              else
                v16 = (float)(v16 / 1000.0) + 1.0;
            }
LABEL_33:
            v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
            v25 = v13 + v7;
            v26 = LODWORD(v23) & v24;
            v27 = v14 + v10;
            v28 = LODWORD(v16) & v24;
            v29 = 0.0;
            v30 = COERCE_FLOAT(LODWORD(v23) & v24) + COERCE_FLOAT(LODWORD(v16) & v24);
            v31 = 0.0;
            v32 = v25 - (float)(v18 + v17);
            v33 = v27 - (float)(v5.m128_f32[0] + v15);
            v34 = 0.0;
            v35 = LODWORD(v32) & v24;
            v36 = LODWORD(v33) & v24;
            v37 = COERCE_FLOAT(LODWORD(v32) & v24) + COERCE_FLOAT(LODWORD(v33) & v24);
            if ( v16 == 0.0 && v23 == 0.0 )
            {
              if ( v33 == 0.0 && v32 == 0.0 )
              {
                v38 = *(_DWORD *)(v1 + 18872) >= *(_DWORD *)(v1 + 19232);
                goto LABEL_45;
              }
              v38 = 0;
              v29 = v33;
              v31 = v32;
              v34 = v37;
              if ( *(float *)&v36 > *(float *)&v35 )
              {
                LOBYTE(v38) = v33 > 0.0;
                goto LABEL_45;
              }
              v39 = v32 < 0.0;
              v40 = v32 == 0.0;
            }
            else
            {
              v38 = 0;
              v29 = v16;
              v31 = v23;
              v34 = v30;
              if ( *(float *)&v28 > *(float *)&v26 )
              {
                LOBYTE(v38) = v16 > 0.0;
                goto LABEL_45;
              }
              v39 = v23 < 0.0;
              v40 = v23 == 0.0;
            }
            LOBYTE(v38) = !v39 && !v40;
            v38 += 2;
LABEL_45:
            v41 = *(_DWORD *)(v1 + 19384);
            v42 = 0;
            if ( v38 == v41 )
            {
              v43 = a1[12];
              if ( v43 > v30 )
              {
                a1[12] = v30;
                a1[13] = v37;
                return 1;
              }
              if ( v30 == v43 )
              {
                v45 = a1[13];
                if ( v45 <= v37 )
                {
                  if ( v37 == v45 )
                  {
                    if ( (unsigned int)(v41 - 2) <= 1 )
                      v16 = v23;
                    v42 = v16 < 0.0;
                  }
                }
                else
                {
                  a1[13] = v37;
                  v42 = 1;
                }
              }
            }
            if ( a1[12] != 3.4028235e38
              || a1[14] <= v34
              || *(_DWORD *)(v1 + 19280) != 1
              || (*(_DWORD *)(*(_QWORD *)(v1 + 19224) + 20LL) & 0x10000000) != 0 )
            {
              return v42;
            }
            if ( v41 )
            {
              if ( v41 == 1 )
              {
                if ( v29 <= 0.0 )
                  return v42;
              }
              else if ( v41 == 2 )
              {
                if ( v31 >= 0.0 )
                  return v42;
              }
              else if ( v41 != 3 || v31 <= 0.0 )
              {
                return v42;
              }
            }
            else if ( v29 >= 0.0 )
            {
              return v42;
            }
            a1[14] = v34;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

