/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64d90
 * RVA: 0x64D90
 * Ghidra symbol: FUN_1e5dcc64d90
 * Signature: undefined FUN_1e5dcc64d90(void)
 */

undefined1 FUN_1e5dcc64d90(longlong *param_1)

{
  char cVar1;
  
  if (*(int *)((longlong)param_1 + 0x94) != 10) {
    cVar1 = (**(code **)(*param_1 + 0x18))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

