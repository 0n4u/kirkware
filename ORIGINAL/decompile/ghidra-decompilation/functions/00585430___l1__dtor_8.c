/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185430
 * RVA: 0x585430
 * Ghidra symbol: __l1::dtor$8
 * Signature: undefined __l1::dtor$8(void)
 */

/* Library Function - Multiple Matches With Same Base Name
    int `private: class money_get<char,class std::istreambuf_iterator<char,struct
   std::char_traits<char> > >::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> > __cdecl std::money_get<char,class std::istreambuf_iterator<char,struct
   std::char_traits<char> > >::_Getmfld(class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::istreambuf_iterator<char,struct
   std::char_traits<char> > & __ptr64,class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::istreambuf_iterator<char,struct
   std::char_traits<char> > & __ptr64,bool,class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::ios_base & __ptr64)const
   __ptr64'::`1'::dtor$8
    int `private: class money_get<unsigned short,class std::istreambuf_iterator<unsigned
   short,struct std::char_traits<unsigned short> > >::basic_string<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> > __cdecl
   std::money_get<unsigned short,class std::istreambuf_iterator<unsigned short,struct
   std::char_traits<unsigned short> > >::_Getmfld(class money_get<unsigned short,class
   std::istreambuf_iterator<unsigned short,struct std::char_traits<unsigned short> >
   >::istreambuf_iterator<unsigned short,struct std::char_traits<unsigned short> > & __ptr64,class
   money_get<unsigned short,class std::istreambuf_iterator<unsigned short,struct
   std::char_traits<unsigned short> > >::istreambuf_iterator<unsigned short,struct
   std::char_traits<unsigned short> > & __ptr64,bool,class money_get<unsigned short,class
   std::istreambuf_iterator<unsigned short,struct std::char_traits<unsigned short> > >::ios_base &
   __ptr64)const __ptr64'::`1'::dtor$8
    int `private: class money_get<wchar_t,class std::istreambuf_iterator<wchar_t,struct
   std::char_traits<wchar_t> > >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class
   std::allocator<wchar_t> > __cdecl std::money_get<wchar_t,class
   std::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> > >::_Getmfld(class
   money_get<wchar_t,class std::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> >
   >::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> > & __ptr64,class
   money_get<wchar_t,class std::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> >
   >::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> > & __ptr64,bool,class
   money_get<wchar_t,class std::istreambuf_iterator<wchar_t,struct std::char_traits<wchar_t> >
   >::ios_base & __ptr64)const __ptr64'::`1'::dtor$8
   
   Library: Visual Studio 2010 Release */

void __l1__dtor_8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 4) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

