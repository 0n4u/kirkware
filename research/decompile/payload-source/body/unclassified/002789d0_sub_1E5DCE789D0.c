// RVA 0x2789d0  size 522 B  kind function
// class -
// symbol sub_1E5DCE789D0  category unclassified
// body is Hex-Rays output, unmodified: 002789d0.c
// RVA 0x2789D0  EA 0x1E5DCE789D0  size 522
// name sub_1E5DCE789D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE789D0(__int64 a1, _QWORD *a2, int a3)
{
  __int64 *v4; // r9
  __int64 *v5; // rax
  __int64 *i; // rdx
  __int128 *v7; // rax
  char v8; // bl
  char **v9; // rdx
  char *v10; // rdx
  size_t v11; // r8
  char v12; // bl
  _BYTE *v13; // rcx
  void *v14; // rcx
  char **v15; // rdx
  char *v16; // rdx
  size_t v17; // r8
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF
  __int128 v20; // [rsp+48h] [rbp-40h]
  _BYTE *v21; // [rsp+58h] [rbp-30h] BYREF
  __m128i si128; // [rsp+68h] [rbp-20h]

  if ( *(_QWORD *)(a1 + 1040) )
  {
    v4 = *(__int64 **)(a1 + 1032);
    v5 = (__int64 *)v4[1];
    for ( i = v4; !*((_BYTE *)v5 + 25); v5 = (__int64 *)*v5 )
    {
      if ( *((_DWORD *)v5 + 8) >= a3 )
        i = v5;
      else
        v5 += 2;
    }
    if ( *((_BYTE *)i + 25) || a3 < *((_DWORD *)i + 8) || i == v4 )
    {
      if ( a3 <= 21 )
        v9 = &off_1E5DD271F70[a3];
      else
        v9 = &off_1E5DD272018;
      v10 = *v9;
      v19 = 0;
      v20 = 0;
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] );
      std::string::string(&v19, v10, v11);
      v7 = &v19;
      v8 = 1;
    }
    else
    {
      v7 = (__int128 *)sub_1E5DCC0F400((__int64)&v21, (__int64)(i + 5));
      v8 = 2;
    }
    sub_1E5DCC0F400((__int64)a2, (__int64)v7);
    v12 = v8 | 4;
    if ( (v12 & 2) != 0 )
    {
      v12 &= ~2u;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v13 = v21;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v13 = *((_BYTE **)v21 - 1);
          if ( (unsigned __int64)(v21 - v13 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v13);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v21) = 0;
    }
    if ( (v12 & 1) != 0 && *((_QWORD *)&v20 + 1) > 0xFu )
    {
      v14 = (void *)v19;
      if ( (unsigned __int64)(*((_QWORD *)&v20 + 1) + 1LL) >= 0x1000 )
      {
        v14 = *(void **)(v19 - 8);
        if ( (unsigned __int64)(v19 - (_QWORD)v14 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v14);
    }
  }
  else
  {
    if ( a3 <= 21 )
      v15 = &off_1E5DD271F70[a3];
    else
      v15 = &off_1E5DD272018;
    v16 = *v15;
    *(_OWORD *)a2 = 0;
    a2[2] = 0;
    a2[3] = 0;
    v17 = -1;
    do
      ++v17;
    while ( v16[v17] );
    std::string::string(a2, v16, v17);
  }
  return a2;
}

