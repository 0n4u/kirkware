// RVA 0x69a40  size 1035 B  kind function
// class -
// symbol sub_1E5DCC69A40  category unclassified
// body is Hex-Rays output, unmodified: 00069a40.c
// RVA 0x69A40  EA 0x1E5DCC69A40  size 1035
// name sub_1E5DCC69A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC69A40(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r8
  void (__fastcall ***v4)(_QWORD, __int64); // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int128 v9; // [rsp+30h] [rbp-2E8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-2D8h]
  __int128 v11; // [rsp+60h] [rbp-2B8h] BYREF
  __m128i v12; // [rsp+70h] [rbp-2A8h]
  int v13; // [rsp+80h] [rbp-298h]
  __int64 v14; // [rsp+88h] [rbp-290h]
  _QWORD v15[3]; // [rsp+90h] [rbp-288h] BYREF
  _QWORD v16[13]; // [rsp+A8h] [rbp-270h] BYREF
  __int64 v17; // [rsp+110h] [rbp-208h] BYREF
  _QWORD v18[16]; // [rsp+118h] [rbp-200h] BYREF
  _QWORD v19[13]; // [rsp+198h] [rbp-180h] BYREF
  _QWORD v20[2]; // [rsp+200h] [rbp-118h] BYREF
  _QWORD v21[16]; // [rsp+210h] [rbp-108h] BYREF
  __int64 (__fastcall **v22)(LPVOID); // [rsp+290h] [rbp-88h] BYREF

  if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2F9E60) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F9EAC == 0x7FFFFFFF )
  {
    dword_1E5DD2F9EAC = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DCC6AD40(v20, a2 + 4, 1);
  sub_1E5DCC36CE0((__int64)&v17);
  sub_1E5DCC66680((__int64)v15, (__int64)v20);
  sub_1E5DCC6AE60(&v17, *(_QWORD *)((char *)&v16[6] + *(int *)(v15[0] + 4LL)));
  *(_QWORD *)((char *)v15 + *(int *)(v15[0] + 4LL)) = &bxz::istream::vtable;
  *(_DWORD *)((char *)&v14 + *(int *)(v15[0] + 4LL) + 4) = *(_DWORD *)(v15[0] + 4LL) - 24;
  v3 = v15[0];
  v4 = *(void (__fastcall ****)(_QWORD, __int64))((char *)&v16[6] + *(int *)(v15[0] + 4LL));
  if ( v4 )
  {
    (**v4)(v4, 1);
    v3 = v15[0];
  }
  *(_QWORD *)((char *)v15 + *(int *)(v3 + 4)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v14 + *(int *)(v15[0] + 4LL) + 4) = *(_DWORD *)(v15[0] + 4LL) - 24;
  v16[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v16);
  sub_1E5DCC39A80((__int64)v18, (__int64)&v9);
  v11 = v9;
  v12 = si128;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v9) = 0;
  v13 = a2[2];
  v14 = *(_QWORD *)a2;
  sub_1E5DCC6AC30(v5, &v11);
  if ( v12.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v11;
    if ( (unsigned __int64)(v12.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v9;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v9 - 8);
      if ( (unsigned __int64)(v9 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  *(_QWORD *)((char *)&v18[-1] + *(int *)(v17 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v16[12] + *(int *)(v17 + 4) + 4) = *(_DWORD *)(v17 + 4) - 136;
  v18[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v18);
  sub_1E5DCC37780(v18);
  *(_QWORD *)((char *)&v18[-1] + *(int *)(v17 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v16[12] + *(int *)(v17 + 4) + 4) = *(_DWORD *)(v17 + 4) - 16;
  v19[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v19);
  *(_QWORD *)((char *)v20 + *(int *)(v20[0] + 4LL)) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v19[12] + *(int *)(v20[0] + 4LL) + 4) = *(_DWORD *)(v20[0] + 4LL) - 144;
  v21[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v21);
  sub_1E5DCC37780(v21);
  *(_QWORD *)((char *)v20 + *(int *)(v20[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v19[12] + *(int *)(v20[0] + 4LL) + 4) = *(_DWORD *)(v20[0] + 4LL) - 24;
  v22 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v22);
  std::string::_Tidy_deallocate((__int64)(a2 + 4));
  operator_delete(a2);
  sub_1E5DD0A02D0(&unk_1E5DD2F9E60);
  return 0;
}

