// RVA 0x7bbb0  size 295 B  kind function
// class -
// symbol sub_1E5DCC7BBB0  category crt-stl
// body is Hex-Rays output, unmodified: 0007bbb0.c
// RVA 0x7BBB0  EA 0x1E5DCC7BBB0  size 295
// name sub_1E5DCC7BBB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7BBB0(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  const char *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __m128i v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __m128i si128; // [rsp+50h] [rbp-18h]

  v10 = *a4;
  sub_1E5DCC2E9F0(a1, &v10, a2);
  *(_QWORD *)a1 = &std::filesystem::filesystem_error::vtable;
  sub_1E5DCC7B910(a1 + 40, a3);
  *(_OWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 7;
  *(_WORD *)(a1 + 72) = 0;
  v11 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  LOWORD(v11) = 0;
  v6 = "Unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
    v6 = *(const char **)(a1 + 8);
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] );
  v10.m128i_i64[0] = (__int64)v6;
  v10.m128i_i64[1] = v7;
  sub_1E5DCC7BCF0(a1 + 104, &v10, a3, &v11);
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v8 = (void *)v11;
    if ( (unsigned __int64)(2 * si128.m128i_i64[1] + 2) >= 0x1000 )
    {
      v8 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  return a1;
}

