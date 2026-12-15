/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd7a0
 * RVA: 0x3FD7A0
 * Ghidra symbol: FUN_1e5dcffd7a0
 * Signature: undefined FUN_1e5dcffd7a0(void)
 */

longlong FUN_1e5dcffd7a0(longlong param_1,undefined4 *param_2,undefined1 *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 uVar10;
  bool bVar11;
  longlong local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong lVar9;
  
  lVar9 = 0;
  iVar4 = 0;
  lVar8 = 0;
  *param_4 = 0;
  bVar11 = false;
  *param_3 = 0;
  local_res8 = 0;
  lVar5 = lVar9;
  if (*(longlong *)(param_1 + 800) != 0) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    lVar5 = FUN_1e5dd006fe0(param_1 + 0xa98,*(longlong *)(param_1 + 800),&local_38);
  }
  lVar6 = lVar9;
  if (*(longlong *)(param_1 + 0x328) != 0) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    lVar6 = FUN_1e5dd006fe0(param_1 + 0xac8,*(longlong *)(param_1 + 0x328),&local_38);
  }
  if ((lVar5 != 0) || (lVar6 != 0)) {
    local_38 = *param_2;
    uStack_34 = param_2[1];
    uStack_30 = param_2[2];
    uStack_2c = param_2[3];
    FUN_1e5dd007700(param_1,&local_38);
    if (*(int *)(param_1 + 0x60) != 0xe) {
      *(undefined4 *)(param_1 + 0x60) = 0xe;
    }
    puVar7 = (undefined4 *)FUN_1e5dd010ae0(&local_38);
    local_38 = *puVar7;
    uStack_34 = puVar7[1];
    uStack_30 = puVar7[2];
    uStack_2c = puVar7[3];
    if (lVar5 < lVar6) {
      lVar5 = lVar6;
    }
    FUN_1e5dcffb440(param_1,&local_38,lVar5,0xb);
    return 0;
  }
  iVar2 = FUN_1e5dd0332e0(param_1,param_2);
  if ((*(char *)(param_1 + 0x1da) == '\0') && (iVar2 != 0x38)) {
    iVar4 = iVar2;
    if (iVar2 != 0x5c) {
LAB_1e5dcffd86c:
      iVar4 = iVar2;
      if (iVar2 == 0) goto LAB_1e5dcffd874;
    }
  }
  else {
    iVar3 = FUN_1e5dd033180(param_1,&local_res8);
    if (iVar3 == 0) {
      bVar11 = local_res8 != 0;
      if (!bVar11) goto LAB_1e5dcffd86c;
      *(undefined1 *)(param_1 + 0x1da) = 1;
LAB_1e5dcffd874:
      if ((*(char *)(param_1 + 0x1da) == '\0') ||
         (cVar1 = thunk_FUN_1e5dd0067e0(param_1), cVar1 != '\0')) {
        if ((*(char *)(param_1 + 0x1353) != '\0') &&
           (cVar1 = FUN_1e5dd033560(param_1), cVar1 == '\0')) {
          FUN_1e5dcff9af0(param_1,0,8);
        }
        goto LAB_1e5dcffda3f;
      }
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0);
      lVar8 = lVar9;
      if (bVar11) {
        uVar10 = 2;
      }
      else {
        if (*(longlong *)(param_1 + 0x1c0) == 0) {
          if (*(longlong *)(param_1 + 0x1b8) != 0) {
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
            local_res8 = *(longlong *)(param_1 + 0x1b8);
            *(undefined8 *)(param_1 + 0x1b8) = 0;
            if ((lVar5 == 0) || (*(code **)(lVar5 + 0x88) == (code *)0x0)) {
              iVar2 = 0x2f;
            }
            else {
              iVar2 = (**(code **)(lVar5 + 0x88))(param_1,local_res8,1);
              iVar4 = 0;
              if (iVar2 == 0) goto LAB_1e5dcffd957;
            }
            *param_3 = 1;
            iVar4 = FUN_1e5dcffb790(param_1,iVar2,1);
            if (iVar4 != 0) goto LAB_1e5dcffda3f;
          }
LAB_1e5dcffd957:
          if (*(int *)(param_1 + 0x60) != 0xf) {
            *(undefined4 *)(param_1 + 0x60) = 0xf;
          }
          lVar8 = 0xffffffff;
          goto LAB_1e5dcffda3f;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
        local_res8 = *(longlong *)(param_1 + 0x1c0);
        uVar10 = 3;
        *(undefined8 *)(param_1 + 0x1c0) = 0;
      }
      FUN_1e5dcffb790(param_1,0,0);
      if ((lVar5 == 0) || (*(code **)(lVar5 + 0x88) == (code *)0x0)) {
        iVar4 = 0x2f;
      }
      else {
        iVar4 = (**(code **)(lVar5 + 0x88))(param_1,local_res8,uVar10);
        if (iVar4 == 0) {
          if (*(int *)(param_1 + 0x60) != 2) {
            *(undefined4 *)(param_1 + 0x60) = 2;
          }
          lVar8 = 0xffffffff;
        }
      }
      goto LAB_1e5dcffda3f;
    }
    iVar4 = iVar2;
    if (iVar2 == 0) {
      iVar4 = iVar3;
    }
  }
  if (((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x9c) & 2) == 0) &&
     (iVar4 != 0x5c)) {
    FUN_1e5dd004d60(*(longlong *)(param_1 + 0x18),2);
  }
  FUN_1e5dcffb790(param_1,iVar4,1);
LAB_1e5dcffda3f:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
  *param_4 = iVar4;
  return lVar8;
}

