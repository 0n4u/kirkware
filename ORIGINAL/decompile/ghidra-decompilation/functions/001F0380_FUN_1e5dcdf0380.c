/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0380
 * RVA: 0x1F0380
 * Ghidra symbol: FUN_1e5dcdf0380
 * Signature: undefined FUN_1e5dcdf0380(void)
 */

void FUN_1e5dcdf0380(longlong *param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcc10ce0(param_1 + 0x13);
  FUN_1e5dcc10990(param_1 + 0x10);
  FUN_1e5dcddfe30(param_1 + 9);
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}

