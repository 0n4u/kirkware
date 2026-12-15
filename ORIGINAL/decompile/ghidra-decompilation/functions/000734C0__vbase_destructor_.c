/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc734c0
 * RVA: 0x734C0
 * Ghidra symbol: `vbase_destructor'
 * Signature: void __thiscall `vbase_destructor'(basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> * this)
 */

/* Library Function - Single Match
    public: void __cdecl std::basic_stringstream<char,struct std::char_traits<char>,class
   std::allocator<char> >::`vbase destructor'(void) __ptr64
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __thiscall
std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
          (basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *this)

{
  FUN_1e5dcc79590(this + 0x98);
  FUN_1e5dcc377e0(this + 0x98);
  return;
}

