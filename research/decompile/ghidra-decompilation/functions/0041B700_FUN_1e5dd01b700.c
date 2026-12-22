/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01b700
 * RVA: 0x41B700
 * Ghidra symbol: FUN_1e5dd01b700
 * Signature: undefined FUN_1e5dd01b700(void)
 */

int FUN_1e5dd01b700(longlong param_1,undefined1 *param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  bVar3 = false;
  puVar2 = *(undefined4 **)(param_1 + 0x1c8);
  if (*(char *)(param_1 + 0x1ea) != '\0') {
    *puVar2 = 1;
  }
  *param_3 = 0;
  if ((((*(longlong *)(puVar2 + 2) != 0) && (*(longlong *)(lVar1 + 0x780) != 0)) &&
      (iVar5 = FUN_1e5dcfe83b0(), iVar5 != 0)) &&
     (((*(longlong *)(puVar2 + 4) == 0 || (*(longlong *)(lVar1 + 0x788) == 0)) ||
      (iVar5 = FUN_1e5dcfe83b0(), iVar5 != 0)))) {
    bVar3 = true;
  }
  if ((*(char *)(param_1 + 0x1369) != '\0') || (*(int *)(param_1 + 0x358) != 0)) {
    lVar6 = *(longlong *)(param_1 + 0x1c8);
    if (*(longlong *)(lVar6 + 8) == 0) {
      FUN_1e5dcfe90a0(param_1,"Cannot APPEND without a mailbox.");
      return 3;
    }
    if (*(int *)(param_1 + 0x358) == 0) {
      iVar5 = FUN_1e5dcfe76c0(param_1,*(undefined8 *)(param_1 + 0x1160));
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    else {
      *(uint *)(param_1 + 0x35c) = *(uint *)(param_1 + 0x35c) & 0xfffffffd;
      FUN_1e5dcfe0c80(param_1 + 0x348,*(undefined8 *)(param_1 + 0x338),0);
      iVar5 = FUN_1e5dcfe0060(param_1,param_1 + 0x348,0,0,0);
      if ((iVar5 != 0) ||
         (((lVar7 = FUN_1e5dd032ca0(param_1,"Mime-Version",0xc), lVar7 == 0 &&
           (iVar5 = FUN_1e5dcfdfe10(param_1 + 0x390,"Mime-Version: 1.0"), iVar5 != 0)) ||
          (iVar5 = FUN_1e5dcfdfd70(param_1,param_1 + 0x348), iVar5 != 0)))) goto LAB_1e5dd01ba2a;
      uVar8 = FUN_1e5dcfe72b0(param_1);
      *(undefined8 *)(param_1 + 0x1160) = uVar8;
    }
    if (*(longlong *)(param_1 + 0x1160) < 0) {
      FUN_1e5dcfe90a0(param_1,"Cannot APPEND with unknown input file size");
      return 0x19;
    }
    lVar6 = FUN_1e5dd01ac30(*(undefined8 *)(lVar6 + 8),0);
    if (lVar6 == 0) {
      return 0x1b;
    }
    iVar5 = FUN_1e5dd01bfc0(param_1,"APPEND %s (\\Seen) {%lld}",lVar6,
                            *(undefined8 *)(param_1 + 0x1160));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
    if (iVar5 != 0) {
      return iVar5;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0xb;
    iVar5 = 0;
    goto LAB_1e5dd01ba2a;
  }
  if (*(longlong *)(puVar2 + 0x10) == 0) {
    if (bVar3) {
      if ((*(longlong *)(puVar2 + 6) != 0) || (*(longlong *)(puVar2 + 8) != 0)) {
        iVar5 = FUN_1e5dd01bb70(param_1);
        goto LAB_1e5dd01ba2a;
      }
      if (*(longlong *)(puVar2 + 0xe) != 0) {
        iVar5 = FUN_1e5dd01be80(param_1);
        goto LAB_1e5dd01ba2a;
      }
    }
    lVar6 = *(longlong *)(puVar2 + 2);
joined_r0x01e5dd01b801:
    if (((lVar6 != 0) && (!bVar3)) &&
       ((*(longlong *)(puVar2 + 0x10) != 0 ||
        (((*(longlong *)(puVar2 + 6) != 0 || (*(longlong *)(puVar2 + 8) != 0)) ||
         (*(longlong *)(puVar2 + 0xe) != 0)))))) {
      lVar6 = *(longlong *)(param_1 + 0x18);
      lVar7 = *(longlong *)(param_1 + 0x1c8);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x780));
      *(undefined8 *)(lVar6 + 0x780) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar6 + 0x788));
      *(undefined8 *)(lVar6 + 0x788) = 0;
      lVar6 = *(longlong *)(lVar7 + 8);
      if (lVar6 == 0) {
        FUN_1e5dcfe90a0(param_1,"Cannot SELECT without a mailbox.");
        return 3;
      }
      lVar6 = FUN_1e5dd01ac30(lVar6,0);
      if (lVar6 == 0) {
        return 0x1b;
      }
      iVar5 = FUN_1e5dd01bfc0(param_1,"SELECT %s",lVar6);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar6);
      if (iVar5 != 0) {
        return iVar5;
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 8;
      iVar5 = 0;
      goto LAB_1e5dd01ba2a;
    }
  }
  else if (!bVar3) {
    lVar6 = *(longlong *)(puVar2 + 2);
    goto joined_r0x01e5dd01b801;
  }
  iVar5 = FUN_1e5dd01bc50(param_1);
LAB_1e5dd01ba2a:
  if (iVar5 == 0) {
    iVar5 = FUN_1e5dd01a990(param_1,param_3);
    uVar4 = FUN_1e5dd002d10(lVar1,0);
    *param_2 = uVar4;
  }
  return iVar5;
}

