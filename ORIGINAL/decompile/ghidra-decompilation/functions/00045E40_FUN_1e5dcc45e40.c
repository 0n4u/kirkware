/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc45e40
 * RVA: 0x45E40
 * Ghidra symbol: FUN_1e5dcc45e40
 * Signature: undefined FUN_1e5dcc45e40(void)
 */

void FUN_1e5dcc45e40(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcc454c0(param_1 + 0xc0,*(undefined1 *)(param_1 + 0xb8));
  plVar1 = *(longlong **)(param_1 + 0xa8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x70));
    *(undefined8 *)(param_1 + 0xa8) = 0;
  }
  FUN_1e5dcc2e490(param_1 + 0x40);
  FUN_1e5dcc2e490(param_1 + 0x20);
  FUN_1e5dcc0e9c0(param_1 + 8);
  return;
}

