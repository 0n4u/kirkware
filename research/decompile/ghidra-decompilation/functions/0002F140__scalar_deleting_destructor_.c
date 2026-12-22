/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2f140
 * RVA: 0x2F140
 * Ghidra symbol: `scalar_deleting_destructor'
 * Signature: void * __thiscall `scalar_deleting_destructor'(ctype<char> * this, uint param_1)
 */

/* Library Function - Single Match
    protected: virtual void * __ptr64 __cdecl std::ctype<char>::`scalar deleting
   destructor'(unsigned int) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall std::ctype<char>::_scalar_deleting_destructor_(ctype<char> *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__1e5dd191168;
  if (*(int *)(this + 0x20) < 1) {
    if (*(int *)(this + 0x20) < 0) {
      thunk_FUN_1e5dcd2e250(*(undefined8 *)(this + 0x18));
    }
  }
  else {
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(this + 0x18));
  }
  thunk_FUN_1e5dd0e06e0(*(undefined8 *)(this + 0x28));
  *(undefined ***)this = &PTR_FUN_1e5dd191148;
  if ((param_1 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(this,0x30);
  }
  return this;
}

