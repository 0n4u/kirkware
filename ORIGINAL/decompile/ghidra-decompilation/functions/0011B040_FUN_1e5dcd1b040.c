/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b040
 * RVA: 0x11B040
 * Ghidra symbol: FUN_1e5dcd1b040
 * Signature: undefined FUN_1e5dcd1b040(void)
 */

void FUN_1e5dcd1b040(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  LPVOID pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 extraout_XMM0_Da;
  undefined8 *local_res8;
  undefined1 *local_88;
  undefined8 *local_80;
  undefined8 local_68;
  longlong *plStack_60;
  undefined1 local_58 [24];
  undefined8 *local_40;
  longlong local_38;
  
  if (*(longlong *)(param_1 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_88);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_88);
  }
  pcVar4 = *(code **)(*(longlong *)(param_1 + 0x28) + 0x18);
  if (pcVar4 == (code *)0x0) {
    pcVar4 = *(code **)(*(longlong *)(param_1 + 0x28) + 0x10);
    local_68 = *param_2;
    plStack_60 = (longlong *)param_2[1];
    uVar9 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    FUN_1e5dcd04700(local_58,param_2 + 2);
    pvVar7 = TlsGetValue(DAT_1e5dd76e6f4);
    if (pvVar7 != (LPVOID)0x0) {
      uVar9 = *(undefined8 *)((longlong)pvVar7 + 8);
    }
    puVar8 = (undefined8 *)FUN_1e5dcd1e200(extraout_XMM0_Da,uVar9,0x58);
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[1] = local_68;
    puVar8[2] = plStack_60;
    local_68 = 0;
    plStack_60 = (longlong *)0x0;
    FUN_1e5dcd04700(puVar8 + 3,local_58);
    *puVar8 = FUN_1e5dcd1e860;
    local_res8 = puVar8;
    if (local_38 != 0) {
      (*(code *)*local_40)(local_58);
    }
    plVar6 = plStack_60;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_60 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_60)(plStack_60);
        LOCK();
        piVar2 = (int *)((longlong)plVar6 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar6 + 8))(plVar6);
        }
      }
    }
    (*pcVar4)(param_1,&local_res8);
    if (local_res8 != (undefined8 *)0x0) {
      (*(code *)*local_res8)(local_res8,0);
    }
  }
  else {
    local_88 = &LAB_1e5dcd1e000;
    local_80 = param_2;
    (*pcVar4)(param_1,&local_88);
  }
  return;
}

