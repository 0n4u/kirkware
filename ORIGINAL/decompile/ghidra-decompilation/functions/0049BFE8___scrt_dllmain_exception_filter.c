/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bfe8
 * RVA: 0x49BFE8
 * Ghidra symbol: __scrt_dllmain_exception_filter
 * Signature: undefined __scrt_dllmain_exception_filter(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* Library Function - Single Match
    __scrt_dllmain_exception_filter
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,code *param_4,undefined4 param_5,
               undefined8 param_6)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if ((iVar1 == 0) && (param_2 == 1)) {
    (*param_4)(param_1,0,param_3);
  }
  _seh_filter_dll(param_5,param_6);
  return;
}

