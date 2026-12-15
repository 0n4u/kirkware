/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce7130
 * RVA: 0xE7130
 * Ghidra symbol: FUN_1e5dcce7130
 * Signature: undefined FUN_1e5dcce7130(void)
 */

undefined8 * FUN_1e5dcce7130(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *local_68;
  undefined8 **local_60;
  undefined8 *local_58;
  undefined1 local_50 [80];
  
  *param_1 = &PTR_LAB_1e5dd267770;
  FUN_1e5dcc0f400(param_1 + 1,param_2);
  FUN_1e5dcce8780(param_1 + 5,param_2);
  FUN_1e5dcce8910(param_1 + 9,param_2);
  FUN_1e5dcce8af0(param_1 + 0xd,param_2);
  FUN_1e5dcd029d0(param_1 + 0x11);
  FUN_1e5dd0a7260(param_1 + 0x13);
  param_1[0xf8] = 0;
  FUN_1e5dcc077b0(param_1 + 0xf9);
  FUN_1e5dcc12f10(param_1 + 0x103);
  FUN_1e5dd0aaae0(param_1 + 0x13,param_1 + 1);
  FUN_1e5dd0a9f40(param_1 + 0x13);
  FUN_1e5dd0aa9c0(param_1 + 0x13,0x1e);
  FUN_1e5dd0aa8c0(param_1 + 0x13,0xf);
  FUN_1e5dd0a9f30(param_1 + 0x13);
  local_58 = param_1 + 0x13;
  local_60 = &local_68;
  local_68 = param_1;
  FUN_1e5dccfe750(local_50,local_60);
  FUN_1e5dd0aa9b0(local_58,local_50);
  FUN_1e5dcc2faa0(local_50);
  return param_1;
}

