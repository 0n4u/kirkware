/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67130
 * RVA: 0x367130
 * Ghidra symbol: FUN_1e5dcf67130
 * Signature: undefined FUN_1e5dcf67130(void)
 */

undefined8 * FUN_1e5dcf67130(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined1 local_20 [24];
  
  local_48 = (char *)*param_3;
  uStack_40 = *(undefined4 *)(param_3 + 1);
  uStack_3c = *(undefined4 *)((longlong)param_3 + 0xc);
  uVar3 = FUN_1e5dcf673a0((ulonglong *)(param_2 + 8),&local_48);
  uVar2 = local_28._4_4_;
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  if (-1 < (int)uVar3) {
    uVar4 = *(ulonglong *)(param_2 + 8);
    if ((longlong)uVar4 < 0) {
      if ((int)uVar4 <= (int)uVar3) goto LAB_1e5dcf671c5;
      puVar1 = (undefined4 *)(*(longlong *)(param_2 + 0x10) + (longlong)(int)uVar3 * 0x18);
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar7 = puVar1[2];
      uVar8 = puVar1[3];
      local_28 = *(ulonglong *)(*(longlong *)(param_2 + 0x10) + 0x10 + (longlong)(int)uVar3 * 0x18);
    }
    else {
      if ((0xe < uVar3) ||
         (uVar4 = uVar4 >> ((char)uVar3 * '\x04' & 0x3fU),
         local_28 = CONCAT44(uVar2,(int)uVar4) & 0xffffffff0000000f, (uVar4 & 0xf) == 0))
      goto LAB_1e5dcf671c5;
      puVar1 = (undefined4 *)(*(longlong *)(param_2 + 0x10) + (longlong)(int)uVar3 * 0x10);
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar7 = puVar1[2];
      uVar8 = puVar1[3];
    }
    local_38 = (undefined **)CONCAT44(uVar6,uVar5);
    uStack_30 = CONCAT44(uVar8,uVar7);
  }
LAB_1e5dcf671c5:
  *param_1 = local_38;
  param_1[1] = uStack_30;
  param_1[2] = local_28;
  if (*(int *)(param_1 + 2) != 0) {
    return param_1;
  }
  local_38 = &PTR_FUN_1e5dd190d98;
  uStack_30 = 0;
  local_28 = 0;
  local_48 = "argument not found";
  uStack_40 = CONCAT31(uStack_40._1_3_,1);
  FUN_1e5dd0bd930(&local_48,&uStack_30);
  local_38 = &PTR_FUN_1e5dd191608;
  FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
}

