/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdace80
 * RVA: 0x1ACE80
 * Ghidra symbol: FUN_1e5dcdace80
 * Signature: undefined FUN_1e5dcdace80(void)
 */

undefined1 *
FUN_1e5dcdace80(undefined1 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined1 *local_res8;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_res8 = param_1;
  FUN_1e5dcc454c0(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_1e5dcc0ca90(puVar1,param_2,lVar2,param_4,&local_res8,puVar1);
  *(undefined8 **)(param_1 + 8) = puVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return param_1;
}

