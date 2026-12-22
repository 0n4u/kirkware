// RVA 0x640e0  size 1220 B  kind function
// class -
// symbol sub_1E5DCC640E0  category unclassified
// body is Hex-Rays output, unmodified: 000640e0.c
// RVA 0x640E0  EA 0x1E5DCC640E0  size 1220
// name sub_1E5DCC640E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC640E0(__int64 a1, int a2)
{
  char v2; // r15
  void *v4; // rbx
  const void **v5; // rax
  void **v6; // rax
  __int128 *v7; // xmm0_8
  __m128i v8; // xmm1
  __int128 *v9; // rdx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  size_t v13; // rsi
  unsigned __int64 v14; // rbp
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void *v18; // r14
  _QWORD *v19; // rdi
  __int128 v21; // [rsp+30h] [rbp-188h] BYREF
  __m128i si128; // [rsp+40h] [rbp-178h]
  __int128 v23; // [rsp+50h] [rbp-168h] BYREF
  __m128i v24; // [rsp+60h] [rbp-158h]
  const void *v25[3]; // [rsp+70h] [rbp-148h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp-130h]
  __int64 v27; // [rsp+90h] [rbp-128h] BYREF
  _BYTE v28[288]; // [rsp+98h] [rbp-120h] BYREF

  v2 = a2;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &bxz::bzException::vtable;
  v4 = (void *)(a1 + 24);
  *(_OWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = 7;
  *(_QWORD *)(a1 + 48) = 15;
  *(_DWORD *)(a1 + 24) = 1768716898;
  *(_WORD *)(a1 + 28) = 14946;
  *(_BYTE *)(a1 + 30) = 32;
  *(_BYTE *)(a1 + 31) = 0;
  switch ( a2 )
  {
    case -9:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_CONFIG_ERROR: ", 0x11u);
      break;
    case -8:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_OUTBUFF_FULL: ", 0x11u);
      break;
    case -7:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_UNEXPECTED_EOF: ", 0x13u);
      break;
    case -6:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_IO_ERROR: ", 0xDu);
      break;
    case -5:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_DATA_ERROR_MAGIC: ", 0x15u);
      break;
    case -4:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_DATA_ERROR: ", 0xFu);
      break;
    case -3:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_MEM_ERROR: ", 0xEu);
      break;
    case -2:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_PARAM_ERROR: ", 0x10u);
      break;
    case -1:
      sub_1E5DCC2A7F0((void **)(a1 + 24), "BZ_SEQUENCE_ERROR: ", 0x13u);
      break;
    default:
      sub_1E5DCC36CE0((__int64)&v27);
      sub_1E5DCC37340(&v27);
      sub_1E5DCC39A80((__int64)v28, (__int64)v25);
      v5 = sub_1E5DCC20E50(v25, 0, "[", 1u);
      v21 = 0;
      si128 = 0;
      v21 = *(_OWORD *)v5;
      si128 = *((__m128i *)v5 + 1);
      v5[3] = (const void *)15;
      *(_BYTE *)v5 = 0;
      v5[2] = nullptr;
      v6 = sub_1E5DCC2A7F0((void **)&v21, "]: ", 3u);
      v23 = *(_OWORD *)v6;
      v7 = (__int128 *)v23;
      v24 = *((__m128i *)v6 + 1);
      v8 = v24;
      *(_BYTE *)v6 = 0;
      v6[2] = nullptr;
      v6[3] = (void *)15;
      v9 = &v23;
      if ( _mm_srli_si128(v8, 8).m128i_u64[0] > 0xF )
        v9 = v7;
      sub_1E5DCC2A7F0((void **)v4, v9, v8.m128i_u64[0]);
      if ( v24.m128i_i64[1] > 0xFuLL )
      {
        v10 = (void *)v23;
        if ( (unsigned __int64)(v24.m128i_i64[1] + 1) >= 0x1000 )
        {
          v10 = *(void **)(v23 - 8);
          if ( (unsigned __int64)(v23 - (_QWORD)v10 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v10);
      }
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v11 = (void *)v21;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v11 = *(void **)(v21 - 8);
          if ( (unsigned __int64)(v21 - (_QWORD)v11 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v11);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v21) = 0;
      if ( v26 > 0xF )
      {
        v12 = (void *)v25[0];
        if ( v26 + 1 >= 0x1000 )
        {
          v12 = *((void **)v25[0] - 1);
          if ( (unsigned __int64)((char *)v25[0] - (char *)v12 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v12);
      }
      sub_1E5DCC30000(&v27);
      break;
  }
  v13 = *((_QWORD *)v4 + 2);
  v14 = *((_QWORD *)v4 + 3);
  if ( v13 >= v14 )
  {
    v15 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v13 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v16 = (v13 + 1) | 0xF;
    if ( v16 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v17 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v15 = (v13 + 1) | 0xF;
        if ( v16 < v17 + v14 )
          v15 = v17 + v14;
      }
    }
    v18 = (void *)operator_new(v15 + 1);
    *((_QWORD *)v4 + 2) = v13 + 1;
    *((_QWORD *)v4 + 3) = v15;
    if ( v14 <= 0xF )
    {
      memmove(v18, v4, v13);
      *((_BYTE *)v18 + v13) = v2;
      *((_BYTE *)v18 + v13 + 1) = 0;
    }
    else
    {
      v19 = *(_QWORD **)v4;
      memmove(v18, *(const void **)v4, v13);
      *((_BYTE *)v18 + v13) = v2;
      *((_BYTE *)v18 + v13 + 1) = 0;
      if ( v14 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v19 = (_QWORD *)*(v19 - 1);
      }
      operator_delete(v19);
    }
    *(_QWORD *)v4 = v18;
  }
  else
  {
    *((_QWORD *)v4 + 2) = v13 + 1;
    if ( v14 > 0xF )
      v4 = *(void **)v4;
    *((_BYTE *)v4 + v13) = v2;
    *((_BYTE *)v4 + v13 + 1) = 0;
  }
  return a1;
}

