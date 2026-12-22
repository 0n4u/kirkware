// RVA 0x4d7cc0  size 2022 B  kind function
// class -
// symbol sub_1E5DD0D7CC0  category unknown
// body is Hex-Rays output, unmodified: 004d7cc0.c
// RVA 0x4D7CC0  EA 0x1E5DD0D7CC0  size 2022
// name sub_1E5DD0D7CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD0D7CC0(double result, double a2)
{
  int v2; // r11d
  __m128 v3; // xmm2
  __int64 v4; // rbx
  unsigned int v5; // r10d
  __int64 v7; // rdi
  __int128 v8; // xmm12
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  double v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // r9d
  __int64 v18; // rcx
  double v19; // xmm13_8
  double v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  double v23; // xmm1_8
  double v24; // xmm2_8
  double v25; // xmm10_8
  double v26; // xmm2_8
  double v27; // xmm8_8
  double v28; // xmm4_8
  double v29; // xmm5_8
  double v30; // xmm9_8
  double v31; // xmm2_8
  double v32; // rdx
  __m128 v33; // xmm0
  __m128 v34; // xmm3
  unsigned __int64 v35; // r8
  double v36; // xmm14_8
  unsigned __int64 v37; // rdx
  double v38; // rcx
  double v39; // xmm2_8
  __m128 v40; // xmm0
  double v41; // xmm5_8
  __int128 v42; // xmm2
  __m128 v43; // xmm0

  v2 = 0;
  v3.m128_u64[1] = *(unsigned __int64 *)(&result + 1);
  v4 = *(_QWORD *)&result >> 52;
  v5 = 0;
  v7 = *(_QWORD *)&a2 >> 52;
  v8 = *(_OWORD *)&a2;
  if ( (unsigned int)(*(_QWORD *)&result >> 52) - 1 < 0x7FE && (unsigned int)(v7 & 0x7FF) - 958 < 0x80 )
  {
    v9 = *(_QWORD *)&result;
    goto LABEL_51;
  }
  v10 = 2LL * *(_QWORD *)&a2;
  v11 = 0xFFDFFFFFFFFFFFFFuLL;
  if ( (unsigned __int64)(2LL * *(_QWORD *)&a2 - 1) >= 0xFFDFFFFFFFFFFFFFuLL )
  {
    v12 = result;
    if ( !v10 )
      goto LABEL_6;
    if ( result == 1.0 )
    {
      v12 = a2;
LABEL_6:
      if ( 2 * (*(_QWORD *)&v12 ^ 0x8000000000000uLL) <= 0xFFF0000000000000uLL )
      {
        *(_OWORD *)&result = 0x3FF0000000000000uLL;
      }
      else
      {
        *(double *)v3.m128_u64 = result + a2;
        *(__m128 *)&result = v3;
      }
      return result;
    }
    v13 = 2LL * *(_QWORD *)&result;
    if ( (unsigned __int64)(2LL * *(_QWORD *)&result) > 0xFFE0000000000000uLL || v10 > 0xFFE0000000000000uLL )
    {
      *(double *)v3.m128_u64 = result + a2;
      *(__m128 *)&result = v3;
      return result;
    }
    if ( v13 != 0x7FE0000000000000LL )
    {
      LOBYTE(v2) = v13 < 0x7FE0000000000000LL;
      if ( v2 == a2 >= 0.0 )
      {
        *(_OWORD *)&result = 0;
      }
      else
      {
        *(double *)&v8 = a2 * a2;
        *(_OWORD *)&result = v8;
      }
      return result;
    }
LABEL_40:
    *(_OWORD *)&result = 0x3FF0000000000000uLL;
    return result;
  }
  v9 = *(_QWORD *)&result;
  if ( (unsigned __int64)(2LL * *(_QWORD *)&result - 1) >= 0xFFDFFFFFFFFFFFFFuLL )
  {
    *(double *)v3.m128_u64 = result * result;
    if ( (*(_QWORD *)&result & 0x8000000000000000uLL) != 0
      && (unsigned int)((*(_QWORD *)&a2 >> 52) & 0x7FF) - 1023 <= 0x34 )
    {
      v14 = 1LL << (51 - (unsigned __int8)(*(_QWORD *)&a2 >> 52));
      if ( ((v14 - 1) & *(_QWORD *)&a2) == 0 && (v14 & *(_QWORD *)&a2) != 0 )
      {
        v3 = _mm_xor_ps(v3, (__m128)xmmword_1E5DD284070);
        v5 = 1;
      }
    }
    if ( 2LL * *(_QWORD *)&result )
    {
      if ( (*(_QWORD *)&a2 & 0x8000000000000000uLL) != 0 )
        v3 = (__m128)COERCE_UNSIGNED_INT64(1.0 / *(double *)v3.m128_u64);
    }
    else if ( (*(_QWORD *)&a2 & 0x8000000000000000uLL) != 0 )
    {
      sub_1E5DD0E7E60(v5, *(_QWORD *)&a2);
      return result;
    }
    *(__m128 *)&result = v3;
    return result;
  }
  if ( (*(_QWORD *)&result & 0x8000000000000000uLL) != 0 )
  {
    v15 = (*(_QWORD *)&a2 >> 52) & 0x7FFLL;
    if ( (unsigned int)v15 >= 0x3FF )
    {
      if ( (unsigned int)v15 > 0x433 )
      {
        v16 = 2;
        goto LABEL_36;
      }
      v11 = (unsigned int)(1075 - v15);
      if ( (((1LL << (51 - (unsigned __int8)(*(_QWORD *)&a2 >> 52))) - 1) & *(_QWORD *)&a2) == 0 )
      {
        v16 = 2 - ((*(_QWORD *)&a2 & (1LL << (51 - (unsigned __int8)(*(_QWORD *)&a2 >> 52)))) != 0);
LABEL_36:
        v9 = *(_QWORD *)&result & 0x7FFFFFFFFFFFFFFFLL;
        LODWORD(v4) = v4 & 0x7FF;
        v5 = 0x80000;
        if ( v16 != 1 )
          v5 = 0;
        goto LABEL_38;
      }
    }
    sub_1E5DD0E7EC0(v11, *(_QWORD *)&a2);
    return result;
  }
LABEL_38:
  v17 = v7 & 0x7FF;
  if ( v17 - 958 < 0x80 )
  {
    if ( !(_DWORD)v4 )
      v9 = COERCE__INT64(fabs(result * 4.503599627370496e15)) - 0x340000000000000LL;
LABEL_51:
    v18 = v9 - 0x3FE6955500000000LL;
    v19 = 1.0;
    *(_QWORD *)&v20 = v9 - ((v9 - 0x3FE6955500000000LL) & 0xFFF0000000000000uLL);
    v21 = v18 >> 52;
    v22 = 32 * (((unsigned __int64)v18 >> 45) & 0x7F);
    v23 = *(double *)((char *)&unk_1E5DD1F9758 + v22);
    *(_QWORD *)&v24 = (*(_QWORD *)&v20 + 0x80000000LL) & 0xFFFFFFFF00000000uLL;
    v25 = (v20 - v24) * v23;
    v26 = v24 * v23 - 1.0;
    v27 = (double)(int)v21 * 0.6931471805598903 + *(double *)((char *)&unk_1E5DD1F9768 + v22) + v25 + v26;
    v28 = v26 * -0.5 * v26;
    v29 = (v25 + v26) * -0.5;
    v30 = ((((v25 + v26) * 1.000041526367554 + -1.142909628459501) * (v29 * (v25 + v26))
          + (v25 + v26) * -0.6666666663487739
          + 0.7999999995323976)
         * (v29
          * (v25 + v26))
         + (v25 + v26) * 0.5000000000000007
         + -0.6666666666666679)
        * (v29
         * (v25 + v26)
         * (v25 + v26))
        + (double)(int)v21 * 5.497923018708371e-14
        + *(double *)((char *)&unk_1E5DD1F9770 + v22)
        + (double)(int)v21 * 0.6931471805598903
        + *(double *)((char *)&unk_1E5DD1F9768 + v22)
        - v27
        + v25
        + v26
        + (v26 * -0.5 + v29) * v25
        + v27
        - (v28
         + v27)
        + v28;
    v31 = v30 + v28 + v27;
    *(_QWORD *)&v32 = *(_QWORD *)&a2 & 0xFFFFFFFFF8000000uLL;
    v33 = (__m128)*(unsigned __int64 *)&v32;
    v34.m128_u64[1] = 0;
    *(double *)v34.m128_u64 = COERCE_DOUBLE(*(_QWORD *)&v31 & 0xFFFFFFFFF8000000uLL) * v32;
    v35 = (v34.m128_u64[0] >> 52) & 0x7FF;
    v36 = (v28 + v27 - v31 + v30 + v31 - COERCE_DOUBLE(*(_QWORD *)&v31 & 0xFFFFFFFFF8000000uLL)) * *(double *)&v8
        + (*(double *)&v8 - v32) * COERCE_DOUBLE(*(_QWORD *)&v31 & 0xFFFFFFFFF8000000uLL);
    if ( (unsigned int)(v35 - 969) >= 0x3F )
    {
      if ( (unsigned int)(v35 - 969) >= 0x80000000 )
      {
        *(double *)v34.m128_u64 = *(double *)v34.m128_u64 + 1.0;
        if ( v5 )
          v34 = _mm_xor_ps(v34, (__m128)xmmword_1E5DD284070);
LABEL_71:
        *(__m128 *)&result = v34;
        return result;
      }
      if ( (unsigned int)v35 >= 0x409 )
      {
        if ( (v34.m128_u64[0] & 0x8000000000000000uLL) != 0 )
          *(double *)v33.m128_u64 = sub_1E5DD0E7F50(v5, *(_QWORD *)&v32);
        else
          *(double *)v33.m128_u64 = sub_1E5DD0E7F00(v5, *(_QWORD *)&v32);
        v34 = v33;
        goto LABEL_71;
      }
      LODWORD(v35) = 0;
    }
    v37 = COERCE_UNSIGNED_INT64(*(double *)v34.m128_u64 * 369.3299304675746 + 1.030792151045e11) >> 16;
    *(_QWORD *)&v38 = qword_1E5DD1F8718[2 * (unsigned __int8)v37] + ((v37 + v5) << 44);
    v39 = (double)(int)v37 * -0.002707606174112698
        + *(double *)v34.m128_u64
        + (double)(int)v37 * 5.041140730498884e-14
        + v36;
    v34.m128_u64[1] = 0;
    *(double *)v34.m128_u64 = (v39 * 0.1666666666666589 + 0.4999999999999679) * (v39 * v39)
                            + *(double *)&qword_1E5DD1F8710[2 * (unsigned __int8)v37]
                            + v39
                            + (v39 * 0.008333335853047663 + 0.04166668084093659) * (v39 * v39 * (v39 * v39));
    if ( (_DWORD)v35 )
    {
      *(double *)v34.m128_u64 = *(double *)v34.m128_u64 * v38 + v38;
    }
    else if ( (v37 & 0x80000000) != 0 )
    {
      *((_QWORD *)&v42 + 1) = 0;
      v41 = COERCE_DOUBLE(*(_QWORD *)&v38 + 0x3FE0000000000000LL) * *(double *)v34.m128_u64;
      *(double *)&v42 = COERCE_DOUBLE(*(_QWORD *)&v38 + 0x3FE0000000000000LL) + v41;
      if ( fabs(*(double *)&v42) < 1.0 )
      {
        if ( *(double *)&v42 < 0.0 )
          v19 = -1.0;
        *((_QWORD *)&v42 + 1) = 0;
        if ( COERCE_DOUBLE(*(_QWORD *)&v38 + 0x3FE0000000000000LL)
           - *(double *)&v42
           + v41
           + v19
           - (v19
            + *(double *)&v42)
           + *(double *)&v42
           + v19
           + *(double *)&v42
           - v19 == 0.0 )
          v42 = (*(_QWORD *)&v38 + 0x3FE0000000000000LL) & 0x8000000000000000uLL;
      }
      v43.m128_u64[1] = *((_QWORD *)&v42 + 1);
      *(double *)v43.m128_u64 = sub_1E5DD0E7E30();
      v34 = v43;
    }
    else
    {
      v40 = (__m128)(unsigned __int64)(*(_QWORD *)&v38 - 0x3F10000000000000LL);
      *(double *)v40.m128_u64 = sub_1E5DD0E7DF0();
      v34 = v40;
    }
    goto LABEL_71;
  }
  if ( v9 == 0x3FF0000000000000LL )
    goto LABEL_40;
  if ( v17 >= 0x3BE )
  {
    LOBYTE(v2) = (unsigned int)v7 < 0x800;
    if ( v9 > 0x3FF0000000000000LL == v2 )
      sub_1E5DD0E7F00(0, *(_QWORD *)&a2);
    else
      sub_1E5DD0E7F50(0, *(_QWORD *)&a2);
  }
  else if ( v9 <= 0x3FF0000000000000LL )
  {
    *(_OWORD *)&result = 0x3FF0000000000000uLL;
    return 1.0 - a2;
  }
  else
  {
    *(double *)&v8 = a2 + 1.0;
    *(_OWORD *)&result = v8;
  }
  return result;
}

