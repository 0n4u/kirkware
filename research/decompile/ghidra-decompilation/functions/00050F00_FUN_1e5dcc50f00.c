/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50f00
 * RVA: 0x50F00
 * Ghidra symbol: FUN_1e5dcc50f00
 * Signature: undefined FUN_1e5dcc50f00(void)
 */

void FUN_1e5dcc50f00(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  if (plVar1 != (longlong *)0x0) {
    FUN_1e5dcc49aa0(plVar1,*param_1,*(undefined8 *)(*plVar1 + 8));
    thunk_FUN_1e5dcd2e250(*plVar1,0x50);
    return;
  }
  return;
}

