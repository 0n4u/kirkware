// RVA 0x7a360  size 337 B  kind function
// class -
// symbol sub_1E5DCC7A360  category unknown
// body is Hex-Rays output, unmodified: 0007a360.c
// RVA 0x7A360  EA 0x1E5DCC7A360  size 337
// name sub_1E5DCC7A360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCC7A360(__int64 a1, __int128 *a2)
{
  __int64 v2; // rax
  _BYTE *v4; // rdx
  size_t v5; // r8
  __int128 *v6; // rax
  int v7; // ecx
  int v8; // edi
  __int128 v9; // xmm1
  void *v10; // rcx
  void *v11; // rcx
  __int128 v13; // [rsp+38h] [rbp-50h] BYREF
  __m128i si128; // [rsp+48h] [rbp-40h]
  __int128 v15; // [rsp+58h] [rbp-30h] BYREF
  __int128 v16; // [rsp+68h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v4 = *(_BYTE **)(v2 + 40);
    if ( !v4 )
      v4 = (_BYTE *)(v2 + 48);
    v15 = 0;
    v5 = -1;
    v16 = 0;
    do
      ++v5;
    while ( v4[v5] );
    std::string::string(&v15, v4, v5);
    v6 = &v15;
    v7 = 0;
    v8 = 1;
  }
  else
  {
    v6 = &v13;
    v8 = 0;
    v13 = 0;
    LOBYTE(v13) = 0;
    v7 = 2;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v9 = v6[1];
  *a2 = *v6;
  a2[1] = v9;
  *(_BYTE *)v6 = 0;
  *((_QWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 3) = 15;
  if ( v7 && si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v13;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v13 - 8);
      if ( (unsigned __int64)(v13 - (_QWORD)v10 - 8) > 0x1F )
        goto LABEL_19;
    }
    operator_delete(v10);
  }
  if ( v8 && *((_QWORD *)&v16 + 1) > 0xFu )
  {
    v11 = (void *)v15;
    if ( (unsigned __int64)(*((_QWORD *)&v16 + 1) + 1LL) < 0x1000
      || (v11 = *(void **)(v15 - 8), (unsigned __int64)(v15 - (_QWORD)v11 - 8) <= 0x1F) )
    {
      operator_delete(v11);
      return a2;
    }
LABEL_19:
    invalid_parameter_noinfo_noreturn();
  }
  return a2;
}

