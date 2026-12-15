// RVA 0x685f0  size 851 B  kind function
// class -
// symbol sub_1E5DCC685F0  category unclassified
// body is Hex-Rays output, unmodified: 000685f0.c
// RVA 0x685F0  EA 0x1E5DCC685F0  size 851
// name sub_1E5DCC685F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC685F0(__int64 a1, char *a2)
{
  _BYTE *v3; // rdx
  __int64 v4; // rdx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int128 v10; // [rsp+30h] [rbp-1E8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-1D8h]
  __int128 v12; // [rsp+60h] [rbp-1B8h] BYREF
  __m128i v13; // [rsp+70h] [rbp-1A8h]
  int v14; // [rsp+80h] [rbp-198h]
  __int64 v15; // [rsp+88h] [rbp-190h]
  __int64 v16[2]; // [rsp+90h] [rbp-188h] BYREF
  _QWORD v17[12]; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v18; // [rsp+100h] [rbp-118h] BYREF
  _QWORD v19[16]; // [rsp+108h] [rbp-110h] BYREF
  __int64 (__fastcall **v20)(LPVOID); // [rsp+188h] [rbp-90h] BYREF

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2F9E60) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DCC36CE0((__int64)&v18);
  sub_1E5DCC668E0((__int64)v16, (__int64)&v18, 3);
  v3 = a2 + 16;
  if ( *((_QWORD *)a2 + 5) > 0xFu )
    v3 = *((_BYTE **)a2 + 2);
  sub_1E5DCC37980(v16, v3, *((_QWORD *)a2 + 4));
  *(__int64 *)((char *)v16 + *(int *)(v16[0] + 4)) = (__int64)&bxz::ostream::vtable;
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4) + 4) = *(_DWORD *)(v16[0] + 4) - 16;
  v4 = v16[0];
  v5 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v17[7] + *(int *)(v16[0] + 4));
  if ( v5 )
  {
    (**v5)(v5, 1);
    v4 = v16[0];
  }
  *(__int64 *)((char *)v16 + *(int *)(v4 + 4)) = (__int64)&std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v15 + *(int *)(v16[0] + 4) + 4) = *(_DWORD *)(v16[0] + 4) - 16;
  v17[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v17);
  sub_1E5DCC39A80((__int64)v19, (__int64)&v10);
  v12 = v10;
  v13 = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v10) = 0;
  v14 = *((_DWORD *)a2 + 2);
  v15 = *(_QWORD *)a2;
  sub_1E5DCC6AC30(v6, &v12);
  if ( v13.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v12;
    if ( (unsigned __int64)(v13.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v10;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v10 - 8);
      if ( (unsigned __int64)(v10 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  *(_QWORD *)((char *)&v19[-1] + *(int *)(v18 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v17[11] + *(int *)(v18 + 4) + 4) = *(_DWORD *)(v18 + 4) - 136;
  v19[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v19);
  sub_1E5DCC37780(v19);
  *(_QWORD *)((char *)&v19[-1] + *(int *)(v18 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v17[11] + *(int *)(v18 + 4) + 4) = *(_DWORD *)(v18 + 4) - 16;
  v20 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v20);
  std::string::_Tidy_deallocate((__int64)(a2 + 16));
  operator_delete(a2);
  sub_1E5DD0A02D0(&unk_1E5DD2F9E60);
  return 0;
}

