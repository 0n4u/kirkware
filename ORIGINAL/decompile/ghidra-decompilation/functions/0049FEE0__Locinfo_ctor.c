/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fee0
 * RVA: 0x49FEE0
 * Ghidra symbol: _Locinfo_ctor
 * Signature: void __cdecl _Locinfo_ctor(_Locinfo * param_1, char * param_2)
 */

/* Library Function - Single Match
    public: static void __cdecl std::_Locinfo::_Locinfo_ctor(class std::_Locinfo * __ptr64,char
   const * __ptr64)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl std::_Locinfo::_Locinfo_ctor(_Locinfo *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = setlocale(0,(char *)0x0);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  FUN_1e5dd09fca8(param_1 + 0x48,pcVar1);
  pcVar1 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar1 = setlocale(0,param_2);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "*";
  }
  FUN_1e5dd09fca8(param_1 + 0x58,pcVar1);
  return;
}

