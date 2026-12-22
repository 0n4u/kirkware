/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21cc0
 * RVA: 0x121CC0
 * Ghidra symbol: FUN_1e5dcd21cc0
 * Signature: undefined FUN_1e5dcd21cc0(void)
 */

void FUN_1e5dcd21cc0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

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
  undefined8 *puVar13;
  undefined4 extraout_XMM0_Da;
  undefined1 local_res10 [8];
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  int *local_b0;
  longlong local_a8;
  longlong *plStack_a0;
  undefined1 local_98 [24];
  undefined8 *local_80;
  longlong local_78;
  longlong local_58;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_c8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_c8);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar10 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_b0,uVar10,local_res10);
  iVar3 = *local_b0;
  thunk_FUN_1e5dcd2e250(local_b0,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar11 = TlsGetValue(DAT_1e5dd76e708); plVar11 != (longlong *)0x0;
        plVar11 = (longlong *)plVar11[2]) {
      if (*plVar11 == lVar5) {
        if (plVar11[1] != 0) {
          FUN_1e5dcd20c50(&local_a8,param_3);
          local_40 = *(undefined4 *)(param_3 + 0x68);
          uStack_3c = *(undefined4 *)(param_3 + 0x6c);
          uStack_38 = *(undefined4 *)(param_3 + 0x70);
          uStack_34 = *(undefined4 *)(param_3 + 0x74);
          local_30 = *(undefined8 *)(param_3 + 0x78);
          *(undefined1 *)(local_58 + 0x311) = 0;
          FUN_1e5dcd148f0(local_58,&local_40,local_30);
          FUN_1e5dcd15280(&plStack_a0);
          return;
        }
        break;
      }
    }
  }
  local_c8 = param_4;
  pvVar12 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar10 = 0;
  if (pvVar12 != (LPVOID)0x0) {
    uVar10 = *(undefined8 *)((longlong)pvVar12 + 8);
  }
  puVar13 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar10,0xa0);
  *puVar13 = 0;
  puVar13[1] = FUN_1e5dcd227d0;
  *(undefined4 *)(puVar13 + 2) = 0;
  local_c0 = puVar13;
  FUN_1e5dcd20c50(puVar13 + 3,param_3);
  uVar6 = *(undefined4 *)(param_3 + 0x6c);
  uVar7 = *(undefined4 *)(param_3 + 0x70);
  uVar8 = *(undefined4 *)(param_3 + 0x74);
  *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(param_3 + 0x68);
  *(undefined4 *)((longlong)puVar13 + 0x84) = uVar6;
  *(undefined4 *)(puVar13 + 0x11) = uVar7;
  *(undefined4 *)((longlong)puVar13 + 0x8c) = uVar8;
  puVar13[0x12] = *(undefined8 *)(param_3 + 0x78);
  local_b8 = puVar13;
  cVar9 = FUN_1e5dccd9840(param_1,puVar13);
  local_b8 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  if (cVar9 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_a8 = *param_1;
    plStack_a0 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_98,param_2);
    FUN_1e5dcd1b040(param_2,&local_a8);
    if (local_78 != 0) {
      (*(code *)*local_80)(local_98);
    }
    plVar11 = plStack_a0;
    if (plStack_a0 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_a0 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_a0)(plStack_a0);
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

