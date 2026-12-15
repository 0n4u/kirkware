/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc22ec0
 * RVA: 0x22EC0
 * Ghidra symbol: FUN_1e5dcc22ec0
 * Signature: undefined FUN_1e5dcc22ec0(void)
 */

void FUN_1e5dcc22ec0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong local_res8;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  longlong local_38;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  longlong *local_18;
  
  FUN_1e5dcc239b0(&local_78,param_1 + 4,param_2);
  if ((char)local_78 == '\r') {
    lVar1 = *param_1;
    *param_1 = param_3;
    param_1[1] = param_1[1] + (lVar1 - param_3);
  }
  local_30 = param_1[5];
  lStack_28 = param_1[6];
  local_38 = param_1[4];
  local_20 = param_1[7];
  local_58 = local_78;
  uStack_54 = uStack_74;
  uStack_50 = uStack_70;
  uStack_4c = uStack_6c;
  local_48 = local_68;
  local_18 = param_1;
  FUN_1e5dcc22f70(&local_58,&local_res8,&local_38);
  param_1[4] = local_res8;
  return;
}

