/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7d330
 * RVA: 0x7D330
 * Ghidra symbol: FUN_1e5dcc7d330
 * Signature: undefined FUN_1e5dcc7d330(void)
 */

void FUN_1e5dcc7d330(undefined8 *param_1,uint *param_2,longlong *param_3)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong *plVar8;
  uint local_68;
  uint uStack_64;
  undefined **ppuStack_60;
  longlong local_58;
  longlong *plStack_50;
  uint local_48;
  uint uStack_44;
  undefined **ppuStack_40;
  uint local_38;
  uint uStack_34;
  undefined **ppuStack_30;
  uint local_28;
  uint uStack_24;
  undefined **ppuStack_20;
  
  local_58 = 0;
  plStack_50 = (longlong *)0x0;
  local_68 = FUN_1e5dcc84bb0(&local_58,param_1);
  ppuStack_60 = &PTR_PTR_1e5dd2faa68;
  *param_2 = local_68;
  param_2[1] = uStack_64;
  param_2[2] = 0xdd2faa68;
  param_2[3] = 0x1e5;
  uVar3 = *param_2;
  lVar4 = local_58;
  plVar8 = plStack_50;
  while (local_58 = lVar4, plStack_50 = plVar8, uVar3 == 0) {
    if (lVar4 == 0) goto LAB_1e5dcc7d4ba;
    plVar8 = (longlong *)(lVar4 + 0x20);
    FUN_1e5dcc7c280(lVar4,&local_68,6);
    local_48 = (uint)ppuStack_60;
    ppuStack_40 = &PTR_PTR_1e5dd2faa68;
    *param_2 = (uint)ppuStack_60;
    param_2[1] = uStack_44;
    param_2[2] = 0xdd2faa68;
    param_2[3] = 0x1e5;
    if (*param_2 != 0) goto LAB_1e5dcc7d45a;
    if (local_68 == 3) {
      FUN_1e5dcc7d330(plVar8,param_2,param_3);
    }
    else {
      if (7 < *(ulonglong *)(lVar4 + 0x38)) {
        plVar8 = (longlong *)*plVar8;
      }
      uVar5 = FUN_1e5dd0a14b0(plVar8);
      local_38 = (uint)(uVar5 >> 0x20);
      ppuStack_30 = &PTR_PTR_1e5dd2faa68;
      *param_2 = local_38;
      param_2[1] = uStack_34;
      param_2[2] = 0xdd2faa68;
      param_2[3] = 0x1e5;
      *param_3 = *param_3 + (uVar5 & 0xff);
    }
    if (*param_2 != 0) goto LAB_1e5dcc7d45a;
    local_28 = FUN_1e5dcc7c410(&local_58);
    ppuStack_20 = &PTR_PTR_1e5dd2faa68;
    *param_2 = local_28;
    param_2[1] = uStack_24;
    param_2[2] = 0xdd2faa68;
    param_2[3] = 0x1e5;
    lVar4 = local_58;
    plVar8 = plStack_50;
    uVar3 = *param_2;
  }
  if (*(longlong *)(*(longlong *)(param_2 + 2) + 8) == DAT_1e5dd2faa70) {
    if (uVar3 < 0x41) {
      if ((uVar3 != 0x40) && (((uVar3 != 2 && (uVar3 != 3)) && (uVar3 != 0x35))))
      goto LAB_1e5dcc7d45a;
    }
    else if ((uVar3 != 0x7b) && (uVar3 != 0x10b)) goto LAB_1e5dcc7d45a;
LAB_1e5dcc7d4ba:
    if (plVar8 != (longlong *)0x0) {
      LOCK();
      plVar1 = plVar8 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plVar8)(plVar8);
        LOCK();
        piVar2 = (int *)((longlong)plVar8 + 0xc);
        iVar7 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
    }
    iVar7 = 0;
    do {
      puVar6 = param_1;
      if (7 < (ulonglong)param_1[3]) {
        puVar6 = (undefined8 *)*param_1;
      }
      uVar5 = FUN_1e5dd0a14b0(puVar6);
      *param_3 = *param_3 + (uVar5 & 0xff);
      local_28 = (uint)(uVar5 >> 0x20);
      ppuStack_20 = &PTR_PTR_1e5dd2faa68;
      *param_2 = local_28;
      param_2[1] = uStack_24;
      param_2[2] = 0xdd2faa68;
      param_2[3] = 0x1e5;
    } while (((local_28 == 0x91) || (local_28 == 5)) && (iVar7 = iVar7 + 1, iVar7 < 10));
  }
  else {
LAB_1e5dcc7d45a:
    plVar8 = plStack_50;
    if (plStack_50 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_50 + 1;
      lVar4 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar4 == 1) {
        (**(code **)*plStack_50)(plStack_50);
        LOCK();
        piVar2 = (int *)((longlong)plVar8 + 0xc);
        iVar7 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar7 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
    }
  }
  return;
}

