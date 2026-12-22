/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1150
 * RVA: 0x1B1150
 * Ghidra symbol: FUN_1e5dcdb1150
 * Signature: undefined FUN_1e5dcdb1150(void)
 */

undefined8 *
FUN_1e5dcdb1150(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
               undefined8 *param_5)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(0,param_5[2] + 0x20 + param_3[2],param_3,param_4,1);
  FUN_1e5dcc2a7f0(param_1,"invalid UTF-8 byte at index ",0x1c);
  puVar1 = param_3 + 2;
  if (0xf < (ulonglong)param_3[3]) {
    param_3 = (undefined8 *)*param_3;
  }
  FUN_1e5dcc2a7f0(param_1,param_3,*puVar1);
  FUN_1e5dcc2a7f0(param_1,&DAT_1e5dd26d224,4);
  puVar1 = param_5 + 2;
  if (0xf < (ulonglong)param_5[3]) {
    param_5 = (undefined8 *)*param_5;
  }
  FUN_1e5dcc2a7f0(param_1,param_5,*puVar1);
  return param_1;
}

