/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd18dc0
 * RVA: 0x118DC0
 * Ghidra symbol: FUN_1e5dcd18dc0
 * Signature: undefined FUN_1e5dcd18dc0(void)
 */

void FUN_1e5dcd18dc0(longlong *param_1,longlong param_2,undefined8 *param_3,int *param_4)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  longlong *plVar8;
  LPVOID pvVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 local_res10 [8];
  int *local_98;
  longlong *local_90;
  undefined8 *local_88;
  longlong local_80;
  longlong *plStack_78;
  undefined1 local_70 [24];
  undefined8 *local_58;
  longlong local_50;
  undefined1 local_38 [32];
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(local_38);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(local_38);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar7 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_98,uVar7,local_res10);
  iVar3 = *local_98;
  thunk_FUN_1e5dcd2e250(local_98,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar8 = TlsGetValue(DAT_1e5dd76e708); plVar8 != (longlong *)0x0;
        plVar8 = (longlong *)plVar8[2]) {
      if (*plVar8 == lVar5) {
        if (plVar8[1] != 0) {
          local_98 = (int *)*param_3;
          plVar8 = (longlong *)param_3[1];
          *param_3 = 0;
          param_3[1] = 0;
          local_90 = plVar8;
          FUN_1e5dcd06950(&local_98);
          if (plVar8 == (longlong *)0x0) {
            return;
          }
          LOCK();
          plVar1 = plVar8 + 1;
          lVar5 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar5 != 1) {
            return;
          }
          (**(code **)*plVar8)(plVar8);
          LOCK();
          piVar2 = (int *)((longlong)plVar8 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 != 1) {
            return;
          }
          (**(code **)(*plVar8 + 8))(plVar8);
          return;
        }
        break;
      }
    }
  }
  local_98 = param_4;
  pvVar9 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar7 = 0;
  if (pvVar9 != (LPVOID)0x0) {
    uVar7 = *(undefined8 *)((longlong)pvVar9 + 8);
  }
  local_90 = (longlong *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar7,0x30);
  *local_90 = 0;
  local_90[1] = (longlong)FUN_1e5dcd1dab0;
  *(undefined4 *)(local_90 + 2) = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[3] = *param_3;
  local_90[4] = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_88 = local_90;
  cVar6 = FUN_1e5dccd9840(param_1);
  local_88 = (undefined8 *)0x0;
  local_90 = (longlong *)0x0;
  if (cVar6 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar2 = (int *)(param_1[1] + 8);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    local_80 = *param_1;
    plStack_78 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_70,param_2);
    FUN_1e5dcd1b040(param_2,&local_80);
    if (local_50 != 0) {
      (*(code *)*local_58)(local_70);
    }
    plVar8 = plStack_78;
    if (plStack_78 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_78 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_78)(plStack_78);
        LOCK();
        piVar2 = (int *)((longlong)plVar8 + 0xc);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
    }
  }
  return;
}

