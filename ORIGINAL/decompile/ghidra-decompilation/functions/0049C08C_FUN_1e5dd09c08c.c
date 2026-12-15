/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c08c
 * RVA: 0x49C08C
 * Ghidra symbol: FUN_1e5dd09c08c
 * Signature: undefined FUN_1e5dd09c08c(void)
 */

undefined1 FUN_1e5dd09c08c(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_1e5dd3e41e0 = 1;
  }
  FUN_1e5dd09cd50();
  cVar1 = __vcrt_initialize();
  if (cVar1 != '\0') {
    cVar1 = FUN_1e5dd0d95c4();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_uninitialize(0);
  }
  return 0;
}

