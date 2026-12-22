/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffb440
 * RVA: 0x3FB440
 * Ghidra symbol: FUN_1e5dcffb440
 * Signature: undefined FUN_1e5dcffb440(void)
 */

void FUN_1e5dcffb440(longlong param_1,longlong *param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if (lVar1 != 0) {
    local_48 = *param_2 + param_3 / 1000;
    uStack_40._0_4_ = (int)param_2[1];
    uStack_40._0_4_ = ((int)param_3 + (int)(param_3 / 1000) * -1000) * 1000 + (int)uStack_40;
    uStack_40._4_4_ = (undefined4)((ulonglong)param_2[1] >> 0x20);
    if (999999 < (int)uStack_40) {
      local_48 = local_48 + 1;
      uStack_40._0_4_ = (int)uStack_40 + -1000000;
    }
    lVar4 = FUN_1e5dcc0eab0(param_1 + 0xdb0);
    while (lVar4 != 0) {
      lVar5 = FUN_1e5dcc0eaa0(lVar4);
      if (*(int *)(lVar5 + 0x30) == param_4) {
        FUN_1e5dcffdd10(lVar4);
        break;
      }
      lVar4 = FUN_1e5dcc50d80();
    }
    uVar7 = uStack_40;
    lVar5 = local_48;
    lVar4 = 0;
    lVar8 = (longlong)param_4 * 0x38 + param_1;
    *(longlong *)(lVar8 + 0xdf0) = local_48;
    *(undefined8 *)(lVar8 + 0xdf8) = uStack_40;
    *(int *)(lVar8 + 0xe00) = param_4;
    lVar6 = FUN_1e5dcc50d80(param_1 + 0xdb0);
    if (lVar6 != 0) {
      lVar6 = FUN_1e5dcc0eab0(param_1 + 0xdb0);
      while (lVar2 = lVar6, lVar2 != 0) {
        lVar6 = FUN_1e5dcc0eaa0(lVar2);
        local_48 = *(longlong *)(lVar8 + 0xdf0);
        uStack_40 = *(undefined8 *)(lVar8 + 0xdf8);
        local_38 = *(undefined4 *)(lVar6 + 0x20);
        uStack_34 = *(undefined4 *)(lVar6 + 0x24);
        uStack_30 = *(undefined4 *)(lVar6 + 0x28);
        uStack_2c = *(undefined4 *)(lVar6 + 0x2c);
        lVar6 = FUN_1e5dd010b70(&local_38,&local_48);
        if (0 < lVar6) break;
        lVar6 = FUN_1e5dcc50d80(lVar2);
        lVar4 = lVar2;
      }
    }
    FUN_1e5dcffdc90(param_1 + 0xdb0,lVar4,lVar8 + 0xdd0,lVar8 + 0xdd0);
    if ((*(longlong *)(param_1 + 0xd68) != 0) || (*(int *)(param_1 + 0xd70) != 0)) {
      local_38 = *(undefined4 *)(param_1 + 0xd68);
      uStack_34 = *(undefined4 *)(param_1 + 0xd6c);
      uStack_30 = *(undefined4 *)(param_1 + 0xd70);
      uStack_2c = *(undefined4 *)(param_1 + 0xd74);
      local_48 = lVar5;
      uStack_40 = uVar7;
      lVar4 = FUN_1e5dd010b70(&local_48,&local_38);
      if (0 < lVar4) {
        return;
      }
      iVar3 = FUN_1e5dd036be0(*(undefined8 *)(lVar1 + 0xf0),param_1 + 0xd78,lVar1 + 0xf0);
      if (iVar3 != 0) {
        FUN_1e5dcfe9190(param_1,"Internal error removing splay node = %d",iVar3);
      }
    }
    *(longlong *)(param_1 + 0xd68) = lVar5;
    *(undefined8 *)(param_1 + 0xd70) = uVar7;
    FUN_1e5dd036d30(param_1 + 0xd78,param_1);
    local_38 = *(undefined4 *)(param_1 + 0xd68);
    uStack_34 = *(undefined4 *)(param_1 + 0xd6c);
    uStack_30 = *(undefined4 *)(param_1 + 0xd70);
    uStack_2c = *(undefined4 *)(param_1 + 0xd74);
    uVar7 = FUN_1e5dd036ad0(&local_38,*(undefined8 *)(lVar1 + 0xf0),param_1 + 0xd78);
    *(undefined8 *)(lVar1 + 0xf0) = uVar7;
  }
  return;
}

