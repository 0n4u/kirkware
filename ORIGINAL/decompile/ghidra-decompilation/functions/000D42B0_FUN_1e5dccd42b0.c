/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd42b0
 * RVA: 0xD42B0
 * Ghidra symbol: FUN_1e5dccd42b0
 * Signature: undefined FUN_1e5dccd42b0(void)
 */

void FUN_1e5dccd42b0(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    FUN_1e5dcc630e0(plVar1,*param_1,*(undefined8 *)(*plVar1 + 8));
    thunk_FUN_1e5dcd2e250(*plVar1,0x48);
    return;
  }
  return;
}

