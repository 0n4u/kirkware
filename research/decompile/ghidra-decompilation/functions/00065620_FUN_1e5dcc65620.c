/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc65620
 * RVA: 0x65620
 * Ghidra symbol: FUN_1e5dcc65620
 * Signature: undefined FUN_1e5dcc65620(void)
 */

undefined1 FUN_1e5dcc65620(longlong *param_1)

{
  char cVar1;
  
  if (*(int *)((longlong)param_1 + 100) != -5) {
    cVar1 = (**(code **)(*param_1 + 0x18))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

