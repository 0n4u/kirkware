/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fbfc
 * RVA: 0x49FBFC
 * Ghidra symbol: _Lockit
 * Signature: undefined __thiscall _Lockit(_Lockit * this, int param_1)
 */

/* Library Function - Single Match
    public: __cdecl std::_Lockit::_Lockit(int) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

_Lockit * __thiscall std::_Lockit::_Lockit(_Lockit *this,int param_1)

{
  *(int *)this = param_1;
  if (param_1 == 0) {
    _lock_locales();
  }
  else if (param_1 < 8) {
    EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_1e5dd3e47c0 + (longlong)param_1 * 0x28));
  }
  return this;
}

