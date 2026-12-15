/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd16590
 * RVA: 0x116590
 * Ghidra symbol: FUN_1e5dcd16590
 * Signature: undefined FUN_1e5dcd16590(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd1676a) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd16776) */

void FUN_1e5dcd16590(longlong param_1,longlong param_2)

{
  longlong **pplVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  longlong **pplVar5;
  int iVar6;
  LPVOID pvVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined4 extraout_XMM0_Da;
  undefined8 *local_res8;
  longlong **local_res10;
  longlong *local_b8;
  longlong **pplStack_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong *local_98;
  longlong **pplStack_90;
  int local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong **local_78;
  longlong local_70;
  longlong local_68;
  undefined1 local_60 [24];
  undefined8 *local_48;
  longlong local_40;
  longlong local_38;
  
  local_70 = param_2;
  local_68 = param_2;
  FUN_1e5dcd04700(local_60,param_2 + 0x60);
  local_98 = *(longlong **)(param_2 + 0x50);
  pplStack_90 = *(longlong ***)(param_2 + 0x58);
  uVar8 = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  local_88 = *(int *)(param_2 + 0x38);
  uStack_84 = *(undefined4 *)(param_2 + 0x3c);
  uStack_80 = *(undefined4 *)(param_2 + 0x40);
  uStack_7c = *(undefined4 *)(param_2 + 0x44);
  local_78 = &local_98;
  FUN_1e5dcd164c0(&local_78);
  if (param_1 != 0) {
    if (local_40 == 0) {
      if (local_88 == 0) {
        local_b8 = (longlong *)0x0;
        pplStack_b0 = (longlong **)0x0;
        if (pplStack_90 != (longlong **)0x0) {
          iVar3 = *(int *)(pplStack_90 + 1);
          do {
            if (iVar3 == 0) goto LAB_1e5dcd16646;
            LOCK();
            iVar6 = *(int *)(pplStack_90 + 1);
            bVar9 = iVar3 == iVar6;
            if (bVar9) {
              *(int *)(pplStack_90 + 1) = iVar3 + 1;
              iVar6 = iVar3;
            }
            UNLOCK();
            iVar3 = iVar6;
          } while (!bVar9);
          local_b8 = local_98;
          pplStack_b0 = pplStack_90;
        }
LAB_1e5dcd16646:
        if (local_b8 != (longlong *)0x0) {
          (**(code **)(*local_b8 + 8))(0,&local_b8);
        }
        pplVar5 = pplStack_b0;
        if (pplStack_b0 != (longlong **)0x0) {
          LOCK();
          pplVar1 = pplStack_b0 + 1;
          iVar3 = *(int *)pplVar1;
          *(int *)pplVar1 = *(int *)pplVar1 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (*(code *)**pplStack_b0)(pplStack_b0);
            LOCK();
            piVar2 = (int *)((longlong)pplVar5 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (*(code *)(*pplVar5)[1])(pplVar5);
            }
          }
        }
      }
    }
    else if (*(code **)(local_38 + 0x18) == (code *)0x0) {
      pcVar4 = *(code **)(local_38 + 0x10);
      local_b8 = local_98;
      pplStack_b0 = pplStack_90;
      local_98 = (longlong *)0x0;
      pplStack_90 = (longlong **)0x0;
      local_a8 = local_88;
      uStack_a4 = uStack_84;
      uStack_a0 = uStack_80;
      uStack_9c = uStack_7c;
      local_res10 = &local_b8;
      pvVar7 = TlsGetValue(DAT_1e5dd76e6f4);
      if (pvVar7 != (LPVOID)0x0) {
        uVar8 = *(undefined8 *)((longlong)pvVar7 + 8);
      }
      local_res8 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Da,uVar8,0x30);
      local_res8[1] = 0;
      local_res8[2] = 0;
      local_res8[1] = local_b8;
      local_res8[2] = pplStack_b0;
      *(int *)(local_res8 + 3) = local_a8;
      *(undefined4 *)((longlong)local_res8 + 0x1c) = uStack_a4;
      *(undefined4 *)(local_res8 + 4) = uStack_a0;
      *(undefined4 *)((longlong)local_res8 + 0x24) = uStack_9c;
      *local_res8 = FUN_1e5dcd1e9e0;
      pplStack_b0 = (longlong **)0x0;
      local_b8 = (longlong *)0x0;
      (*pcVar4)(local_60,&local_res8);
      if (local_res8 != (undefined8 *)0x0) {
        (*(code *)*local_res8)(local_res8,0);
      }
    }
    else {
      local_b8 = (longlong *)&LAB_1e5dcd1e0a0;
      pplStack_b0 = &local_98;
      (**(code **)(local_38 + 0x18))(local_60,&local_b8);
    }
  }
  if (pplStack_90 != (longlong **)0x0) {
    LOCK();
    piVar2 = (int *)((longlong)pplStack_90 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (*(code *)(*pplStack_90)[1])();
    }
  }
  if (local_40 != 0) {
    (*(code *)*local_48)(local_60);
  }
  FUN_1e5dcd164c0(&local_78);
  return;
}

