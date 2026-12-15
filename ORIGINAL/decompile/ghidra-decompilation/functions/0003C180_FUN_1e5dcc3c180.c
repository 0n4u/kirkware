/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c180
 * RVA: 0x3C180
 * Ghidra symbol: FUN_1e5dcc3c180
 * Signature: undefined FUN_1e5dcc3c180(void)
 */

void FUN_1e5dcc3c180(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcc10ce0(param_1 + 0x80);
  plVar1 = *(longlong **)(param_1 + 0x60);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  FUN_1e5dcc10ce0(param_1);
  return;
}

