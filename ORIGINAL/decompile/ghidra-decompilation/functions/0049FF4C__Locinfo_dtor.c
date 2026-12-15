/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ff4c
 * RVA: 0x49FF4C
 * Ghidra symbol: _Locinfo_dtor
 * Signature: void __cdecl _Locinfo_dtor(_Locinfo * param_1)
 */

/* Library Function - Single Match
    public: static void __cdecl std::_Locinfo::_Locinfo_dtor(class std::_Locinfo * __ptr64)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl std::_Locinfo::_Locinfo_dtor(_Locinfo *param_1)

{
  if (*(char **)(param_1 + 0x48) != (char *)0x0) {
    setlocale(0,*(char **)(param_1 + 0x48));
  }
  return;
}

