/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2faa0
 * RVA: 0x2FAA0
 * Ghidra symbol: FUN_1e5dcc2faa0
 * Signature: undefined FUN_1e5dcc2faa0(void)
 */

void FUN_1e5dcc2faa0(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}

