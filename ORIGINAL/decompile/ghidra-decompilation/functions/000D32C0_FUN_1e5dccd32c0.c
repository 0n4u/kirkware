/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd32c0
 * RVA: 0xD32C0
 * Ghidra symbol: FUN_1e5dccd32c0
 * Signature: undefined FUN_1e5dccd32c0(void)
 */

void FUN_1e5dccd32c0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_1e5dcc10ce0(param_1 + 0x110);
  FUN_1e5dcc2a450(param_1 + 0xf0);
  plVar1 = *(longlong **)(param_1 + 0xe8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0xb0));
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  FUN_1e5dcc10ce0(param_1 + 0x90);
  FUN_1e5dcc10ce0(param_1 + 0x68);
  FUN_1e5dcc10ce0(param_1 + 0x40);
  FUN_1e5dcc10ce0(param_1 + 0x20);
  FUN_1e5dcc10ce0(param_1);
  return;
}

