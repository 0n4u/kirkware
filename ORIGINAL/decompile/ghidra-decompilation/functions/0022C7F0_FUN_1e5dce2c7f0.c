/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2c7f0
 * RVA: 0x22C7F0
 * Ghidra symbol: FUN_1e5dce2c7f0
 * Signature: undefined FUN_1e5dce2c7f0(void)
 */

void FUN_1e5dce2c7f0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    FUN_1e5dce2c760(plVar1,*param_1,*(undefined8 *)(*plVar1 + 8));
    thunk_FUN_1e5dcd2e250(*plVar1,0x68);
    return;
  }
  return;
}

