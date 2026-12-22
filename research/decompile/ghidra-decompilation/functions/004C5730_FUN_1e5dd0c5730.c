/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c5730
 * RVA: 0x4C5730
 * Ghidra symbol: FUN_1e5dd0c5730
 * Signature: undefined FUN_1e5dd0c5730(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1e5dd0c5730(undefined8 param_1,undefined1 *param_2,longlong param_3,longlong param_4,
                   undefined4 *param_5)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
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
  local_38 = 0;
  local_20 = '\0';
  local_18 = '\0';
  local_10 = '\0';
  if (param_5 == (undefined4 *)0x0) {
    uVar3 = PTR_PTR_1e5dd2f93f8._0_4_;
    uVar4 = PTR_PTR_1e5dd2f93f8._4_4_;
    uVar5 = _DAT_1e5dd2f9400;
    uVar6 = uRam000001e5dd2f9404;
    if (DAT_1e5dd3e5c90 == 0) goto LAB_1e5dd0c577d;
  }
  else {
    uVar3 = *param_5;
    uVar4 = param_5[1];
    uVar5 = param_5[2];
    uVar6 = param_5[3];
LAB_1e5dd0c577d:
    local_20 = '\x01';
    local_30 = uVar3;
    uStack_2c = uVar4;
    uStack_28 = uVar5;
    uStack_24 = uVar6;
  }
  if (((param_4 == 0) || (param_2 == (undefined1 *)0x0)) || (param_3 == 0)) {
    local_1c = 0x16;
  }
  else {
    iVar1 = FUN_1e5dd0c24a0();
    if (iVar1 < 0) {
      *param_2 = 0;
    }
    if (iVar1 != -2) goto LAB_1e5dd0c57ee;
    local_1c = 0x22;
  }
  local_18 = '\x01';
  FUN_1e5dd0c1f1c(0,0,0,0,0,local_48);
  iVar1 = -1;
LAB_1e5dd0c57ee:
  uVar3 = local_1c;
  if (local_20 == '\x02') {
    *(uint *)(local_48[0] + 0x3a8) = *(uint *)(local_48[0] + 0x3a8) & 0xfffffffd;
  }
  if (local_18 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x20) = uVar3;
  }
  if (local_10 != '\0') {
    lVar2 = FUN_1e5dd0c1be8(local_48);
    *(undefined4 *)(lVar2 + 0x24) = local_14;
  }
  return iVar1;
}

