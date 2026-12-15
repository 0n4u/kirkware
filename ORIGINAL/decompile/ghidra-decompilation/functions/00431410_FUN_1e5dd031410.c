/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd031410
 * RVA: 0x431410
 * Ghidra symbol: FUN_1e5dd031410
 * Signature: undefined FUN_1e5dd031410(void)
 */

ulonglong FUN_1e5dd031410(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_68 = 0;
  uStack_60 = 0;
  local_18 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar1 = FUN_1e5dd030c20(0,&local_68);
  if ((int)uVar1 == 0) {
    FUN_1e5dd0303f0(param_2);
    *param_2 = local_68;
    param_2[1] = uStack_60;
    param_2[2] = local_58;
    param_2[3] = uStack_50;
    param_2[4] = local_48;
    param_2[5] = uStack_40;
    param_2[6] = local_38;
    param_2[7] = uStack_30;
    param_2[8] = local_28;
    param_2[9] = uStack_20;
    param_2[10] = local_18;
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

