/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6bb70
 * RVA: 0x26BB70
 * Ghidra symbol: FUN_1e5dce6bb70
 * Signature: undefined FUN_1e5dce6bb70(void)
 */

undefined1 FUN_1e5dce6bb70(longlong param_1,undefined1 param_2)

{
  char cVar1;
  
  *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 8;
  cVar1 = FUN_1e5dce6a330();
  if (cVar1 != '\0') {
    while (*(char *)(param_1 + 0xe6) == '\0') {
      cVar1 = FUN_1e5dce6a330(param_1,param_2);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    FUN_1e5dce6a330(param_1,param_2);
  }
  return 0;
}

