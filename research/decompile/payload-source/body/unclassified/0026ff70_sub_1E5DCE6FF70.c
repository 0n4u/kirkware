// RVA 0x26ff70  size 603 B  kind function
// class -
// symbol sub_1E5DCE6FF70  category unclassified
// body is Hex-Rays output, unmodified: 0026ff70.c
// RVA 0x26FF70  EA 0x1E5DCE6FF70  size 603
// name sub_1E5DCE6FF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE6FF70(_QWORD *a1, int a2, __int64 a3, void **a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r15
  size_t v13; // r8
  const char *v14; // rdx
  __int64 v15; // rax
  __int128 *v16; // rdx
  void *v17; // rcx
  __int64 v18; // rax
  __int128 *v19; // rdx
  void *v20; // rcx
  __int128 v21; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]

  if ( !*(_DWORD *)(*a1 + 44LL) )
    *(_DWORD *)(*a1 + 44LL) = a2;
  v9 = a1[15];
  a1[16] = v9;
  v10 = a5;
  if ( a5 == a3 )
  {
    v10 = 0;
    if ( a3 - 10 > 0 )
      v10 = a3 - 10;
  }
  v11 = v9 - a1[14];
  v12 = a3 + 10;
  if ( v11 < a3 + 10 )
    v12 = v11;
  if ( a2 != 17 )
  {
    if ( v10 || v12 != v11 )
    {
      v13 = 69;
      v14 = "  The error occurred while parsing the regular expression fragment: '";
    }
    else
    {
      v13 = 60;
      v14 = "  The error occurred while parsing the regular expression: '";
    }
    sub_1E5DCC2A7F0(a4, v14, v13);
    if ( v10 == v12 )
      goto LABEL_32;
    v15 = a1[14];
    v21 = 0;
    si128 = 0;
    if ( v15 + v10 == v15 + a3 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v21) = 0;
    }
    else
    {
      std::string::string(&v21, (const void *)(v15 + v10), a3 - v10);
    }
    v16 = &v21;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v16 = (__int128 *)v21;
    sub_1E5DCC2A7F0(a4, v16, si128.m128i_u64[0]);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v17 = (void *)v21;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v17 = *(void **)(v21 - 8);
        if ( (unsigned __int64)(v21 - (_QWORD)v17 - 8) > 0x1F )
          goto LABEL_36;
      }
      operator_delete(v17);
    }
    sub_1E5DCC2A7F0(a4, ">>>HERE>>>", 0xAu);
    v18 = a1[14];
    v21 = 0;
    si128 = 0;
    if ( v18 + a3 == v18 + v12 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v21) = 0;
    }
    else
    {
      std::string::string(&v21, (const void *)(v18 + a3), v12 - a3);
    }
    v19 = &v21;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v19 = (__int128 *)v21;
    sub_1E5DCC2A7F0(a4, v19, si128.m128i_u64[0]);
    if ( si128.m128i_i64[1] <= 0xFuLL )
      goto LABEL_32;
    v20 = (void *)v21;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v20 = *(void **)(v21 - 8), (unsigned __int64)(v21 - (_QWORD)v20 - 8) <= 0x1F) )
    {
      operator_delete(v20);
LABEL_32:
      sub_1E5DCC2A7F0(a4, "'.", 2u);
      goto LABEL_33;
    }
LABEL_36:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_33:
  if ( (*(_DWORD *)(*a1 + 40LL) & 0x40000) == 0 )
  {
    sub_1E5DCE44DA0((__int64)&v21, a4, a2, a3);
    sub_1E5DCE44E20(&v21);
  }
  std::string::_Tidy_deallocate((__int64)a4);
}

