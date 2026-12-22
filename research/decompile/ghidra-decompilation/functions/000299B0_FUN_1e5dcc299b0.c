/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc299b0
 * RVA: 0x299B0
 * Ghidra symbol: FUN_1e5dcc299b0
 * Signature: undefined FUN_1e5dcc299b0(void)
 */

void FUN_1e5dcc299b0(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 local_28 [32];
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 == *(undefined8 **)(param_1 + 0x10)) {
    FUN_1e5dcc2a930(param_1,puVar1,param_2,param_3);
  }
  else {
    uVar2 = FUN_1e5dcc0f400(local_28,param_3);
    *puVar1 = *param_2;
    FUN_1e5dcc0f400(puVar1 + 1,uVar2);
    FUN_1e5dcc10ce0(uVar2);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
  }
  return;
}

