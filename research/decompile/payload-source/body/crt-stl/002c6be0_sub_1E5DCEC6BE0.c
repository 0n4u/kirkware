// RVA 0x2c6be0  size 690 B  kind function
// class -
// symbol sub_1E5DCEC6BE0  category crt-stl
// body is Hex-Rays output, unmodified: 002c6be0.c
// RVA 0x2C6BE0  EA 0x1E5DCEC6BE0  size 690
// name sub_1E5DCEC6BE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEC6BE0(unsigned __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  char result; // al
  __int64 v5; // rcx
  size_t v6; // r8
  void *v7; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF
  __m128i si128; // [rsp+60h] [rbp-10h]
  unsigned __int64 v11; // [rsp+80h] [rbp+10h] BYREF

  v11 = a1;
  v9 = 0;
  *(_QWORD *)&v9 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v9, "executor_source_name");
  v1 = *(_QWORD *)(*(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v8, (size_t *)&v9) + 64LL);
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
  {
    v9 = 0;
    si128 = 0;
    *(_QWORD *)&v9 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v9, "executor_source_name");
    sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v8, (size_t *)&v9);
    sub_1E5DD0D2DD0(byte_1E5DD76C740, 256);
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
  }
  v11 = 0;
  result = sub_1E5DCE150E0("##source_name", nullptr, byte_1E5DD76C740, 256, &v11, 8, nullptr, 0);
  if ( result )
  {
    v9 = 0;
    si128 = 0;
    *(_QWORD *)&v9 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v9, "executor_source_name");
    v5 = *(_QWORD *)sub_1E5DCCD1920(&qword_1E5DD76E260, (__int64)v8, (size_t *)&v9) + 48LL;
    v6 = -1;
    do
      ++v6;
    while ( byte_1E5DD76C740[v6] );
    result = sub_1E5DCC2A700(v5, byte_1E5DD76C740, v6);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v9;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v9 - 8);
        if ( (unsigned __int64)(v9 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      return operator_delete(v7);
    }
  }
  return result;
}

