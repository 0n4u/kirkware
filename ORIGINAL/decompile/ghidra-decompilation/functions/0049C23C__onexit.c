/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c23c
 * RVA: 0x49C23C
 * Ghidra symbol: _onexit
 * Signature: _onexit_t __cdecl _onexit(_onexit_t _Func)
 */

/* Library Function - Single Match
    _onexit
   
   Library: Visual Studio 2019 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1e5dd3e41e8 == -1) {
    iVar1 = FUN_1e5dd0d93d4();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_1e5dd3e41e8);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

