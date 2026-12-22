// RVA 0x36eb70  size 579 B  kind function
// class -
// symbol sub_1E5DCF6EB70  category unclassified
// body is Hex-Rays output, unmodified: 0036eb70.c
// RVA 0x36EB70  EA 0x1E5DCF6EB70  size 579
// name sub_1E5DCF6EB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6EB70(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  char *v11; // r8
  char *v12; // rcx
  unsigned __int8 v13; // al
  __m128i v14; // xmm6
  unsigned __int64 v15; // rdx
  char *v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  char *v19; // r8
  char *v20; // rcx
  __int128 v22; // [rsp+30h] [rbp-88h] BYREF
  __m128i v23; // [rsp+40h] [rbp-78h]
  __int128 v24; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]

  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &fmt::v11::format_facet_class_std::locale_::vtable;
  v3 = a1 + 16;
  *(_OWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  v4 = 15;
  *(_QWORD *)(a1 + 40) = 15;
  *(_BYTE *)(a1 + 16) = 0;
  v5 = a1 + 48;
  *(_OWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 15;
  *(_BYTE *)(a1 + 48) = 0;
  *(_OWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 15;
  *(_BYTE *)(a1 + 80) = 0;
  v6 = sub_1E5DCC21D70(a2);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, &v24);
  if ( (__int128 *)v5 != &v24 )
  {
    v7 = *(_QWORD *)(v5 + 24);
    if ( v7 > 0xF )
    {
      v8 = *(char **)v5;
      v9 = v7 + 1;
      if ( v9 >= 0x1000 )
      {
        v10 = v9 + 39;
        v11 = *((char **)v8 - 1);
        v12 = (char *)(v8 - v11);
        if ( (unsigned __int64)(v12 - 8) > 0x1F )
          goto LABEL_27;
        v8 = v11;
      }
      operator_delete(v8);
    }
    *(_BYTE *)v5 = 0;
    *(_OWORD *)v5 = v24;
    *(__m128i *)(v5 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v24) = 0;
  }
  if ( si128.m128i_i64[1] <= 0xFuLL )
    goto LABEL_12;
  v12 = (char *)v24;
  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
  {
    v10 = si128.m128i_i64[1] + 40;
    v12 = *(char **)(v24 - 8);
    if ( (unsigned __int64)(v24 - (_QWORD)v12 - 8) > 0x1F )
LABEL_27:
      sub_1E5DD0C1FF4(v12, v10);
  }
  operator_delete(v12);
LABEL_12:
  if ( *(_QWORD *)(a1 + 64) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    v22 = 0;
    v14 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    v23 = v14;
    LOWORD(v22) = v13;
    if ( (__int128 *)v3 == &v22 )
    {
      v4 = v23.m128i_u64[1];
    }
    else
    {
      v15 = *(_QWORD *)(v3 + 24);
      if ( v15 > 0xF )
      {
        v16 = *(char **)v3;
        v17 = v15 + 1;
        if ( v17 >= 0x1000 )
        {
          v18 = v17 + 39;
          v19 = *((char **)v16 - 1);
          v20 = (char *)(v16 - v19);
          if ( (unsigned __int64)(v20 - 8) > 0x1F )
            goto LABEL_26;
          v16 = v19;
        }
        operator_delete(v16);
      }
      *(_BYTE *)v3 = 0;
      *(_OWORD *)v3 = v22;
      *(__m128i *)(v3 + 16) = v14;
      LOBYTE(v22) = 0;
    }
    if ( v4 > 0xF )
    {
      v20 = (char *)v22;
      if ( v4 + 1 < 0x1000
        || (v18 = v4 + 40, v20 = *(char **)(v22 - 8), (unsigned __int64)(v22 - (_QWORD)v20 - 8) <= 0x1F) )
      {
        operator_delete(v20);
        return a1;
      }
LABEL_26:
      sub_1E5DD0C1FF4(v20, v18);
    }
  }
  return a1;
}

