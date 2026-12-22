/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b1c60
 * RVA: 0x4B1C60
 * Ghidra symbol: FUN_1e5dd0b1c60
 * Signature: undefined FUN_1e5dd0b1c60(void)
 */

undefined8 * FUN_1e5dd0b1c60(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *local_res18 [2];
  
  *param_1 = &PTR_FUN_1e5dd1f3940;
  *(undefined4 *)(param_1 + 1) = param_2;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_1e5dd0a02b0(param_1 + 2,2);
  puVar2 = (undefined8 *)FUN_1e5dd0b81c0(local_res18);
  uVar1 = *puVar2;
  *puVar2 = 0;
  param_1[0xc] = uVar1;
  if (local_res18[0] != (undefined8 *)0x0) {
    (**(code **)*local_res18[0])(local_res18[0],1);
  }
  return param_1;
}

