/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c278
 * RVA: 0x49C278
 * Ghidra symbol: atexit
 * Signature: int __cdecl atexit(_func_5014 * param_1)
 */

/* Library Function - Single Match
    atexit
   
   Library: Visual Studio 2019 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

