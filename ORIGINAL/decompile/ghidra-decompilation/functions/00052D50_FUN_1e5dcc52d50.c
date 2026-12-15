/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc52d50
 * RVA: 0x52D50
 * Ghidra symbol: FUN_1e5dcc52d50
 * Signature: undefined FUN_1e5dcc52d50(void)
 */

undefined8
FUN_1e5dcc52d50(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 local_20;
  code *local_18;
  undefined8 local_10;
  
  local_20 = 0;
  local_18 = DAT_1e5dd3ea2d8;
  local_10 = (*DAT_1e5dd3ea2d8)(param_2,param_3,&local_20,param_4,0);
  FUN_1e5dcc36c90(param_1,local_10,local_20);
  return param_1;
}

