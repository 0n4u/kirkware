// RVA 0x31b870  size 631 B  kind function
// class -
// symbol sub_1E5DCF1B870  category unclassified
// body is Hex-Rays output, unmodified: 0031b870.c
// RVA 0x31B870  EA 0x1E5DCF1B870  size 631
// name sub_1E5DCF1B870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool sub_1E5DCF1B870()
{
  bool v1; // bl
  void *v2; // rcx
  bool v3; // bl
  void *v4; // rcx
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int128 v9; // [rsp+60h] [rbp-20h] BYREF
  __m128i si128; // [rsp+70h] [rbp-10h]

  if ( qword_1E5DD3EA8A8
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 680LL))(qword_1E5DD3EA8A8)
    || byte_1E5DD3CE9BC )
  {
    return 0;
  }
  if ( byte_1E5DD3D4A1C || byte_1E5DD3EA107 )
    return 1;
  v9 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v9, "misc_thirdperson");
  v1 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v9) + 48LL) )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    *(_QWORD *)&v6 = operator_new(0x20u);
    v7 = 20;
    v8 = 31;
    strcpy((char *)v6, "misc_thirdperson_key");
    if ( sub_1E5DCC065E0(&v6, 0) )
      v1 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v2);
  }
  if ( v1 )
    return 1;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v9, "misc_freecam");
  BYTE13(v9) = 0;
  HIWORD(v9) = 0;
  v3 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v5, &v9) + 48LL) )
  {
    v6 = 0;
    v7 = 0;
    v8 = 0;
    *(_QWORD *)&v6 = operator_new(0x20u);
    v7 = 16;
    v8 = 31;
    strcpy((char *)v6, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v6, 0) )
      v3 = true;
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  return v3;
}

