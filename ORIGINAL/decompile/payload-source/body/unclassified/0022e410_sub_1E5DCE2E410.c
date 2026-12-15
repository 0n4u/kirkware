// RVA 0x22e410  size 1792 B  kind function
// class -
// symbol sub_1E5DCE2E410  category unclassified
// body is Hex-Rays output, unmodified: 0022e410.c
// RVA 0x22E410  EA 0x1E5DCE2E410  size 1792
// name sub_1E5DCE2E410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCE2E410(
        __int64 a1,
        __int64 a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        float a7,
        int a8,
        float a9,
        float a10)
{
  _UNKNOWN **result; // rax
  float v13; // xmm12_4
  float v14; // xmm7_4
  double v15; // xmm0_8
  __int128 v16; // xmm9
  __int128 v17; // xmm11
  _QWORD *v18; // rdi
  int v19; // r14d
  float v20; // xmm10_4
  unsigned __int32 v21; // xmm5_4
  float v22; // xmm3_4
  __int128 v23; // xmm4
  __int128 v24; // xmm9
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  char v27; // si
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 *v30; // rcx
  float v31; // xmm15_4
  float v32; // xmm7_4
  float v33; // xmm14_4
  float v34; // xmm11_4
  float v35; // xmm8_4
  float v36; // xmm10_4
  float v37; // xmm6_4
  float v38; // xmm13_4
  float v39; // xmm12_4
  float v40; // xmm2_4
  float v41; // xmm4_4
  float v42; // xmm3_4
  __m128 v43; // xmm9
  float v44; // xmm2_4
  float v45; // xmm15_4
  float v46; // xmm5_4
  float v47; // xmm7_4
  __m128 v48; // xmm0
  __m128 v49; // xmm0
  __m128 v50; // xmm0
  __m128 v51; // xmm0
  __m128 v52; // xmm0
  double v53; // xmm0_8
  int v54; // edx
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  float v57; // xmm2_4
  float v58; // xmm5_4
  float v59; // xmm6_4
  float v60; // xmm3_4
  float v61; // xmm4_4
  _QWORD *v62; // rbx
  void *v63; // rcx
  float v64; // [rsp+28h] [rbp-E0h]
  _QWORD *v65; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v66; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v67; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v68; // [rsp+48h] [rbp-C0h]
  int v69; // [rsp+50h] [rbp-B8h]
  float v70; // [rsp+58h] [rbp-B0h]
  float v71; // [rsp+5Ch] [rbp-ACh]
  int v72; // [rsp+60h] [rbp-A8h]
  unsigned int v73; // [rsp+64h] [rbp-A4h]
  float v74; // [rsp+68h] [rbp-A0h]
  __m128 v75; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v76; // [rsp+98h] [rbp-70h]
  __int64 v77; // [rsp+A0h] [rbp-68h]
  __m128 v78; // [rsp+A8h] [rbp-60h] BYREF
  __m128 v79; // [rsp+B8h] [rbp-50h] BYREF
  __m128 v80; // [rsp+C8h] [rbp-40h]
  __m128 v81; // [rsp+D8h] [rbp-30h]
  __m128 v82; // [rsp+E8h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v84; // [rsp+1F8h] [rbp+F0h]
  float v85; // [rsp+230h] [rbp+128h]

  result = &retaddr;
  v13 = a7;
  if ( a7 > 0.0 && a9 > 0.0 )
  {
    v14 = a10;
    if ( a10 > 0.0 )
    {
      v67 = 0;
      v68 = *(_QWORD *)a3;
      LOBYTE(v69) = 0;
      result = (_UNKNOWN **)sub_1E5DCE40590(&v67);
      if ( !(_BYTE)v69 )
      {
        v15 = sub_1E5DCE3FF70(a3, a4, a5, a6);
        v72 = (int)(float)(*(float *)&v15 / a7) + 1;
        v16 = COERCE_UNSIGNED_INT((float)v72);
        *(float *)&v16 = (float)(*(float *)&v16 * a7) / *(float *)&v15;
        v73 = v16;
        v17 = v16;
        *(float *)&v17 = (float)(*(float *)&v16 + 0.0) * 0.5;
        v74 = *(float *)&v17;
        v66 = 0;
        v18 = (_QWORD *)sub_1E5DD09BEE4(40);
        *v18 = v18;
        v18[1] = v18;
        v18[2] = v18;
        *((_WORD *)v18 + 12) = 257;
        v65 = v18;
        v19 = 1;
        if ( (int)(float)(*(float *)&v15 / a7) + 1 > 1 )
        {
          v20 = a9;
          while ( 1 )
          {
            v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
            v71 = (float)v19 * v13;
            v22 = 0.0;
            v64 = 0.0;
            v23 = v16;
            v84 = v16;
            v24 = v17;
            while ( 1 )
            {
              v85 = *(float *)&v24;
              v25 = v18[1];
              v26 = (__int64)v18;
              v27 = *(_BYTE *)(v25 + 25);
              if ( !v27 )
              {
                v28 = v18[1];
                do
                {
                  v29 = v28;
                  if ( *(float *)&v24 > *(float *)(v28 + 28) )
                    v29 = v26;
                  v26 = v29;
                  v30 = (__int64 *)(v28 + 16);
                  if ( *(float *)&v24 <= *(float *)(v28 + 28) )
                    v30 = (__int64 *)v28;
                  v28 = *v30;
                }
                while ( !*(_BYTE *)(*v30 + 25) );
              }
              if ( *(_BYTE *)(v26 + 25) || *(float *)(v26 + 28) > *(float *)&v24 )
                v26 = (__int64)v18;
              if ( (_QWORD *)v26 == v18 )
              {
                v31 = *(float *)&v24 * *(float *)&v24;
                v70 = *(float *)&v24 * (float)(*(float *)&v24 * *(float *)&v24);
                v32 = *(float *)&v24 - 1.0;
                v33 = (float)(v32 * v32) * v32;
                v80 = (__m128)*(unsigned __int64 *)a3;
                v34 = a3[1];
                v35 = *a3;
                v36 = a4[1];
                v37 = *a4;
                v38 = (float)(*a4 * *(float *)&v24) - (float)(*a3 * (float)(*(float *)&v24 - 1.0));
                v39 = (float)(v36 * *(float *)&v24) - (float)(v34 * (float)(*(float *)&v24 - 1.0));
                v40 = (float)(*(float *)&v24 + *(float *)&v24) * (float)(*(float *)&v24 - 1.0);
                v41 = a5[1];
                v42 = *a5;
                v43 = (__m128)*(unsigned int *)a5;
                v43.m128_f32[0] = (float)((float)(v43.m128_f32[0] * v31) - (float)(v40 * *a4))
                                + (float)(*a3 * (float)(v32 * v32));
                v75 = v43;
                v43.m128_f32[0] = (float)((float)(v41 * v31) - (float)(v40 * v36)) + (float)(v34 * (float)(v32 * v32));
                v44 = (float)(v85 * 3.0) * (float)(v32 * v32);
                v45 = (float)(v31 * 3.0) * v32;
                v46 = (float)((float)((float)(v70 * *a6) - (float)(v45 * v42)) + (float)(v44 * v37))
                    - (float)(v35 * v33);
                v47 = (float)((float)((float)(v70 * a6[1]) - (float)(v45 * v41)) + (float)(v44 * v36))
                    - (float)(v33 * v34);
                v48 = _mm_shuffle_ps(v80, v80, 210);
                v48.m128_f32[0] = v38;
                v49 = _mm_shuffle_ps(v48, v48, 39);
                v49.m128_f32[0] = v39;
                v81 = _mm_shuffle_ps(v49, v49, 57);
                v78 = v81;
                v50 = _mm_shuffle_ps(v75, v75, 225);
                v50.m128_f32[0] = v43.m128_f32[0];
                v51 = _mm_shuffle_ps(v50, v50, 198);
                v51.m128_f32[0] = v46;
                v52 = _mm_shuffle_ps(v51, v51, 39);
                v52.m128_f32[0] = v47;
                v82 = _mm_shuffle_ps(v52, v52, 57);
                v79 = v82;
                v53 = sub_1E5DCE3FF70(&v78, &v78.m128_u16[4], &v79, &v79.m128_u16[4]);
                v54 = 0;
                v26 = (__int64)v18;
                v24 = LODWORD(v85);
                if ( !v27 )
                {
                  v55 = v25;
                  do
                  {
                    v25 = v55;
                    if ( v85 <= *(float *)(v55 + 28) )
                    {
                      v54 = 1;
                      v26 = v55;
                    }
                    else
                    {
                      v54 = 0;
                      v55 += 16LL;
                    }
                    v55 = *(_QWORD *)v55;
                  }
                  while ( !*(_BYTE *)(v55 + 25) );
                }
                v75.m128_u64[0] = v25;
                v75.m128_u64[1] = __PAIR64__(HIDWORD(v68), v54);
                if ( *(_BYTE *)(v26 + 25) || *(float *)(v26 + 28) > v85 )
                {
                  if ( v66 == 0x666666666666666LL )
                    sub_1E5DCC2D740();
                  v76 = &v65;
                  v77 = 0;
                  v56 = sub_1E5DD09BEE4(40);
                  *(float *)(v56 + 28) = v85;
                  *(_DWORD *)(v56 + 32) = LODWORD(v53);
                  *(_QWORD *)v56 = v18;
                  *(_QWORD *)(v56 + 8) = v18;
                  *(_QWORD *)(v56 + 16) = v18;
                  *(_WORD *)(v56 + 24) = 0;
                  v77 = 0;
                  v26 = sub_1E5DCC2E560(&v65, (__int64)&v75, v56);
                  v18 = v65;
                }
                v22 = v64;
                v23 = v84;
                v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
                v14 = a10;
                v20 = a9;
              }
              v57 = *(float *)(v26 + 32);
              if ( v20 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v71 - v57) & v21)
                || v14 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v22 - *(float *)&v23) & v21) )
              {
                break;
              }
              if ( (float)(v71 - v57) >= 0.0 )
              {
                v22 = *(float *)&v24;
                v64 = *(float *)&v24;
                v24 = v23;
                *(float *)&v24 = (float)(*(float *)&v23 + v64) * 0.5;
              }
              else
              {
                v23 = v24;
                v84 = v24;
                *(float *)&v24 = (float)(*(float *)&v24 + v22) * 0.5;
              }
            }
            v67 = __PAIR64__(LODWORD(v57), v24);
            v58 = (float)((float)(1.0 - *(float *)&v24) * (float)(1.0 - *(float *)&v24)) * (float)(1.0 - *(float *)&v24);
            v59 = (float)(*(float *)&v24 * *(float *)&v24) * *(float *)&v24;
            v60 = (float)((float)(*(float *)&v24 * 3.0) * *(float *)&v24) * (float)(1.0 - *(float *)&v24);
            v61 = (float)((float)(1.0 - *(float *)&v24) * (float)(*(float *)&v24 * 3.0)) * (float)(1.0 - *(float *)&v24);
            *(float *)&v68 = (float)((float)((float)(v61 * *a4) + (float)(v58 * *a3)) + (float)(v60 * *a5))
                           + (float)(v59 * *a6);
            *((float *)&v68 + 1) = (float)((float)((float)(v61 * a4[1]) + (float)(v58 * a3[1])) + (float)(v60 * a5[1]))
                                 + (float)(v59 * a6[1]);
            sub_1E5DCE40590(&v67);
            if ( (_BYTE)v69 )
              break;
            if ( ++v19 >= v72 )
              break;
            v18 = v65;
            v16 = v73;
            v17 = LODWORD(v74);
            v13 = a7;
          }
          v18 = v65;
        }
        v62 = (_QWORD *)v18[1];
        if ( !*((_BYTE *)v62 + 25) )
        {
          do
          {
            sub_1E5DCDAEAB0((__int64)&v65, (__int64)&v65, v62[2]);
            v63 = v62;
            v62 = (_QWORD *)*v62;
            operator_delete(v63);
          }
          while ( !*((_BYTE *)v62 + 25) );
          v18 = v65;
        }
        return (_UNKNOWN **)operator_delete(v18);
      }
    }
  }
  return result;
}

