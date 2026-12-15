/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a400
 * RVA: 0x23A400
 * Ghidra symbol: FUN_1e5dce3a400
 * Signature: undefined FUN_1e5dce3a400(void)
 */

void FUN_1e5dce3a400(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  
  *param_1 = &PTR_FUN_1e5dd271628;
  plVar1 = (longlong *)param_1[3];
  for (plVar3 = (longlong *)param_1[2]; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    puVar2 = (undefined8 *)*plVar3;
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1e5dcc3df40(puVar2 + 10);
      *puVar2 = &PTR_FUN_1e5dd270f88;
      FUN_1e5dce39c40(puVar2);
      thunk_FUN_1e5dcd2e250(puVar2,0x68);
    }
  }
  FUN_1e5dcc0e9c0(param_1 + 5);
  FUN_1e5dcc0e9c0(param_1 + 2);
  *param_1 = &PTR_FUN_1e5dd271468;
  return;
}

