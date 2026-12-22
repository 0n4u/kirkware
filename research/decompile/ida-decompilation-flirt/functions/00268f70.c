// RVA 0x268F70  EA 0x1E5DCE68F70  size 795
// name sub_1E5DCE68F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCE68F70(__int64 *a1, __int64 a2, __int64 a3, LCID a4)
{
  _QWORD *v7; // rbx
  void *v8; // rdi
  int v9; // eax
  _DWORD *v10; // rax
  _DWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  LCID UserDefaultLCID; // [rsp+88h] [rbp+20h] BYREF

  UserDefaultLCID = a4;
  if ( *a1 )
  {
    v7 = operator new(0x198u);
    v12 = *a1;
    *v7 = 0;
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    v7[4] = 0;
    v13 = *(_QWORD *)(v12 + 32);
    if ( v13 )
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v7[3] = *(_QWORD *)(v12 + 24);
    v7[4] = *(_QWORD *)(v12 + 32);
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    *((_DWORD *)v7 + 20) = 0;
    memset((char *)v7 + 84, 0, 0x100u);
    *((_DWORD *)v7 + 85) = 0;
    v7[45] = 0;
    v7[44] = 0;
    v7[43] = 0;
    *((_DWORD *)v7 + 92) = 0;
    v7[47] = 0;
    v7[48] = 0;
    v7[49] = 0;
    *((_WORD *)v7 + 200) = 0;
    v11 = operator new(0x18u);
    *(_OWORD *)v11 = 0;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count<boost::re_detail_500::basic_regex_implementation<char,boost::regex_traits<char,boost::w32_regex_traits<char>>>>::`vftable';
    *((_QWORD *)v11 + 2) = v7;
  }
  else
  {
    v7 = operator new(0x198u);
    *v7 = 0;
    v7[1] = 0;
    v7[2] = 0;
    v8 = operator new(0x10u);
    UserDefaultLCID = GetUserDefaultLCID();
    __ExceptionPtrDestroy(&unk_1E5DD2FAC00);
    if ( v9 )
      std::_Throw_Cpp_error(5);
    if ( dword_1E5DD2FAC4C == 0x7FFFFFFF )
    {
      dword_1E5DD2FAC4C = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    sub_1E5DCE7B230(v8, &UserDefaultLCID);
    Mtx_unlock((_Mtx_t)&unk_1E5DD2FAC00);
    v7[3] = 0;
    v7[4] = 0;
    v10 = operator new(0x18u);
    *(_OWORD *)v10 = 0;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count<boost::regex_traits_wrapper<boost::regex_traits<char,boost::w32_regex_traits<char>>>>::`vftable';
    *((_QWORD *)v10 + 2) = v8;
    v7[3] = v8;
    v7[4] = v10;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    *((_DWORD *)v7 + 20) = 0;
    memset((char *)v7 + 84, 0, 0x100u);
    *((_DWORD *)v7 + 85) = 0;
    v7[45] = 0;
    v7[44] = 0;
    v7[43] = 0;
    *((_DWORD *)v7 + 92) = 0;
    v7[47] = 0;
    v7[48] = 0;
    v7[49] = 0;
    *((_WORD *)v7 + 200) = 0;
    v11 = operator new(0x18u);
    *(_OWORD *)v11 = 0;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count<boost::re_detail_500::basic_regex_implementation<char,boost::regex_traits<char,boost::w32_regex_traits<char>>>>::`vftable';
    *((_QWORD *)v11 + 2) = v7;
  }
  sub_1E5DCE6A3E0(v7, a2, a3);
  *a1 = (__int64)v7;
  v14 = (volatile signed __int32 *)a1[1];
  a1[1] = (__int64)v11;
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  return a1;
}

