/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7d540
 * RVA: 0x7D540
 * Ghidra symbol: FUN_1e5dcc7d540
 * Signature: undefined FUN_1e5dcc7d540(void)
 */

ulonglong FUN_1e5dcc7d540(undefined8 *param_1)

{
  undefined **ppuVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  undefined **ppuVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ulonglong local_res8;
  int local_88 [2];
  uint local_80;
  uint local_78;
  undefined4 uStack_74;
  undefined **ppuStack_70;
  undefined8 local_68;
  undefined **ppuStack_60;
  uint local_58;
  undefined4 uStack_54;
  undefined **ppuStack_50;
  uint local_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  uint local_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  
  iVar10 = 0;
  local_78 = 0;
  ppuStack_70 = &PTR_PTR_1e5dd2faa68;
  puVar7 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar7 = (undefined8 *)*param_1;
  }
  uVar6 = FUN_1e5dd0a14b0(puVar7);
  uVar9 = uVar6 & 0xff;
  local_78 = (uint)(uVar6 >> 0x20);
  local_68 = CONCAT44(local_68._4_4_,local_78);
  ppuStack_60 = &PTR_PTR_1e5dd2faa68;
  uStack_74 = local_68._4_4_;
  ppuStack_70 = &PTR_PTR_1e5dd2faa68;
  local_res8 = uVar9;
  if (local_78 != 0x91) goto LAB_1e5dcc7d6e9;
  local_68 = 0;
  ppuStack_60 = (undefined **)0x0;
  local_78 = FUN_1e5dcc84bb0(&local_68,param_1);
  lVar4 = local_68;
  ppuVar5 = ppuStack_60;
  while (local_68 = lVar4, ppuStack_60 = ppuVar5, local_78 == 0) {
    ppuStack_70 = &PTR_PTR_1e5dd2faa68;
    if (lVar4 == 0) goto LAB_1e5dcc7d72b;
    plVar8 = (longlong *)(lVar4 + 0x20);
    FUN_1e5dcc7c280(lVar4,local_88,6);
    local_58 = local_80;
    ppuStack_50 = &PTR_PTR_1e5dd2faa68;
    local_78 = local_80;
    uStack_74 = uStack_54;
    ppuStack_70 = &PTR_PTR_1e5dd2faa68;
    if (local_80 != 0) goto LAB_1e5dcc7d6b5;
    if (local_88[0] == 3) {
      FUN_1e5dcc7d330(plVar8,&local_78,&local_res8);
    }
    else {
      if (7 < *(ulonglong *)(lVar4 + 0x38)) {
        plVar8 = (longlong *)*plVar8;
      }
      uVar6 = FUN_1e5dd0a14b0(plVar8);
      local_78 = (uint)(uVar6 >> 0x20);
      ppuStack_40 = &PTR_PTR_1e5dd2faa68;
      uStack_74 = uStack_44;
      ppuStack_70 = &PTR_PTR_1e5dd2faa68;
      local_res8 = uVar9 + (uVar6 & 0xff);
      local_48 = local_78;
    }
    uVar9 = local_res8;
    if (local_78 != 0) goto LAB_1e5dcc7d6b5;
    local_78 = FUN_1e5dcc7c410(&local_68);
    ppuStack_30 = &PTR_PTR_1e5dd2faa68;
    uStack_74 = uStack_34;
    lVar4 = local_68;
    ppuVar5 = ppuStack_60;
    local_38 = local_78;
  }
  ppuStack_70 = &PTR_PTR_1e5dd2faa68;
  if (local_78 < 0x41) {
    if ((local_78 == 0x40) || (((local_78 == 2 || (local_78 == 3)) || (local_78 == 0x35)))) {
LAB_1e5dcc7d72b:
      ppuStack_70 = &PTR_PTR_1e5dd2faa68;
      iVar11 = 0;
      if (ppuVar5 != (undefined **)0x0) {
        LOCK();
        ppuVar1 = ppuVar5 + 1;
        iVar3 = *(int *)ppuVar1;
        *(int *)ppuVar1 = *(int *)ppuVar1 + -1;
        UNLOCK();
        iVar11 = iVar10;
        if (iVar3 == 1) {
          (**(code **)*ppuVar5)(ppuVar5);
          LOCK();
          piVar2 = (int *)((longlong)ppuVar5 + 0xc);
          iVar10 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar10 == 1) {
            (**(code **)(*ppuVar5 + 8))(ppuVar5);
          }
        }
      }
      do {
        puVar7 = param_1;
        if (7 < (ulonglong)param_1[3]) {
          puVar7 = (undefined8 *)*param_1;
        }
        uVar6 = FUN_1e5dd0a14b0(puVar7);
        uVar9 = uVar9 + (uVar6 & 0xff);
        local_78 = (uint)(uVar6 >> 0x20);
        ppuStack_30 = &PTR_PTR_1e5dd2faa68;
        uStack_74 = uStack_34;
        ppuStack_70 = &PTR_PTR_1e5dd2faa68;
        local_38 = local_78;
      } while (((local_78 == 0x91) || (local_78 == 5)) && (iVar11 = iVar11 + 1, iVar11 < 10));
      goto LAB_1e5dcc7d6e9;
    }
  }
  else if ((local_78 == 0x7b) || (local_78 == 0x10b)) goto LAB_1e5dcc7d72b;
LAB_1e5dcc7d6b5:
  ppuVar5 = ppuStack_60;
  if (ppuStack_60 != (undefined **)0x0) {
    LOCK();
    ppuVar1 = ppuStack_60 + 1;
    iVar10 = *(int *)ppuVar1;
    *(int *)ppuVar1 = *(int *)ppuVar1 + -1;
    UNLOCK();
    if (iVar10 == 1) {
      (**(code **)*ppuStack_60)(ppuStack_60);
      LOCK();
      piVar2 = (int *)((longlong)ppuVar5 + 0xc);
      iVar10 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar10 == 1) {
        (**(code **)(*ppuVar5 + 8))(ppuVar5);
      }
    }
  }
LAB_1e5dcc7d6e9:
  if (local_78 == 0) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc7c220("remove_all",&local_78,param_1);
}

