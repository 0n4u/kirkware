/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c6d68
 * RVA: 0x4C6D68
 * Ghidra symbol: FUN_1e5dd0c6d68
 * Signature: undefined FUN_1e5dd0c6d68(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dd0c6d68(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_58;
  undefined8 *local_50;
  longlong local_48 [2];
  undefined1 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined4 local_1c;
  char local_18;
  undefined4 local_14;
  char local_10;
  
  local_48[0] = 0;
  local_20 = DAT_1e5dd3e5c90 == 0;
  local_38 = 0;
  local_18 = '\0';
  local_10 = '\0';
  if ((bool)local_20) {
    local_30 = PTR_PTR_1e5dd2f93f8._0_4_;
    uStack_2c = PTR_PTR_1e5dd2f93f8._4_4_;
    uStack_28 = _DAT_1e5dd2f9400;
    uStack_24 = uRam000001e5dd2f9404;
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = param_1;
  }
  local_58 = param_1;
  local_50 = param_2;
  uVar1 = FUN_1e5dd0c5fa8(local_48,&local_58,param_3,1);
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x20) = local_1c;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  return uVar1;
}

