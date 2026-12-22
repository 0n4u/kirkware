/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15240
 * RVA: 0x115240
 * Ghidra symbol: `scalar_deleting_destructor'
 * Signature: void * __thiscall `scalar_deleting_destructor'(MRECmpImpl * this, uint param_1)
 */

/* Library Function - Single Match
    public: void * __ptr64 __cdecl MRECmpImpl::`scalar deleting destructor'(unsigned int) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MRECmpImpl::_scalar_deleting_destructor_(MRECmpImpl *this,uint param_1)

{
  FUN_1e5dcd0dd80(this + 8);
  if ((param_1 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(this,0x50);
  }
  return this;
}

