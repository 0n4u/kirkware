/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd224d0
 * RVA: 0x1224D0
 * Ghidra symbol: FUN_1e5dcd224d0
 * Signature: undefined FUN_1e5dcd224d0(void)
 */

void FUN_1e5dcd224d0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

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
  undefined8 local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  int *local_110;
  longlong local_108;
  longlong *plStack_100;
  undefined1 local_f8 [24];
  undefined8 *local_e0;
  longlong local_d8;
  undefined1 local_c0 [8];
  undefined1 local_b8 [72];
  undefined1 local_70 [48];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(&local_128);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(&local_128);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar10 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_110,uVar10,local_res10);
  iVar3 = *local_110;
  thunk_FUN_1e5dcd2e250(local_110,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar11 = TlsGetValue(DAT_1e5dd76e708); plVar11 != (longlong *)0x0;
        plVar11 = (longlong *)plVar11[2]) {
      if (*plVar11 == lVar5) {
        if (plVar11[1] != 0) {
          FUN_1e5dcd217b0(local_c0,param_3);
          local_40 = *(undefined4 *)(param_3 + 0x80);
          uStack_3c = *(undefined4 *)(param_3 + 0x84);
          uStack_38 = *(undefined4 *)(param_3 + 0x88);
          uStack_34 = *(undefined4 *)(param_3 + 0x8c);
          local_30 = *(undefined8 *)(param_3 + 0x90);
          FUN_1e5dcd16f10(local_70,&local_40,local_30);
          FUN_1e5dcd13390(local_b8);
          return;
        }
        break;
      }
    }
  }
  local_128 = param_4;
  pvVar12 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar10 = 0;
  if (pvVar12 != (LPVOID)0x0) {
    uVar10 = *(undefined8 *)((longlong)pvVar12 + 8);
  }
  puVar13 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar10,0xb8);
  *puVar13 = 0;
  puVar13[1] = FUN_1e5dcd23520;
  *(undefined4 *)(puVar13 + 2) = 0;
  local_120 = puVar13;
  FUN_1e5dcd217b0(puVar13 + 3,param_3);
  uVar6 = *(undefined4 *)(param_3 + 0x84);
  uVar7 = *(undefined4 *)(param_3 + 0x88);
  uVar8 = *(undefined4 *)(param_3 + 0x8c);
  *(undefined4 *)(puVar13 + 0x13) = *(undefined4 *)(param_3 + 0x80);
  *(undefined4 *)((longlong)puVar13 + 0x9c) = uVar6;
  *(undefined4 *)(puVar13 + 0x14) = uVar7;
  *(undefined4 *)((longlong)puVar13 + 0xa4) = uVar8;
  puVar13[0x15] = *(undefined8 *)(param_3 + 0x90);
  local_118 = puVar13;
  cVar9 = FUN_1e5dccd9840(param_1,puVar13);
  local_118 = (undefined8 *)0x0;
  local_120 = (undefined8 *)0x0;
  if (cVar9 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_108 = *param_1;
    plStack_100 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_f8,param_2);
    FUN_1e5dcd1b040(param_2,&local_108);
    if (local_d8 != 0) {
      (*(code *)*local_e0)(local_f8);
    }
    plVar11 = plStack_100;
    if (plStack_100 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_100 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_100)(plStack_100);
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

