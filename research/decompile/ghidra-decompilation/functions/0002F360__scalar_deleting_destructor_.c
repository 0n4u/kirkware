/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f360
 * RVA: 0x2F360
 * Ghidra symbol: `scalar_deleting_destructor'
 * Signature: void * __thiscall `scalar_deleting_destructor'(ios_base * this, uint param_1)
 */

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl std::ios_base::`scalar deleting destructor'(unsigned int)
   __ptr64
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::ios_base::_scalar_deleting_destructor_(ios_base *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  _Ios_base_dtor(this);
  if ((param_1 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(this,0x48);
  }
  return this;
}

