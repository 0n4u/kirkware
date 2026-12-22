/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc49930
 * RVA: 0x49930
 * Ghidra symbol: FUN_1e5dcc49930
 * Signature: undefined FUN_1e5dcc49930(void)
 */

undefined8 *
FUN_1e5dcc49930(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 param_5,undefined8 *param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(param_1,param_4[2] + 0xd + param_2[2] + param_6[2] + param_7[2],param_3,param_4,1)
  ;
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc2a7f0(param_1,param_2,*puVar1);
  FUN_1e5dcc2a7f0(param_1,"parse error",0xb);
  puVar1 = param_4 + 2;
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  FUN_1e5dcc2a7f0(param_1,param_4,*puVar1);
  FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd2477b0,2);
  puVar1 = param_6 + 2;
  if (0xf < (ulonglong)param_6[3]) {
    param_6 = (undefined8 *)*param_6;
  }
  FUN_1e5dcc2a7f0(param_1,param_6,*puVar1);
  puVar1 = param_7 + 2;
  if (0xf < (ulonglong)param_7[3]) {
    param_7 = (undefined8 *)*param_7;
  }
  FUN_1e5dcc2a7f0(param_1,param_7,*puVar1);
  return param_1;
}

