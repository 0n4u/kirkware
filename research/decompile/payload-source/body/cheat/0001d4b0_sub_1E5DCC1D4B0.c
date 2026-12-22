// RVA 0x1d4b0  size 805 B  kind function
// class -
// symbol sub_1E5DCC1D4B0  category cheat
// body is Hex-Rays output, unmodified: 0001d4b0.c
// RVA 0x1D4B0  EA 0x1E5DCC1D4B0  size 805
// name sub_1E5DCC1D4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCC1D4B0()
{
  bool v0; // bl
  void *v1; // rcx
  bool v2; // bl
  void *v3; // rcx
  bool v4; // bl
  void *v5; // rcx
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  __m128i v9; // [rsp+50h] [rbp-30h]
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v10, "misc_freecam");
  BYTE13(v10) = 0;
  HIWORD(v10) = 0;
  v0 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v7, &v10) + 48LL) )
  {
    v8 = 0;
    v9 = 0u;
    *(_QWORD *)&v8 = operator_new(0x20u);
    v9.m128i_i64[0] = 16;
    v9.m128i_i64[1] = 31;
    strcpy((char *)v8, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v8, 0) )
      v0 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  if ( v0 )
    return 1;
  v8 = 0;
  v9 = 0;
  *(_QWORD *)&v8 = operator_new(0x20u);
  v9 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v8, "misc_thirdperson");
  v2 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v7, &v8) + 48LL) )
  {
    v10 = 0;
    si128 = 0u;
    *(_QWORD *)&v10 = operator_new(0x20u);
    si128.m128i_i64[0] = 20;
    si128.m128i_i64[1] = 31;
    strcpy((char *)v10, "misc_thirdperson_key");
    if ( sub_1E5DCC065E0(&v10, 0) )
      v2 = true;
  }
  if ( v9.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v8;
    if ( (unsigned __int64)(v9.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v8 - 8);
      if ( (unsigned __int64)(v8 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  if ( v2 )
    return 1;
  *((_QWORD *)&v10 + 1) = 109;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v10 = 0x6F6F7A5F6373696DLL;
  v4 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v7, &v10) + 48LL) )
  {
    HIWORD(v8) = 0;
    v9.m128i_i64[0] = 13;
    v9.m128i_i64[1] = 15;
    strcpy((char *)&v8, "misc_zoom_key");
    if ( sub_1E5DCC065E0(&v8, 0) )
      v4 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  return v4;
}

