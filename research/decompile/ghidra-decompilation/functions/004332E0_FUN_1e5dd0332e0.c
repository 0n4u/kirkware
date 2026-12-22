/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0332e0
 * RVA: 0x4332E0
 * Ghidra symbol: FUN_1e5dd0332e0
 * Signature: undefined FUN_1e5dd0332e0(void)
 */

int FUN_1e5dd0332e0(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint local_res8 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  plVar1 = (longlong *)(param_1 + 0x100);
  local_res8[0] = 0;
  bVar2 = *(byte *)(param_1 + 0x1353);
  if (bVar2 != 0) {
    if (((((bVar2 & 1) == 0) || ((*(byte *)(param_1 + 0x14c) & 0x10) != 0)) &&
        (((bVar2 & 2) == 0 || ((*(byte *)(param_1 + 0x14c) & 0x20) != 0)))) &&
       ((*(uint *)(param_1 + 0x14c) & 0x30) != 0)) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x1353) = 0;
  }
  if ((*(byte *)(param_1 + 0x14c) & 1) != 0) {
    iVar8 = FUN_1e5dd033910(param_1,plVar1,local_res8);
    if (iVar8 != 0) {
      return iVar8;
    }
    if (*(char *)(param_1 + 0x1da) != '\0') {
      return 0;
    }
  }
  uVar11 = local_res8[0];
  cVar7 = FUN_1e5dcffee10(param_1);
  if (((cVar7 != '\0') || ((*(byte *)(param_1 + 0x14c) & 0x40) != 0)) &&
     (cVar7 = FUN_1e5dcffe7d0(param_1), cVar7 == '\0')) {
    uVar11 = uVar11 | 2;
    iVar8 = FUN_1e5dcffeb20(param_1);
    if (iVar8 != 0) {
      return iVar8;
    }
  }
  if ((uVar11 == 0) && (iVar8 = FUN_1e5dd002930(param_1), iVar8 != 0)) {
    return iVar8;
  }
  iVar8 = FUN_1e5dd007590(param_1);
  if (iVar8 == 0) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    iVar8 = FUN_1e5dd0343d0(param_1,&local_38);
    if (iVar8 != 0) {
      return iVar8;
    }
    if (*(int *)(param_1 + 0x14c) == 0) {
      if (((*(char *)(param_1 + 0x1ea) == '\0') && (lVar9 = *plVar1, lVar9 != -1)) &&
         ((*(longlong *)(param_1 + 0x110) != lVar9 && (*(longlong *)(param_1 + 0x1c0) == 0)))) {
        FUN_1e5dcfe90a0(param_1,"transfer closed with %lld bytes remaining to read",
                        lVar9 - *(longlong *)(param_1 + 0x110));
        return 0x12;
      }
      iVar8 = FUN_1e5dd007590(param_1);
      if (iVar8 != 0) goto LAB_1e5dd0334fc;
    }
    else {
      lVar9 = FUN_1e5dd004fa0(param_1,param_2,0);
      if (lVar9 < 0) {
        lVar9 = *plVar1;
        local_28 = *(undefined4 *)(param_1 + 0xb68);
        uStack_24 = *(undefined4 *)(param_1 + 0xb6c);
        uStack_20 = *(undefined4 *)(param_1 + 0xb70);
        uStack_1c = *(undefined4 *)(param_1 + 0xb74);
        local_38 = *param_2;
        uStack_34 = param_2[1];
        uStack_30 = param_2[2];
        uStack_2c = param_2[3];
        if (lVar9 != -1) {
          uVar3 = local_38;
          local_38 = local_28;
          uVar4 = uStack_34;
          uStack_34 = uStack_24;
          uVar5 = uStack_30;
          uStack_30 = uStack_20;
          uVar6 = uStack_2c;
          uStack_2c = uStack_1c;
          local_28 = uVar3;
          uStack_24 = uVar4;
          uStack_20 = uVar5;
          uStack_1c = uVar6;
          uVar10 = FUN_1e5dd010b70(&local_28,&local_38);
          FUN_1e5dcfe90a0(param_1,
                          "Operation timed out after %lld milliseconds with %lld out of %lld bytes received"
                          ,uVar10,*(undefined8 *)(param_1 + 0x110),lVar9);
          return 0x1c;
        }
        uVar10 = FUN_1e5dd010b70(&local_38,&local_28);
        FUN_1e5dcfe90a0(param_1,
                        "Operation timed out after %lld milliseconds with %lld bytes received",
                        uVar10,*(undefined8 *)(param_1 + 0x110));
        return 0x1c;
      }
    }
    iVar8 = 0;
    if ((*(uint *)(param_1 + 0x14c) & 0x3f) == 0) {
      *(undefined1 *)(param_1 + 0x1da) = 1;
    }
  }
  else {
LAB_1e5dd0334fc:
    iVar8 = 0x2a;
  }
  return iVar8;
}

