// RVA 0x1f9740  size 779 B  kind function
// class -
// symbol sub_1E5DCDF9740  category unclassified
// body is Hex-Rays output, unmodified: 001f9740.c
// RVA 0x1F9740  EA 0x1E5DCDF9740  size 779
// name sub_1E5DCDF9740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCDF9740(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        int a11)
{
  float v11; // xmm1_4
  float v12; // xmm2_4
  float v13; // xmm3_4
  _UNKNOWN **result; // rax
  float v16; // xmm5_4
  float v17; // xmm11_4
  float v18; // xmm12_4
  float v19; // xmm3_4
  float v20; // xmm13_4
  float v21; // xmm14_4
  __int32 v22; // xmm15_4
  float v23; // xmm4_4
  float v24; // xmm1_4
  float v26; // xmm5_4
  float v27; // xmm12_4
  float v28; // xmm0_4
  float v29; // xmm5_4
  float v30; // xmm2_4
  float v31; // xmm4_4
  float v32; // xmm7_4
  float v33; // xmm2_4
  bool v34; // cc
  unsigned __int64 v35; // [rsp+60h] [rbp-B8h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+0h] BYREF
  float v37; // [rsp+130h] [rbp+18h]

  result = &retaddr;
  v16 = a8 - v11;
  v17 = v13;
  v18 = a5;
  v19 = v11;
  v20 = a6;
  v21 = a7;
  v22 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  LODWORD(v23) = COERCE_UNSIGNED_INT((float)((float)(v17 - a8) * (float)(a9 - v12)) - (float)((float)(a5 - a9)
                                                                                            * (float)(a8 - v11)))
               & v22;
  LODWORD(v24) = COERCE_UNSIGNED_INT((float)((float)(a6 - a8) * (float)(a9 - v12)) - (float)((float)(a7 - a9)
                                                                                           * (float)(a8 - v11)))
               & v22;
  if ( (float)((float)((float)((float)(a9 - v12) * (float)(a9 - v12)) + (float)(v16 * v16)) * a10) > (float)((float)(v23 + v24) * (float)(v23 + v24)) )
  {
LABEL_4:
    v35 = __PAIR64__(LODWORD(a9), LODWORD(a8));
    return (_UNKNOWN **)sub_1E5DCDDF1A0(a1, (__int64 *)&v35);
  }
  else
  {
    while ( a11 < 10 )
    {
      ++a11;
      v26 = v12 + v18;
      v27 = v18 + v21;
      v28 = (float)(v17 + v20) * 0.5;
      v29 = v26 * 0.5;
      v21 = (float)(v21 + a9) * 0.5;
      v20 = (float)(v20 + a8) * 0.5;
      v30 = (float)((float)(v27 * 0.5) + v29) * 0.5;
      v31 = (float)(v28 + (float)((float)(v19 + v17) * 0.5)) * 0.5;
      v18 = (float)(v21 + (float)(v27 * 0.5)) * 0.5;
      v17 = (float)(v20 + v28) * 0.5;
      v32 = (float)(v17 + v31) * 0.5;
      result = (_UNKNOWN **)sub_1E5DCDF9740(
                              a1,
                              a2,
                              a3,
                              a4,
                              LODWORD(v29),
                              LODWORD(v31),
                              LODWORD(v30),
                              LODWORD(v32),
                              (float)(v18 + v30) * 0.5,
                              LODWORD(a10),
                              a11);
      v37 = (float)(v18 + v30) * 0.5;
      v19 = v32;
      v33 = COERCE_FLOAT(
              COERCE_UNSIGNED_INT((float)((float)(v17 - a8) * (float)(a9 - v37)) - (float)((float)(v18 - a9)
                                                                                         * (float)(a8 - v32)))
            & v22)
          + COERCE_FLOAT(
              COERCE_UNSIGNED_INT((float)((float)(v20 - a8) * (float)(a9 - v37)) - (float)((float)(v21 - a9)
                                                                                         * (float)(a8 - v32)))
            & v22);
      v34 = (float)((float)((float)((float)(a9 - v37) * (float)(a9 - v37))
                          + (float)((float)(a8 - v32) * (float)(a8 - v32)))
                  * a10) <= (float)(v33 * v33);
      v12 = v37;
      if ( !v34 )
        goto LABEL_4;
    }
  }
  return result;
}

