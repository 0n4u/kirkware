// RVA 0x268f70  size 795 B  kind function
// class -
// symbol sub_1E5DCE68F70  category unclassified
// body is Hex-Rays output, unmodified: 00268f70.c
// RVA 0x268F70  EA 0x1E5DCE68F70  size 795
// name sub_1E5DCE68F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE68F70(__int64 *a1, __int64 a2, __int64 a3, LCID a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  LCID UserDefaultLCID; // [rsp+88h] [rbp+20h] BYREF

  UserDefaultLCID = a4;
  if ( *a1 )
  {
    v7 = sub_1E5DD09BEE4(408);
    v11 = *a1;
    *(_QWORD *)v7 = 0;
    *(_QWORD *)(v7 + 8) = 0;
    *(_QWORD *)(v7 + 16) = 0;
    *(_QWORD *)(v7 + 24) = 0;
    *(_QWORD *)(v7 + 32) = 0;
    v12 = *(_QWORD *)(v11 + 32);
    if ( v12 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    *(_QWORD *)(v7 + 24) = *(_QWORD *)(v11 + 24);
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(v11 + 32);
    *(_QWORD *)(v7 + 40) = 0;
    *(_QWORD *)(v7 + 48) = 0;
    *(_QWORD *)(v7 + 56) = 0;
    *(_QWORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 72) = 0;
    *(_DWORD *)(v7 + 80) = 0;
    memset((void *)(v7 + 84), 0, 0x100u);
    *(_DWORD *)(v7 + 340) = 0;
    *(_QWORD *)(v7 + 360) = 0;
    *(_QWORD *)(v7 + 352) = 0;
    *(_QWORD *)(v7 + 344) = 0;
    *(_DWORD *)(v7 + 368) = 0;
    *(_QWORD *)(v7 + 376) = 0;
    *(_QWORD *)(v7 + 384) = 0;
    *(_QWORD *)(v7 + 392) = 0;
    *(_WORD *)(v7 + 400) = 0;
    v10 = sub_1E5DD09BEE4(24);
    *(_OWORD *)v10 = 0;
    *(_DWORD *)(v10 + 8) = 1;
    *(_DWORD *)(v10 + 12) = 1;
    *(_QWORD *)v10 = std::_Ref_count_class_boost::re_detail_500::basic_regex_implementation_char_struct_boost::regex_traits_char_class_boost::w32_regex_traits_char____::vtable;
    *(_QWORD *)(v10 + 16) = v7;
  }
  else
  {
    v7 = sub_1E5DD09BEE4(408);
    *(_QWORD *)v7 = 0;
    *(_QWORD *)(v7 + 8) = 0;
    *(_QWORD *)(v7 + 16) = 0;
    v8 = sub_1E5DD09BEE4(16);
    UserDefaultLCID = GetUserDefaultLCID();
    if ( (unsigned int)sub_1E5DD0A02C8(&unk_1E5DD2FAC00) )
      sub_1E5DD0A0268(5);
    if ( dword_1E5DD2FAC4C == 0x7FFFFFFF )
    {
      dword_1E5DD2FAC4C = 2147483646;
      sub_1E5DD0A0268(6);
    }
    sub_1E5DCE7B230(v8, &UserDefaultLCID);
    sub_1E5DD0A02D0(&unk_1E5DD2FAC00);
    *(_QWORD *)(v7 + 24) = 0;
    *(_QWORD *)(v7 + 32) = 0;
    v9 = sub_1E5DD09BEE4(24);
    *(_OWORD *)v9 = 0;
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 12) = 1;
    *(_QWORD *)v9 = std::_Ref_count_struct_boost::regex_traits_wrapper_struct_boost::regex_traits_char_class_boost::w32_regex_traits_char____::vtable;
    *(_QWORD *)(v9 + 16) = v8;
    *(_QWORD *)(v7 + 24) = v8;
    *(_QWORD *)(v7 + 32) = v9;
    *(_QWORD *)(v7 + 40) = 0;
    *(_QWORD *)(v7 + 48) = 0;
    *(_QWORD *)(v7 + 56) = 0;
    *(_QWORD *)(v7 + 64) = 0;
    *(_QWORD *)(v7 + 72) = 0;
    *(_DWORD *)(v7 + 80) = 0;
    memset((void *)(v7 + 84), 0, 0x100u);
    *(_DWORD *)(v7 + 340) = 0;
    *(_QWORD *)(v7 + 360) = 0;
    *(_QWORD *)(v7 + 352) = 0;
    *(_QWORD *)(v7 + 344) = 0;
    *(_DWORD *)(v7 + 368) = 0;
    *(_QWORD *)(v7 + 376) = 0;
    *(_QWORD *)(v7 + 384) = 0;
    *(_QWORD *)(v7 + 392) = 0;
    *(_WORD *)(v7 + 400) = 0;
    v10 = sub_1E5DD09BEE4(24);
    *(_OWORD *)v10 = 0;
    *(_DWORD *)(v10 + 8) = 1;
    *(_DWORD *)(v10 + 12) = 1;
    *(_QWORD *)v10 = std::_Ref_count_class_boost::re_detail_500::basic_regex_implementation_char_struct_boost::regex_traits_char_class_boost::w32_regex_traits_char____::vtable;
    *(_QWORD *)(v10 + 16) = v7;
  }
  sub_1E5DCE6A3E0(v7, a2, a3);
  *a1 = v7;
  v13 = (volatile signed __int32 *)a1[1];
  a1[1] = v10;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  return a1;
}

