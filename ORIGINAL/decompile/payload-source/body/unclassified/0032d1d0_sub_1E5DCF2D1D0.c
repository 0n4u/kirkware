// RVA 0x32d1d0  size 556 B  kind function
// class -
// symbol sub_1E5DCF2D1D0  category unclassified
// body is Hex-Rays output, unmodified: 0032d1d0.c
// RVA 0x32D1D0  EA 0x1E5DCF2D1D0  size 556
// name sub_1E5DCF2D1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2D1D0(__int64 a1, unsigned __int8 *a2, size_t a3)
{
  void *v6; // rcx
  unsigned __int16 *v7; // rdx
  int v8; // ecx
  __int64 v9; // r9
  size_t i; // rcx
  size_t v11; // r8
  void *v12; // rcx
  __int128 v14; // [rsp+30h] [rbp-98h] BYREF
  __int128 v15; // [rsp+40h] [rbp-88h]
  __int128 v16; // [rsp+58h] [rbp-70h] BYREF
  __m128i si128; // [rsp+68h] [rbp-60h]
  _BYTE v18[64]; // [rsp+80h] [rbp-48h] BYREF

  if ( a2 && a3 )
  {
    v16 = 0;
    si128 = 0;
    std::string::string(&v16, a2, a3);
    sub_1E5DCF2CC30((__int64)&v14, (__int64)&v16);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v6 = (void *)v16;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v6 = *(void **)(v16 - 8);
        if ( (unsigned __int64)(v16 - (_QWORD)v6 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v6);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v16) = 0;
    if ( !(_QWORD)v15 )
      goto LABEL_15;
    v7 = (unsigned __int16 *)&v14;
    if ( *((_QWORD *)&v15 + 1) > 0xFu )
      v7 = (unsigned __int16 *)v14;
    if ( (_QWORD)v15 != 3 )
      goto LABEL_14;
    v8 = *v7 - 17243;
    if ( *v7 == 17243 )
      v8 = *((unsigned __int8 *)v7 + 2) - 93;
    if ( v8 )
    {
LABEL_14:
      *(_OWORD *)a1 = v14;
      *(_OWORD *)(a1 + 16) = v15;
    }
    else
    {
LABEL_15:
      v9 = 2166136261LL;
      for ( i = 0; i < a3; ++i )
        v9 = 16777619 * ((unsigned int)v9 ^ a2[i]);
      sub_1E5DCC2B4F0((int)v18, 64, (int)"<unnamed:%08x>", v9);
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = 0;
      v11 = -1;
      do
        ++v11;
      while ( v18[v11] );
      std::string::string((_QWORD *)a1, v18, v11);
      if ( *((_QWORD *)&v15 + 1) > 0xFu )
      {
        v12 = (void *)v14;
        if ( (unsigned __int64)(*((_QWORD *)&v15 + 1) + 1LL) >= 0x1000 )
        {
          v12 = *(void **)(v14 - 8);
          if ( (unsigned __int64)(v14 - (_QWORD)v12 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v12);
      }
    }
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 9;
    *(_QWORD *)(a1 + 24) = 15;
    strcpy((char *)a1, "<unnamed>");
  }
  return a1;
}

