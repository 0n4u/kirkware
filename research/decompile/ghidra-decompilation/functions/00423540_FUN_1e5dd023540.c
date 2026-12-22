/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023540
 * RVA: 0x423540
 * Ghidra symbol: FUN_1e5dd023540
 * Signature: undefined FUN_1e5dd023540(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dd023540(longlong param_1,int param_2,char param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 *local_res8;
  
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  if (99 < param_2 - 200U) {
    FUN_1e5dcfe90a0(param_1,"Couldn\'t set desired mode");
    return 0x11;
  }
  if (param_2 != 200) {
    FUN_1e5dcfe9190(param_1,"Got a %03d response code instead of the assumed 200",param_2);
  }
  if (param_3 == '\x13') {
    iVar3 = FUN_1e5dd023260(param_1,uVar9);
  }
  else {
    if (param_3 == '\x14') {
      lVar1 = *(longlong *)(param_1 + 0x18);
      puVar7 = (undefined1 *)0x0;
      if ((*(char *)(param_1 + 0x6dc) == '\x02') && (**(longlong **)(param_1 + 0x1c8) != 0)) {
        local_res8 = (undefined1 *)0x0;
        iVar3 = FUN_1e5dcfe5f00(**(longlong **)(param_1 + 0x1c8),0,&local_res8,0,3);
        if (iVar3 != 0) {
          return iVar3;
        }
        lVar4 = FUN_1e5dd0be0f0(local_res8,0x2f);
        if (lVar4 == 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
          puVar7 = (undefined1 *)0x0;
        }
        else {
          lVar5 = 1;
          if (lVar4 - (longlong)local_res8 != 0) {
            lVar5 = lVar4 - (longlong)local_res8;
          }
          local_res8[lVar5] = 0;
          puVar7 = local_res8;
        }
      }
      puVar6 = *(undefined **)(param_1 + 0x7e0);
      if ((puVar6 == (undefined *)0x0) &&
         (puVar6 = &DAT_1e5dd1b844c, *(char *)(param_1 + 0x1365) != '\0')) {
        puVar6 = &DAT_1e5dd1b99a8;
      }
      puVar8 = &DAT_1e5dd243c45;
      puVar2 = &DAT_1e5dd243c45;
      if (puVar7 != (undefined1 *)0x0) {
        puVar8 = &DAT_1e5dd261c38;
        puVar2 = puVar7;
      }
      lVar4 = FUN_1e5dcfe99d0("%s%s%s",puVar6,puVar8,puVar2);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar7);
      if (lVar4 != 0) {
        iVar3 = FUN_1e5dd03e590(param_1,lVar1 + 0x698,&DAT_1e5dd24786c,lVar4);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
        if (iVar3 == 0) {
          FUN_1e5dd0211d0(param_1,0x1f);
          return 0;
        }
        return iVar3;
      }
      return 0x1b;
    }
    if (param_3 == '\x15') {
      uVar9 = 0xd;
    }
    else {
      if (param_3 != '\x16') {
        return 0;
      }
      uVar9 = 0xe;
    }
    iVar3 = FUN_1e5dd022da0(param_1,1,uVar9);
  }
  return iVar3;
}

