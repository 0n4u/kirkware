// RVA 0x2bdd60  size 561 B  kind function
// class -
// symbol sub_1E5DCEBDD60  category cheat
// body is Hex-Rays output, unmodified: 002bdd60.c
// RVA 0x2BDD60  EA 0x1E5DCEBDD60  size 561
// name sub_1E5DCEBDD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEBDD60()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rbx
  void *v3; // rcx
  float v4; // xmm1_4
  const char *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-29h]
  _BYTE v8[16]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v9; // [rsp+50h] [rbp-9h] BYREF
  __m128i si128; // [rsp+60h] [rbp+7h]
  _BYTE v11[56]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+4Fh]
  _BYTE *v13; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF

  v13 = v11;
  v12 = 0;
  v9 = 0;
  si128 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v9, "backtrack_onshot");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v8, &v9);
  sub_1E5DCE0A810("backtrack on-shot", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v11, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)&v9, "backtrack_ticks");
  v2 = *(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v8, &v9);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v9) = 0;
  v4 = *(float *)(v2 + 48);
  if ( v4 == 0.0 )
  {
    v5 = "%.1f - off";
  }
  else
  {
    v5 = "%.1f second";
    if ( v4 != 1.0 )
      v5 = "%.1f ms";
  }
  LODWORD(v13) = 1065353216;
  LODWORD(v14) = 0;
  LODWORD(v7) = 16;
  return sub_1E5DCE11570("backtrack time", 8, (_BYTE *)(v2 + 48), &v14, (__int64 *)&v13, v5, v7);
}

