/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb15d0
 * RVA: 0x1B15D0
 * Ghidra symbol: FUN_1e5dcdb15d0
 * Signature: undefined FUN_1e5dcdb15d0(void)
 */

undefined1 * FUN_1e5dcdb15d0(undefined2 *param_1,ulonglong param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  ulonglong local_res10;
  undefined4 local_res18 [4];
  longlong local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  int iStack_30;
  undefined4 uStack_2c;
  longlong local_28;
  int iStack_20;
  undefined4 uStack_1c;
  
  uVar7 = (uint)((ulonglong)param_3 >> 0x20);
  uVar6 = (undefined4)param_3;
  local_res10 = param_2;
  iVar1 = FUN_1e5dd0c5870(uVar6);
  if (iVar1 != 0) {
    uVar7 = uVar7 ^ 0x80000000;
    *(undefined1 *)param_1 = 0x2d;
    param_1 = (undefined2 *)((longlong)param_1 + 1);
  }
  if ((double)CONCAT44(uVar7,uVar6) == 0.0) {
    *param_1 = 0x2e30;
    puVar2 = (undefined1 *)((longlong)param_1 + 3);
    *(undefined1 *)(param_1 + 1) = 0x30;
  }
  else {
    local_res18[0] = 0;
    local_res10 = local_res10 & 0xffffffff00000000;
    uVar4 = CONCAT44(uVar7,uVar6) & 0xfffffffffffff;
    if (uVar7 >> 0x14 == 0) {
      iStack_60 = -0x432;
      local_48 = uVar4;
    }
    else {
      iStack_60 = (uVar7 >> 0x14) - 0x433;
      local_48 = uVar4 + 0x10000000000000;
    }
    if ((uVar4 == 0) && (1 < uVar7 >> 0x14)) {
      cVar3 = (char)iStack_60 + -2;
      lVar5 = local_48 * 4;
    }
    else {
      lVar5 = local_48 * 2;
      cVar3 = (char)iStack_60 + -1;
    }
    iStack_50 = iStack_60 + -1;
    local_78 = local_48 * 2 + 1;
    do {
      iStack_50 = iStack_50 + -1;
      local_78 = local_78 * 2;
    } while (-1 < local_78);
    lVar5 = lVar5 + -1 << (cVar3 - (char)iStack_50 & 0x3fU);
    do {
      iStack_60 = iStack_60 + -1;
      local_48 = local_48 * 2;
    } while (-1 < (longlong)local_48);
    uStack_3c = uStack_4c;
    uStack_2c = uStack_4c;
    uStack_1c = uStack_4c;
    uStack_70 = CONCAT44(uStack_4c,iStack_50);
    local_38._0_4_ = (undefined4)lVar5;
    local_38._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
    uStack_5c = uStack_4c;
    local_58 = (undefined4)local_38;
    uStack_54 = local_38._4_4_;
    iStack_40 = iStack_60;
    local_38 = lVar5;
    iStack_30 = iStack_50;
    local_28 = local_78;
    iStack_20 = iStack_50;
    local_68 = local_48;
    FUN_1e5dcd91b60(param_1,local_res18,&local_res10,&local_58,&local_68,&local_78);
    puVar2 = (undefined1 *)FUN_1e5dcd91da0(param_1,local_res18[0],local_res10 & 0xffffffff);
  }
  return puVar2;
}

