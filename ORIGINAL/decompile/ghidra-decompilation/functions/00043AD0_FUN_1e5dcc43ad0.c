/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc43ad0
 * RVA: 0x43AD0
 * Ghidra symbol: FUN_1e5dcc43ad0
 * Signature: undefined FUN_1e5dcc43ad0(void)
 */

void FUN_1e5dcc43ad0(longlong *param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcc10ce0(param_1 + 0x13);
  FUN_1e5dcc10990(param_1 + 0x10);
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}

