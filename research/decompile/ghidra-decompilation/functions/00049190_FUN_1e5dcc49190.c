/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49190
 * RVA: 0x49190
 * Ghidra symbol: FUN_1e5dcc49190
 * Signature: undefined FUN_1e5dcc49190(void)
 */

undefined1 * FUN_1e5dcc49190(undefined1 *param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  puVar1 = (undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *puVar1;
  *puVar1 = uVar3;
  FUN_1e5dcc454c0(puVar1,*param_2);
  return param_1;
}

