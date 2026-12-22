/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c0d0
 * RVA: 0x11C0D0
 * Ghidra symbol: FUN_1e5dcd1c0d0
 * Signature: undefined FUN_1e5dcd1c0d0(void)
 */

void FUN_1e5dcd1c0d0(longlong *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  longlong *plVar11;
  LPVOID pvVar12;
  undefined4 extraout_XMM0_Da;
  undefined1 local_res10 [8];
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *local_78;
  longlong local_70;
  longlong *plStack_68;
  undefined1 local_60 [24];
  undefined8 *local_48;
  longlong local_40;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_98);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_98);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar10 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_78,uVar10,local_res10);
  iVar3 = *local_78;
  thunk_FUN_1e5dcd2e250(local_78,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar11 = TlsGetValue(DAT_1e5dd76e708); plVar11 != (longlong *)0x0;
        plVar11 = (longlong *)plVar11[2]) {
      if (*plVar11 == lVar5) {
        if (plVar11[1] != 0) {
          local_98 = *param_3;
          puStack_90 = (undefined8 *)param_3[1];
          local_88 = (undefined8 *)param_3[2];
          uStack_80 = *(undefined4 *)(param_3 + 3);
          uStack_7c = *(undefined4 *)((longlong)param_3 + 0x1c);
          FUN_1e5dcd0eb20(&local_98);
          return;
        }
        break;
      }
    }
  }
  local_98 = param_4;
  pvVar12 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar10 = 0;
  if (pvVar12 != (LPVOID)0x0) {
    uVar10 = *(undefined8 *)((longlong)pvVar12 + 8);
  }
  puStack_90 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar10,0x40);
  *puStack_90 = 0;
  puStack_90[1] = FUN_1e5dcd1ec90;
  *(undefined4 *)(puStack_90 + 2) = 0;
  uVar6 = *(undefined4 *)((longlong)param_3 + 4);
  uVar7 = *(undefined4 *)(param_3 + 1);
  uVar8 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 *)(puStack_90 + 3) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puStack_90 + 0x1c) = uVar6;
  *(undefined4 *)(puStack_90 + 4) = uVar7;
  *(undefined4 *)((longlong)puStack_90 + 0x24) = uVar8;
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar7 = *(undefined4 *)(param_3 + 3);
  uVar8 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puStack_90 + 5) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puStack_90 + 0x2c) = uVar6;
  *(undefined4 *)(puStack_90 + 6) = uVar7;
  *(undefined4 *)((longlong)puStack_90 + 0x34) = uVar8;
  local_88 = puStack_90;
  cVar9 = FUN_1e5dccd9840(param_1,puStack_90);
  local_88 = (undefined8 *)0x0;
  puStack_90 = (undefined8 *)0x0;
  if (cVar9 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_70 = *param_1;
    plStack_68 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_60,param_2);
    FUN_1e5dcd1b040(param_2,&local_70);
    if (local_40 != 0) {
      (*(code *)*local_48)(local_60);
    }
    plVar11 = plStack_68;
    if (plStack_68 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_68 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_68)(plStack_68);
        LOCK();
        piVar1 = (int *)((longlong)plVar11 + 0xc);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 == 1) {
          (**(code **)(*plVar11 + 8))(plVar11);
        }
      }
    }
  }
  return;
}

