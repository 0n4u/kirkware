/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c1ec
 * RVA: 0x49C1EC
 * Ghidra symbol: __scrt_release_startup_lock
 * Signature: undefined __scrt_release_startup_lock(void)
 */

/* Library Function - Single Match
    __scrt_release_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_release_startup_lock(char param_1)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if ((iVar1 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_1e5dd3e41d8 = 0;
    UNLOCK();
  }
  return;
}

