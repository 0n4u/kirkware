/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd235d0
 * RVA: 0x1235D0
 * Ghidra symbol: FUN_1e5dcd235d0
 * Signature: undefined FUN_1e5dcd235d0(void)
 */

void FUN_1e5dcd235d0(longlong *param_1,longlong param_2,longlong param_3,int *param_4)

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
  int *local_188;
  undefined8 *puStack_180;
  undefined8 *local_178;
  longlong local_168;
  longlong *plStack_160;
  undefined1 local_158 [24];
  undefined8 *local_140;
  longlong local_138;
  undefined1 local_120 [24];
  undefined1 local_108 [16];
  undefined1 local_f8 [72];
  undefined1 local_b0 [96];
  int *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    FUN_1e5dccd6690(local_120);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dccfe190(local_120);
  }
  pcVar4 = *(code **)(*(longlong *)(param_2 + 0x30) + 0x30);
  uVar10 = (**(code **)(*(longlong *)(param_2 + 0x18) + 0x18))(param_2);
  (*pcVar4)(&local_188,uVar10,local_res10);
  iVar3 = *local_188;
  thunk_FUN_1e5dcd2e250(local_188,4);
  if (iVar3 != 2) {
    lVar5 = *param_1;
    for (plVar11 = TlsGetValue(DAT_1e5dd76e708); plVar11 != (longlong *)0x0;
        plVar11 = (longlong *)plVar11[2]) {
      if (*plVar11 == lVar5) {
        if (plVar11[1] != 0) {
          FUN_1e5dcd23400(local_108,param_3);
          local_188 = *(int **)(param_3 + 0xb8);
          puStack_180 = *(undefined8 **)(param_3 + 0xc0);
          local_40 = *(undefined8 *)(param_3 + 200);
          local_50 = local_188;
          uStack_48 = puStack_180;
          FUN_1e5dcd20eb0(local_108,&local_188,local_40,0);
          FUN_1e5dcd13390(local_b0);
          FUN_1e5dcc20360(local_f8);
          return;
        }
        break;
      }
    }
  }
  local_188 = param_4;
  pvVar12 = TlsGetValue(DAT_1e5dd76e6f4);
  uVar10 = 0;
  if (pvVar12 != (LPVOID)0x0) {
    uVar10 = *(undefined8 *)((longlong)pvVar12 + 8);
  }
  puVar13 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,uVar10,0xf0);
  *puVar13 = 0;
  puVar13[1] = FUN_1e5dcd23cc0;
  *(undefined4 *)(puVar13 + 2) = 0;
  puStack_180 = puVar13;
  FUN_1e5dcd23400(puVar13 + 3,param_3);
  uVar6 = *(undefined4 *)(param_3 + 0xbc);
  uVar7 = *(undefined4 *)(param_3 + 0xc0);
  uVar8 = *(undefined4 *)(param_3 + 0xc4);
  *(undefined4 *)(puVar13 + 0x1a) = *(undefined4 *)(param_3 + 0xb8);
  *(undefined4 *)((longlong)puVar13 + 0xd4) = uVar6;
  *(undefined4 *)(puVar13 + 0x1b) = uVar7;
  *(undefined4 *)((longlong)puVar13 + 0xdc) = uVar8;
  puVar13[0x1c] = *(undefined8 *)(param_3 + 200);
  local_178 = puVar13;
  cVar9 = FUN_1e5dccd9840(param_1,puVar13);
  local_178 = (undefined8 *)0x0;
  puStack_180 = (undefined8 *)0x0;
  if (cVar9 != '\0') {
    if (param_1[1] != 0) {
      LOCK();
      piVar1 = (int *)(param_1[1] + 8);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    local_168 = *param_1;
    plStack_160 = (longlong *)param_1[1];
    FUN_1e5dcd15e50(0,local_158,param_2);
    FUN_1e5dcd1b040(param_2,&local_168);
    if (local_138 != 0) {
      (*(code *)*local_140)(local_158);
    }
    plVar11 = plStack_160;
    if (plStack_160 != (longlong *)0x0) {
      LOCK();
      plVar2 = plStack_160 + 1;
      lVar5 = *plVar2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*plStack_160)(plStack_160);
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

