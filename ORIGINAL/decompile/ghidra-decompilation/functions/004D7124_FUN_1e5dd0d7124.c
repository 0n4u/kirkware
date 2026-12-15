/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d7124
 * RVA: 0x4D7124
 * Ghidra symbol: FUN_1e5dd0d7124
 * Signature: undefined FUN_1e5dd0d7124(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dd0d7124(void)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_stack_00000030;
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
  if (in_stack_00000030 == (undefined4 *)0x0) {
    uVar1 = PTR_PTR_1e5dd2f93f8._0_4_;
    uVar3 = PTR_PTR_1e5dd2f93f8._4_4_;
    uVar4 = _DAT_1e5dd2f9400;
    uVar5 = uRam000001e5dd2f9404;
    if (DAT_1e5dd3e5c90 != 0) goto LAB_1e5dd0d7172;
  }
  else {
    uVar1 = *in_stack_00000030;
    uVar3 = in_stack_00000030[1];
    uVar4 = in_stack_00000030[2];
    uVar5 = in_stack_00000030[3];
  }
  local_20 = '\x01';
  local_30 = uVar1;
  uStack_2c = uVar3;
  uStack_28 = uVar4;
  uStack_24 = uVar5;
LAB_1e5dd0d7172:
  uVar1 = FUN_1e5dd0d6cd0();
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

