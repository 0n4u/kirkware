// RVA 0x3634b0  size 569 B  kind function
// class -
// symbol sub_1E5DCF634B0  category unclassified
// body is Hex-Rays output, unmodified: 003634b0.c
// RVA 0x3634B0  EA 0x1E5DCF634B0  size 569
// name sub_1E5DCF634B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF634B0(_QWORD *a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  int v10; // [rsp+2Ch] [rbp-D4h]
  int *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  int *v13; // [rsp+40h] [rbp-C0h]
  _BYTE v14[124]; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+C4h] [rbp-3Ch]
  _QWORD v16[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v17; // [rsp+E0h] [rbp-20h]
  __int64 v18; // [rsp+E8h] [rbp-18h]
  __int128 v19; // [rsp+F0h] [rbp-10h]
  __int128 v20; // [rsp+100h] [rbp+0h]
  __int128 v21; // [rsp+110h] [rbp+10h]
  char v22; // [rsp+120h] [rbp+20h]
  _QWORD *v23; // [rsp+130h] [rbp+30h]
  __int128 v24; // [rsp+138h] [rbp+38h] BYREF
  __m128i si128; // [rsp+148h] [rbp+48h]

  v23 = a1;
  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  v11 = (int *)&unk_1E5DD262F74;
  v13 = (int *)&unk_1E5DD25F860;
  v16[1] = 0;
  v16[2] = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v16[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  v15 = 128;
  v12 = 0;
  InitStream((__int64)v16, (__int64)v14, 0);
  *(_QWORD *)&v14[unk_1E5DD25F864 - 8] = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v12 + v13[1] + 4) = v13[1] - 16;
  *(int **)((char *)&v11 + v11[1]) = (int *)&std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v10 + v11[1]) = v11[1] - 32;
  *(int **)((char *)&v11 + v11[1]) = (int *)&std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v10 + v11[1]) = v11[1] - 152;
  sub_1E5DCC6B310((__int64)v14, a2, 3);
  v24 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v24) = 0;
  v6 = sub_1E5DCC86AB0((__int64)&v11, (__int64)&v24, a3);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v6 + 4LL) + v6 + 16) & 6) == 0 )
  {
    do
    {
      if ( a1[1] == a1[2] )
      {
        sub_1E5DCC2AB60(a1, a1[1], (__int64)&v24);
      }
      else
      {
        sub_1E5DCC0F400(a1[1], (__int64)&v24);
        a1[1] += 32LL;
      }
      v7 = sub_1E5DCC86AB0((__int64)&v11, (__int64)&v24, a3);
    }
    while ( (*(_BYTE *)(*(int *)(*(_QWORD *)v7 + 4LL) + v7 + 16) & 6) == 0 );
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v24;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v8 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v8, si128.m128i_i64[1] + 40);
    }
    operator_delete(v8);
  }
  sub_1E5DCC734C0((__int64)&v11);
  return a1;
}

