/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5f9f0
 * RVA: 0x5F9F0
 * Ghidra symbol: FUN_1e5dcc5f9f0
 * Signature: undefined FUN_1e5dcc5f9f0(void)
 */

undefined8 * FUN_1e5dcc5f9f0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  puVar2 = (undefined8 *)FUN_1e5dcc2a7f0(param_2,param_3,*puVar2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  *(undefined1 *)puVar2 = 0;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  return param_1;
}

