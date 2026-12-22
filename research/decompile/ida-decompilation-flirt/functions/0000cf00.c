// RVA 0xCF00  EA 0x1E5DCC0CF00  size 507
// name sub_1E5DCC0CF00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCC0CF00(__int64 a1, float *a2, float *a3)
{
  _UNKNOWN **result; // rax
  char v6; // si
  void *v7; // rcx
  float v8; // xmm8_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  float v11; // xmm0_4
  float v12; // xmm3_4
  __int32 v13; // xmm2_4
  int v14; // ecx
  int v15; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  __m128i si128; // [rsp+50h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  if ( byte_1E5DD2FA570 )
  {
    v17 = 0;
    *(_QWORD *)&v17 = sub_1E5DCC108E0(32);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v17, "legit_round_values");
    result = (_UNKNOWN **)sub_1E5DCC10600(&unk_1E5DD76E200, v16, &v17);
    v6 = *((_BYTE *)*result + 48);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v17;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v17 - 8);
        if ( (unsigned __int64)(v17 - (_QWORD)v7 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      result = (_UNKNOWN **)j_j_j__free_base(v7);
    }
    if ( v6 )
    {
      v8 = flt_1E5DD2FA578;
      v9 = roundf(flt_1E5DD2FA578);
      v10 = flt_1E5DD2FA57C;
      v11 = roundf(flt_1E5DD2FA57C);
      v12 = v11;
      v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
      v14 = -1;
      if ( COERCE_FLOAT(LODWORD(v8) & v13) > 0.0099999998 && COERCE_FLOAT(LODWORD(v9) & v13) < 0.5 )
      {
        v15 = -1;
        if ( v8 > 0.0 )
          v15 = 1;
        v9 = (float)v15;
      }
      if ( COERCE_FLOAT(LODWORD(v10) & v13) > 0.0099999998 && COERCE_FLOAT(LODWORD(v11) & v13) < 0.5 )
      {
        if ( v10 > 0.0 )
          v14 = 1;
        v12 = (float)v14;
      }
      *a2 = (float)((int)v9 + (int)*a2);
      *a3 = (float)((int)v12 + (int)*a3);
      return (_UNKNOWN **)(unsigned int)(int)v12;
    }
    else
    {
      *a2 = flt_1E5DD2FA578 + *a2;
      *a3 = flt_1E5DD2FA57C + *a3;
    }
  }
  return result;
}

