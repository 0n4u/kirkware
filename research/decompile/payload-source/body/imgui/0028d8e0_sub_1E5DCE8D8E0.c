// RVA 0x28d8e0  size 363 B  kind function
// class -
// symbol sub_1E5DCE8D8E0  category imgui
// body is Hex-Rays output, unmodified: 0028d8e0.c
// RVA 0x28D8E0  EA 0x1E5DCE8D8E0  size 363
// name sub_1E5DCE8D8E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE8D8E0(_BYTE *a1, __int64 a2)
{
  size_t v3; // r8
  void **v4; // rax
  bool v5; // r9
  unsigned __int64 v6; // rdx
  void *v7; // rcx
  unsigned __int8 *v8; // rcx
  void *v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  if ( *(_QWORD *)(a2 + 16) )
  {
    v12 = 0;
    si128 = 0;
    v3 = -1;
    do
      ++v3;
    while ( a1[v3] );
    std::string::string(&v12, a1, v3);
    v4 = sub_1E5DCC2A7F0((void **)&v12, "##trace_sec", 0xBu);
    v10 = 0;
    v11 = 0;
    v10 = *(_OWORD *)v4;
    v11 = *((_OWORD *)v4 + 1);
    *(_BYTE *)v4 = 0;
    v4[2] = nullptr;
    v4[3] = (void *)15;
    v6 = si128.m128i_u64[1];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v7 = (void *)v12;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v7 = *(void **)(v12 - 8);
        if ( (unsigned __int64)(v12 - (_QWORD)v7 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v7);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v12) = 0;
    v8 = (unsigned __int8 *)&v10;
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
      v8 = (unsigned __int8 *)v10;
    sub_1E5DCE8AF10(v8, v6, (const char *)a2, v5);
    if ( *((_QWORD *)&v11 + 1) > 0xFu )
    {
      v9 = (void *)v10;
      if ( (unsigned __int64)(*((_QWORD *)&v11 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *(void **)(v10 - 8);
        if ( (unsigned __int64)(v10 - (_QWORD)v9 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v9);
    }
  }
}

