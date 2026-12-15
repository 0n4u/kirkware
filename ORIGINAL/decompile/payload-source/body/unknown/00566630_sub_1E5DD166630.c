// RVA 0x566630  size 1018 B  kind function
// class -
// symbol sub_1E5DD166630  category unknown
// body is Hex-Rays output, unmodified: 00566630.c
// RVA 0x566630  EA 0x1E5DD166630  size 1018
// name sub_1E5DD166630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DD166630(float a1, float a2)
{
  double v2; // xmm7_8
  double v3; // xmm6_8
  double v4; // rdi
  double v5; // rbx
  int v6; // esi
  double v7; // r14
  double v8; // rbp
  __m128i v9; // xmm1
  float result; // xmm0_4
  double v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r8
  BOOL v15; // edx
  double v16; // xmm0_8
  double v17; // xmm4_8
  int v18; // eax
  double v19; // xmm3_8
  double v20; // xmm0_8

  v2 = a2;
  v3 = a1;
  v4 = a2;
  v5 = a1;
  v6 = ((COERCE_UNSIGNED_INT64(a1) >> 52) & 0x7FF) - ((COERCE_UNSIGNED_INT64(a2) >> 52) & 0x7FF);
  v7 = fabs(a2);
  v8 = fabs(a1);
  if ( *(_QWORD *)&v7 > 0x7FF0000000000000uLL )
  {
    a1 = a2;
LABEL_3:
    v9 = 0;
    *(float *)v9.m128i_i32 = a1;
    LODWORD(result) = sub_1E5DD0E06D0(_mm_cvtsi128_si32(v9)).m128i_u32[0];
    return result;
  }
  if ( *(_QWORD *)&v8 > 0x7FF0000000000000uLL )
    goto LABEL_3;
  if ( v8 == 0.0 )
  {
    if ( v4 < 0.0 )
    {
      if ( v5 >= 0.0 )
      {
LABEL_8:
        sub_1E5DD0E4490(32);
        return 3.1415927;
      }
      goto LABEL_35;
    }
    return v3;
  }
  if ( v7 == 0.0 )
  {
    if ( v5 < 0.0 )
      goto LABEL_14;
    sub_1E5DD0E4490(32);
  }
  if ( v6 > 26 )
  {
    if ( v5 >= 0.0 )
    {
      sub_1E5DD0E4490(32);
      return 1.5707964;
    }
LABEL_14:
    sub_1E5DD0E4490(32);
    return -1.5707964;
  }
  if ( v6 >= -13 || v4 < 0.0 )
  {
    if ( v6 < -26 && v4 < 0.0 )
    {
      if ( v5 >= 0.0 )
        goto LABEL_8;
LABEL_35:
      sub_1E5DD0E4490(32);
      return -3.1415927;
    }
    if ( v8 == INFINITY && v7 == INFINITY )
    {
      sub_1E5DD0E4490(32);
      if ( v4 >= 0.0 )
      {
        if ( v5 >= 0.0 )
          return 0.78539819;
        else
          return -0.78539819;
      }
      else if ( v5 >= 0.0 )
      {
        return 2.3561945;
      }
      else
      {
        return -2.3561945;
      }
    }
    if ( v4 < 0.0 )
      v2 = -v2;
    if ( v5 < 0.0 )
      v3 = -v3;
    v15 = v3 > v2;
    if ( v3 > v2 )
    {
      v16 = v2;
      v2 = v3;
      v3 = v16;
    }
    v17 = v3 / v2;
    if ( v3 / v2 <= 0.0625 )
    {
      if ( v17 < 0.0001 )
      {
LABEL_56:
        if ( v15 )
          v17 = 1.570796326794897 - v17;
        if ( v4 < 0.0 )
          v17 = 3.141592653589793 - v17;
        if ( v5 < 0.0 )
          return -v17;
        return v17;
      }
      v20 = (0.3333333333333317 - (0.1999999999939322 - v17 * v17 * 0.1428571356180717) * (v17 * v17))
          * (v17
           * v17
           * v17);
    }
    else
    {
      v18 = (int)(v17 * 256.0 + 0.5);
      v19 = (v3 * 256.0 - (double)v18 * v2) / ((double)v18 * v3 + v2 * 256.0);
      v17 = v19 + dbl_1E5DD284260[v18 - 16];
      v20 = v19 * v19 * v19 * 0.333333333332241;
    }
    v17 = v17 - v20;
    goto LABEL_56;
  }
  if ( v6 >= -150 )
  {
    if ( v6 >= -126 )
      return v3 / v2;
    v11 = fabs(1.267650600228229e30 * v3 / v2);
    v12 = *(_QWORD *)&v11 >> 52;
    if ( (unsigned int)(*(_QWORD *)&v11 >> 52) <= 0x64 )
    {
      v14 = *(_QWORD *)&v11 & 0x800FFFFFFFFFFFFFuLL | 0x10000000000000LL;
      if ( 101 - (int)v12 <= 54 )
        v13 = ((v14 >> (100 - (unsigned __int8)v12)) & 1) + (v14 >> (100 - (unsigned __int8)v12) >> 1);
      else
        v13 = 0;
    }
    else
    {
      v13 = *(_QWORD *)&v11 & 0x800FFFFFFFFFFFFFuLL | (((unsigned int)v12 - 100LL) << 52);
    }
    *(_QWORD *)&v3 = v13 | COERCE_UNSIGNED_INT64(1.267650600228229e30 * v3 / v2) & 0x8000000000000000uLL;
    if ( (*(_QWORD *)&v3 & 0x7FF0000000000000LL) == 0 )
      sub_1E5DD0E4490(48);
    return v3;
  }
  sub_1E5DD0E4490(48);
  if ( v5 >= 0.0 )
    return 0.0;
  else
    return -0.0;
}

