/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16e410
 * RVA: 0x56E410
 * Ghidra symbol: dtor$3
 * Signature: undefined dtor$3(void)
 */

/* Library Function - Single Match
    int `private: class money_get<char,class std::istreambuf_iterator<char,struct
   std::char_traits<char> > >::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> > __cdecl std::money_get<char,class std::istreambuf_iterator<char,struct
   std::char_traits<char> > >::_Getmfld(class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::istreambuf_iterator<char,struct
   std::char_traits<char> > & __ptr64,class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::istreambuf_iterator<char,struct
   std::char_traits<char> > & __ptr64,bool,class money_get<char,class
   std::istreambuf_iterator<char,struct std::char_traits<char> > >::ios_base & __ptr64)const
   __ptr64'::`1'::dtor$3
   
   Library: Visual Studio 2008 Release */

void `private:_class_money_get<char,class_std::istreambuf_iterator<char,struct_std::char_traits<char>_>_>::basic_string<char,std::char_traits<char>,std::allocator<char>_>___cdecl_std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>_>_>::_Getmfld(money_get<char,class_std::istreambuf_iterator<char,struct_std::char_traits<char>_>_>::istreambuf_iterator<char,std::char_traits<char>_>&___ptr64,money_get<char,class_std::istreambuf_iterator<char,struct_std::char_traits<char>_>_>::istreambuf_iterator<char,std::char_traits<char>_>&___ptr64,bool,money_get<char,class_std::istreambuf_iterator<char,struct_std::char_traits<char>_>_>::ios_base&___ptr64)const___ptr64'
     ::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x24) & 1) != 0) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x130));
  }
  return;
}

