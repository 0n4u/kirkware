/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd19010
 * RVA: 0x119010
 * Ghidra symbol: FUN_1e5dcd19010
 * Signature: undefined FUN_1e5dcd19010(void)
 */

void FUN_1e5dcd19010(longlong *param_1,longlong param_2,longlong *param_3,undefined8 param_4)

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
  longlong local_30;
  longlong *local_28;
  undefined1 local_20;
  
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
          local_98 = *param_3;
          FUN_1e5dccdfb60(&plStack_90,param_3 + 1);
          local_30 = param_3[0xd];
          local_28 = (longlong *)param_3[0xe];
          param_3[0xd] = 0;
          param_3[0xe] = 0;
          local_20 = (undefined1)param_3[0xf];
          FUN_1e5dcd06ba0(&local_98);
          plVar8 = local_28;
          if (local_28 != (longlong *)0x0) {
            LOCK();
            plVar1 = local_28 + 1;
            lVar5 = *plVar1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)lVar5 == 1) {
              (**(code **)*local_28)(local_28);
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
          FUN_1e5dccdfd10(&plStack_90);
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
  puVar10[1] = FUN_1e5dcd1d8d0;
  *(undefined4 *)(puVar10 + 2) = 0;
  puVar10[3] = *param_3;
  local_b0 = puVar10;
  FUN_1e5dccdfb60(puVar10 + 4,param_3 + 1);
  puVar10[0x10] = 0;
  puVar10[0x11] = 0;
  puVar10[0x10] = param_3[0xd];
  puVar10[0x11] = param_3[0xe];
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  *(char *)(puVar10 + 0x12) = (char)param_3[0xf];
  local_a8 = puVar10;
  cVar6 = FUN_1e5dccd9840(param_1,puVar10);
  local_a8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  if (cVar6 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar2 = (int *)(param_1[1] + 8);
      *piVar2 = *piVar2 + 1;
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
      plVar1 = plStack_90 + 1;
      lVar5 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_90)(plStack_90);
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

