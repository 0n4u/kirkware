/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65d80
 * RVA: 0x265D80
 * Ghidra symbol: FUN_1e5dce65d80
 * Signature: undefined FUN_1e5dce65d80(void)
 */

void FUN_1e5dce65d80(longlong *param_1)

{
  char cVar1;
  
  if ((longlong *)*param_1 != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)*param_1 + 0x20))();
    if (cVar1 != '\0') {
      *param_1 = 0;
    }
  }
  return;
}

