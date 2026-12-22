/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19bb0
 * RVA: 0x119BB0
 * Ghidra symbol: FUN_1e5dcd19bb0
 * Signature: undefined FUN_1e5dcd19bb0(void)
 */

void FUN_1e5dcd19bb0(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  undefined8 uVar7;
  longlong *plVar8;
  LPVOID pvVar9;
  undefined8 *puVar10;
  undefined4 extraout_XMM0_Da;
  undefined1 local_res10 [8];
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  int *local_a0;
  longlong local_98;
  longlong *plStack_90;
  undefined1 local_88 [24];
  undefined8 *local_70;
  longlong local_68;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_b8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_b8);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar7 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_a0,uVar7,local_res10);
  iVar3 = *local_a0;
  thunk_FUN_1e5dcd2e250(local_a0,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar8 = TlsGetValue(DAT_1e5dd76e708); plVar8 != (longlong *)0x0;
        plVar8 = (longlong *)plVar8[2]) {
      if (*plVar8 == lVar5) {
        if (plVar8[1] != 0) {
          FUN_1e5dcd18ac0(&local_98,param_3);
          FUN_1e5dcd07750(&local_98);
          FUN_1e5dcd08c30(&local_98);
          return;
        }
        break;
      }
    }
  }
  local_b8 = param_4;
  pvVar9 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar7 = 0;
  if (pvVar9 != (LPVOID)0x0) {
    uVar7 = *(undefined8 *)((longlong)pvVar9 + 8);
  }
  puVar10 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar7,0xa0);
  *puVar10 = 0;
  puVar10[1] = FUN_1e5dcd1d320;
  *(undefined4 *)(puVar10 + 2) = 0;
  local_b0 = puVar10;
  FUN_1e5dcd18ac0(puVar10 + 3,param_3);
  local_a8 = puVar10;
  cVar6 = FUN_1e5dccd9840(param_1,puVar10);
  local_a8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  if (cVar6 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_98 = *param_1;
    plStack_90 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_88,param_2);
    FUN_1e5dcd1b040(param_2,&local_98);
    if (local_68 != 0) {
      (*(code *)*local_70)(local_88);
    }
    plVar8 = plStack_90;
    if (plStack_90 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_90 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_90)(plStack_90);
        LOCK();
        piVar1 = (int *)((longlong)plVar8 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
    }
  }
  return;
}

