/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad250
 * RVA: 0x1AD250
 * Ghidra symbol: FUN_1e5dcdad250
 * Signature: undefined FUN_1e5dcdad250(void)
 */

undefined1 *
FUN_1e5dcdad250(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res10;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_res10 = param_2;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_1e5dcc0ca90(puVar1,"world_clicking_normal",0x15,param_4,&local_res10,puVar1);
  *(undefined8 **)(param_1 + 8) = puVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

