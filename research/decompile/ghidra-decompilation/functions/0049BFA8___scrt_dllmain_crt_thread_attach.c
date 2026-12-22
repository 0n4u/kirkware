/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09bfa8
 * RVA: 0x49BFA8
 * Ghidra symbol: __scrt_dllmain_crt_thread_attach
 * Signature: undefined __scrt_dllmain_crt_thread_attach(void)
 */

/* Library Function - Single Match
    __scrt_dllmain_crt_thread_attach
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = FUN_1e5dd0be2ec();
  if (cVar1 != '\0') {
    cVar1 = FUN_1e5dd0d95d8();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_1e5dd0be300();
  }
  return 0;
}

