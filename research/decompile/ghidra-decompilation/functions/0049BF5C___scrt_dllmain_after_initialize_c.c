/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bf5c
 * RVA: 0x49BF5C
 * Ghidra symbol: __scrt_dllmain_after_initialize_c
 * Signature: undefined __scrt_dllmain_after_initialize_c(void)
 */

/* Library Function - Single Match
    __scrt_dllmain_after_initialize_c
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined4 __scrt_dllmain_after_initialize_c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if (iVar1 == 0) {
    uVar2 = FUN_1e5dcc7a4c0();
    iVar1 = FUN_1e5dd0d8a3c(uVar2);
    if (iVar1 != 0) {
      return 0;
    }
    thunk_FUN_1e5dd0d8bbc();
  }
  else {
    FUN_1e5dd09cd50();
  }
  return 1;
}

