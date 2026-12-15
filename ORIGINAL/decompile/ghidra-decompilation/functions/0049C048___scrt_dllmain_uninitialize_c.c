/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c048
 * RVA: 0x49C048
 * Ghidra symbol: __scrt_dllmain_uninitialize_c
 * Signature: undefined __scrt_dllmain_uninitialize_c(void)
 */

/* Library Function - Single Match
    __scrt_dllmain_uninitialize_c
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_dllmain_uninitialize_c(void)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    FUN_1e5dd0d93e4(&DAT_1e5dd3e41e8);
    return;
  }
  iVar1 = FUN_1e5dd0d37d8();
  if (iVar1 == 0) {
    FUN_1e5dd0d37bc();
  }
  return;
}

