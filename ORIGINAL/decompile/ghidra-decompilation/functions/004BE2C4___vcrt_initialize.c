/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be2c4
 * RVA: 0x4BE2C4
 * Ghidra symbol: __vcrt_initialize
 * Signature: undefined __vcrt_initialize(void)
 */

/* Library Function - Single Match
    __vcrt_initialize
   
   Library: Visual Studio 2019 Release */

undefined1 __vcrt_initialize(void)

{
  char cVar1;
  
  cVar1 = __vcrt_initialize_locks();
  if (cVar1 != '\0') {
    cVar1 = __vcrt_initialize_ptd();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_uninitialize_locks();
  }
  return 0;
}

