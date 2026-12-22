/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7bb00
 * RVA: 0x7BB00
 * Ghidra symbol: FUN_1e5dcc7bb00
 * Signature: undefined FUN_1e5dcc7bb00(void)
 */

undefined8 * FUN_1e5dcc7bb00(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_1e5dcc2e9f0(local_18,&local_18);
  *param_1 = &PTR_FUN_1e5dd2635b8;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 7;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 7;
  *(undefined2 *)(param_1 + 9) = 0;
  pcVar1 = "Unknown exception";
  if ((char *)param_1[1] != (char *)0x0) {
    pcVar1 = (char *)param_1[1];
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (pcVar1[lVar2] != '\0');
  FUN_1e5dcc0ca90();
  return param_1;
}

