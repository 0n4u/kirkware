/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc23f30
 * RVA: 0x23F30
 * Ghidra symbol: FUN_1e5dcc23f30
 * Signature: undefined FUN_1e5dcc23f30(void)
 */

undefined8 FUN_1e5dcc23f30(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  puVar1 = (undefined4 *)param_1[1];
  local_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  uStack_1c = puVar1[3];
  local_18 = puVar1[4];
  FUN_1e5dcc266b0(param_2,*(undefined8 *)*param_1,param_3,&local_28,((undefined8 *)*param_1)[3]);
  return param_2;
}

