/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd20350
 * RVA: 0x120350
 * Ghidra symbol: FUN_1e5dcd20350
 * Signature: undefined FUN_1e5dcd20350(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd20430) */

void FUN_1e5dcd20350(longlong *param_1,longlong param_2,longlong *param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined8 uVar8;
  longlong *plVar9;
  LPVOID pvVar10;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res10;
  int *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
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
  uVar8 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_88,uVar8,&local_res10);
  iVar3 = *local_88;
  thunk_FUN_1e5dcd2e250(local_88,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar9 = TlsGetValue(DAT_1e5dd76e708); plVar9 != (longlong *)0x0;
        plVar9 = (longlong *)plVar9[2]) {
      if (*plVar9 == lVar5) {
        if (plVar9[1] != 0) {
          puVar6 = (undefined8 *)*param_3;
          *param_3 = 0;
          if (puVar6 == (undefined8 *)0x0) {
            return;
          }
          local_res10 = 0;
          (*(code *)*puVar6)(puVar6,1);
          return;
        }
        break;
      }
    }
  }
  local_80 = param_4;
  pvVar10 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar8 = 0;
  if (pvVar10 != (LPVOID)0x0) {
    uVar8 = *(undefined8 *)((longlong)pvVar10 + 8);
  }
  local_78 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar8,0x28);
  *local_78 = 0;
  local_78[1] = FUN_1e5dcd0f240;
  *(undefined4 *)(local_78 + 2) = 0;
  local_78[3] = *param_3;
  *param_3 = 0;
  local_70 = local_78;
  cVar7 = FUN_1e5dccd9840(param_1);
  local_70 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  if (cVar7 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_68 = *param_1;
    plStack_60 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_58,param_2);
    FUN_1e5dcd1b040(param_2,&local_68);
    if (local_38 != 0) {
      (*(code *)*local_40)(local_58);
    }
    plVar9 = plStack_60;
    if (plStack_60 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_60 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_60)(plStack_60);
        LOCK();
        piVar1 = (int *)((longlong)plVar9 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar9 + 8))(plVar9);
        }
      }
    }
  }
  return;
}

