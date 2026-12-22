/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66820
 * RVA: 0x66820
 * Ghidra symbol: `scalar_deleting_destructor'
 * Signature: void * __thiscall `scalar_deleting_destructor'(basic_iostream<char,std::char_traits<char>_> * this, uint param_1)
 */

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::basic_iostream<char,struct std::char_traits<char>
   >::`scalar deleting destructor'(unsigned int) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall
std::basic_iostream<char,std::char_traits<char>_>::_scalar_deleting_destructor_
          (basic_iostream<char,std::char_traits<char>_> *this,uint param_1)

{
  basic_iostream<char,std::char_traits<char>_> *pbVar1;
  
  pbVar1 = this + -0x18;
  FUN_1e5dcc66860(pbVar1);
  if ((param_1 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(pbVar1,0x78);
  }
  return pbVar1;
}

