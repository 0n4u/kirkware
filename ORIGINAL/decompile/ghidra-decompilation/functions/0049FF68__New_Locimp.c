/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ff68
 * RVA: 0x49FF68
 * Ghidra symbol: _New_Locimp
 * Signature: _Locimp * __cdecl _New_Locimp(bool param_1)
 */

/* Library Function - Single Match
    private: static class std::locale::_Locimp * __ptr64 __cdecl
   std::locale::_Locimp::_New_Locimp(bool)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

_Locimp * __cdecl std::locale::_Locimp::_New_Locimp(bool param_1)

{
  _Locimp *p_Var1;
  _Locimp *p_Var2;
  
  p_Var1 = (_Locimp *)FUN_1e5dd09bee4(0x38);
  p_Var2 = (_Locimp *)0x0;
  if (p_Var1 != (_Locimp *)0x0) {
    *(undefined4 *)(p_Var1 + 8) = 1;
    *(undefined8 *)(p_Var1 + 0x10) = 0;
    *(undefined8 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x20) = 0;
    *(undefined ***)p_Var1 = &PTR_FUN_1e5dd1d4b08;
    p_Var1[0x24] = (_Locimp)param_1;
    *(undefined8 *)(p_Var1 + 0x28) = 0;
    p_Var1[0x30] = (_Locimp)0x0;
    FUN_1e5dd09fca8(p_Var1 + 0x28,&DAT_1e5dd2731fc);
    p_Var2 = p_Var1;
  }
  return p_Var2;
}

