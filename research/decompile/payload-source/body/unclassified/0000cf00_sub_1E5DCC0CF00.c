// RVA 0xcf00  size 507 B  kind function
// class -
// symbol sub_1E5DCC0CF00  category unclassified
// body is Hex-Rays output, unmodified: 0000cf00.c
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
  double v9; // xmm0_8
  float v10; // xmm6_4
  float v11; // xmm7_4
  double v12; // xmm0_8
  float v13; // xmm3_4
  __int32 v14; // xmm2_4
  int v15; // ecx
  int v16; // eax
  _BYTE v17[16]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v18; // [rsp+40h] [rbp-58h] BYREF
  __m128i si128; // [rsp+50h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  if ( byte_1E5DD2FA570 )
  {
    v18 = 0;
    *(_QWORD *)&v18 = operator_new(32);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v18, "legit_round_values");
    result = (_UNKNOWN **)sub_1E5DCC10600(&unk_1E5DD76E200, v17, &v18);
    v6 = *((_BYTE *)*result + 48);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v18;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v18 - 8);
        if ( (unsigned __int64)(v18 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      result = (_UNKNOWN **)operator_delete(v7);
    }
    if ( v6 )
    {
      v8 = *(float *)&dword_1E5DD2FA578;
      v9 = sub_1E5DD0D3330();
      v10 = *(float *)&v9;
      v11 = *(float *)&dword_1E5DD2FA57C;
      v12 = sub_1E5DD0D3330();
      v13 = *(float *)&v12;
      v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
      v15 = -1;
      if ( COERCE_FLOAT(LODWORD(v8) & v14) > 0.0099999998 && COERCE_FLOAT(LODWORD(v10) & v14) < 0.5 )
      {
        v16 = -1;
        if ( v8 > 0.0 )
          v16 = 1;
        v10 = (float)v16;
      }
      if ( COERCE_FLOAT(LODWORD(v11) & v14) > 0.0099999998 && COERCE_FLOAT(LODWORD(v12) & v14) < 0.5 )
      {
        if ( v11 > 0.0 )
          v15 = 1;
        v13 = (float)v15;
      }
      *a2 = (float)((int)v10 + (int)*a2);
      *a3 = (float)((int)v13 + (int)*a3);
      return (_UNKNOWN **)(unsigned int)(int)v13;
    }
    else
    {
      *a2 = *(float *)&dword_1E5DD2FA578 + *a2;
      *a3 = *(float *)&dword_1E5DD2FA57C + *a3;
    }
  }
  return result;
}

