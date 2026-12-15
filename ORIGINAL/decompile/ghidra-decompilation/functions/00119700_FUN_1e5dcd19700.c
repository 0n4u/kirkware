/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19700
 * RVA: 0x119700
 * Ghidra symbol: FUN_1e5dcd19700
 * Signature: undefined FUN_1e5dcd19700(void)
 */

void FUN_1e5dcd19700(longlong *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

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
  int *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  longlong *local_70;
  longlong local_68;
  longlong *plStack_60;
  undefined1 local_58 [24];
  undefined8 *local_40;
  longlong local_38;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_80);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_80);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar7 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_88,uVar7,local_res10);
  iVar3 = *local_88;
  thunk_FUN_1e5dcd2e250(local_88,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar8 = TlsGetValue(DAT_1e5dd76e708); plVar8 != (longlong *)0x0;
        plVar8 = (longlong *)plVar8[2]) {
      if (*plVar8 == lVar5) {
        if (plVar8[1] != 0) {
          local_80 = *param_3;
          local_78 = (undefined8 *)param_3[1];
          plVar8 = (longlong *)param_3[2];
          param_3[1] = 0;
          param_3[2] = 0;
          local_70 = plVar8;
          FUN_1e5dcd07250(&local_80);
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
  local_80 = param_4;
  pvVar9 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar7 = 0;
  if (pvVar9 != (LPVOID)0x0) {
    uVar7 = *(undefined8 *)((longlong)pvVar9 + 8);
  }
  local_78 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar7,0x38);
  *local_78 = 0;
  local_78[1] = FUN_1e5dcd1d5f0;
  *(undefined4 *)(local_78 + 2) = 0;
  local_78[3] = *param_3;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[4] = param_3[1];
  local_78[5] = param_3[2];
  param_3[1] = 0;
  param_3[2] = 0;
  local_70 = local_78;
  cVar6 = FUN_1e5dccd9840(param_1);
  local_70 = (longlong *)0x0;
  local_78 = (undefined8 *)0x0;
  if (cVar6 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar2 = (int *)(param_1[1] + 8);
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    local_68 = *param_1;
    plStack_60 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_58,param_2);
    FUN_1e5dcd1b040(param_2,&local_68);
    if (local_38 != 0) {
      (*(code *)*local_40)(local_58);
    }
    plVar8 = plStack_60;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_60 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_60)(plStack_60);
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

