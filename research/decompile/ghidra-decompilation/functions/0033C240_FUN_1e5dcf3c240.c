/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c240
 * RVA: 0x33C240
 * Ghidra symbol: FUN_1e5dcf3c240
 * Signature: undefined FUN_1e5dcf3c240(void)
 */

undefined1 * FUN_1e5dcf3c240(undefined1 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4();
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  uVar1 = param_2[1];
  *puVar2 = *param_2;
  puVar2[1] = uVar1;
  uVar1 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar1;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined8 **)(param_1 + 8) = puVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

