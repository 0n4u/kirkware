/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0be310
 * RVA: 0x4BE310
 * Ghidra symbol: __vcrt_uninitialize
 * Signature: undefined __vcrt_uninitialize(void)
 */

/* Library Function - Single Match
    __vcrt_uninitialize
   
   Library: Visual Studio 2019 Release */

undefined1 __vcrt_uninitialize(char param_1)

{
  if (param_1 == '\0') {
    FUN_1e5dd0be564();
    __vcrt_uninitialize_locks();
  }
  return 1;
}

