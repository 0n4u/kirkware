/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fc74
 * RVA: 0x49FC74
 * Ghidra symbol: ~_Lockit
 * Signature: void __thiscall ~_Lockit(_Lockit * this)
 */

/* Library Function - Single Match
    public: __cdecl std::_Lockit::~_Lockit(void) __ptr64
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall std::_Lockit::~_Lockit(_Lockit *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 == 0) {
    FUN_1e5dd0dbaa4();
    return;
  }
  if (iVar1 < 8) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e47c0 + (longlong)iVar1 * 0x28));
  }
  return;
}

