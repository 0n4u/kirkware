/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1220
 * RVA: 0x1B1220
 * Ghidra symbol: FUN_1e5dcdb1220
 * Signature: undefined FUN_1e5dcdb1220(void)
 */

undefined8 *
FUN_1e5dcdb1220(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,param_3[2] + 0x26,param_3,param_4,1);
  FUN_1e5dcc2a7f0(param_1,"incomplete UTF-8 string; last byte: 0x",0x26);
  puVar1 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc2a7f0(param_1,param_3,*puVar1);
  return param_1;
}

