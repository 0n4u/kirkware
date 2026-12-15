// RVA 0x273b60  size 338 B  kind function
// class -
// symbol sub_1E5DCE73B60  category unclassified
// body is Hex-Rays output, unmodified: 00273b60.c
// RVA 0x273B60  EA 0x1E5DCE73B60  size 338
// name sub_1E5DCE73B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE73B60(_QWORD *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rsi
  unsigned int v6; // ebp
  unsigned __int64 i; // r9
  __int128 *v8; // rax
  char v9; // cl
  __int128 *v10; // rax
  void *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __m128i si128; // [rsp+40h] [rbp-18h]

  v5 = *a1;
  v6 = sub_1E5DCE78D90(*a1);
  if ( !v6 )
  {
    v13 = 0;
    si128 = 0;
    if ( a2 == a3 )
    {
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v13) = 0;
    }
    else
    {
      std::string::string(&v13, a2, a3 - a2);
    }
    for ( i = 0; i < si128.m128i_i64[0]; ++i )
    {
      v8 = &v13;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v8 = (__int128 *)v13;
      v9 = *(_BYTE *)(*((unsigned __int8 *)v8 + i) + v5 + 260);
      v10 = &v13;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v10 = (__int128 *)v13;
      *((_BYTE *)v10 + i) = v9;
    }
    v6 = sub_1E5DCE78D90(v5);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v11 = (void *)v13;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v11 = *(void **)(v13 - 8);
        if ( (unsigned __int64)(v13 - (_QWORD)v11 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v11);
    }
  }
  return v6;
}

