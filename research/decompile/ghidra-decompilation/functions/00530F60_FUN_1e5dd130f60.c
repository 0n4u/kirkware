/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130f60
 * RVA: 0x530F60
 * Ghidra symbol: FUN_1e5dd130f60
 * Signature: undefined FUN_1e5dd130f60(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd130f60(int *param_1,int *param_2)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88;
  local_68 = *(undefined8 *)param_1;
  uStack_60 = *(undefined8 *)(param_1 + 2);
  local_58 = *(undefined8 *)(param_1 + 4);
  uStack_50 = *(undefined8 *)(param_1 + 6);
  lVar2 = 10;
  local_48 = *(undefined8 *)(param_1 + 8);
  uStack_40 = *(undefined8 *)(param_1 + 10);
  local_38 = *(undefined8 *)(param_1 + 0xc);
  uStack_30 = *(undefined8 *)(param_1 + 0xe);
  do {
    FUN_1e5dd1310b0(&local_68);
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  if ((param_1 + 0xf < &local_68) || (lVar2 = 0, (int *)((longlong)&uStack_30 + 4U) < param_1)) {
    local_68 = CONCAT44(param_1[1] + local_68._4_4_,*param_1 + (int)local_68);
    uStack_60 = CONCAT44(param_1[3] + uStack_60._4_4_,param_1[2] + (int)uStack_60);
    local_58 = CONCAT44(param_1[5] + local_58._4_4_,param_1[4] + (int)local_58);
    uStack_50 = CONCAT44(param_1[7] + uStack_50._4_4_,param_1[6] + (int)uStack_50);
    local_48 = CONCAT44(param_1[9] + local_48._4_4_,param_1[8] + (int)local_48);
    uStack_40 = CONCAT44(param_1[0xb] + uStack_40._4_4_,param_1[10] + (int)uStack_40);
    local_38 = CONCAT44(param_1[0xd] + local_38._4_4_,param_1[0xc] + (int)local_38);
    uStack_30 = CONCAT44(param_1[0xf] + uStack_30._4_4_,param_1[0xe] + (int)uStack_30);
  }
  else {
    do {
      piVar1 = (int *)((longlong)&local_68 + lVar2 * 4);
      *piVar1 = *piVar1 + param_1[lVar2];
      lVar2 = lVar2 + 1;
    } while (lVar2 < 0x10);
  }
  *param_2 = (int)local_68;
  param_2[1] = local_68._4_4_;
  param_2[2] = (int)uStack_60;
  param_2[3] = uStack_60._4_4_;
  param_2[4] = (int)local_58;
  param_2[5] = local_58._4_4_;
  param_2[6] = (int)uStack_50;
  param_2[7] = uStack_50._4_4_;
  param_2[8] = (int)local_48;
  param_2[9] = local_48._4_4_;
  param_2[10] = (int)uStack_40;
  param_2[0xb] = uStack_40._4_4_;
  param_2[0xc] = (int)local_38;
  param_2[0xd] = local_38._4_4_;
  param_2[0xe] = (int)uStack_30;
  param_2[0xf] = uStack_30._4_4_;
  FUN_1e5dd1016b0(&local_68,0x40);
  return;
}

