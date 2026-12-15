/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79830
 * RVA: 0x79830
 * Ghidra symbol: FUN_1e5dcc79830
 * Signature: undefined FUN_1e5dcc79830(void)
 */

basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *
FUN_1e5dcc79830(longlong param_1,uint param_2)

{
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *this;
  
  this = (basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + -0x98);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            (this);
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(this,0xf8);
  }
  return this;
}

