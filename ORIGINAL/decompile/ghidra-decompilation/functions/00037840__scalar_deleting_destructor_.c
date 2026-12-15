/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37840
 * RVA: 0x37840
 * Ghidra symbol: `scalar_deleting_destructor'
 * Signature: void * __thiscall `scalar_deleting_destructor'(basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> * this, uint param_1)
 */

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::basic_stringbuf<char,struct
   std::char_traits<char>,class std::allocator<char> >::`scalar deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2017 Release */

void * __thiscall
std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::
_scalar_deleting_destructor_
          (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__1e5dd191298;
  FUN_1e5dcc39990();
  FUN_1e5dcc37780(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(this,0x78);
  }
  return this;
}

