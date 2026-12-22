/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17070
 * RVA: 0x117070
 * Ghidra symbol: FUN_1e5dcd17070
 * Signature: undefined FUN_1e5dcd17070(void)
 */

void FUN_1e5dcd17070(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  longlong lVar8;
  code *pcVar9;
  undefined **ppuVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  bool bVar14;
  undefined1 *local_res8;
  undefined1 *local_res10;
  longlong local_res18;
  code *local_1d8;
  undefined **ppuStack_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0 [24];
  undefined8 *local_198;
  longlong local_190;
  longlong local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  longlong *local_160;
  undefined8 *puStack_158;
  undefined1 local_150 [8];
  undefined1 local_148 [72];
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  undefined8 *puStack_e0;
  undefined1 local_d8 [56];
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90 [96];
  
  if (*(char *)(param_1 + 0x3bc) != '\0') {
    local_1d8 = (code *)((ulonglong)local_1d8 & 0xffffffff00000000);
    ppuStack_1d0 = &PTR_PTR_1e5dd2faa68;
    FUN_1e5dcd188f0(param_1 + 0x70,&local_1c0,&local_1d8);
  }
  lVar13 = *(longlong *)(*param_2 + 0x30);
  if (lVar13 == 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x110) + 0x108);
  }
  local_1d8 = FUN_1e5dcd145d0;
  ppuStack_1d0 = (undefined **)((ulonglong)ppuStack_1d0 & 0xffffffff00000000);
  plVar12 = (longlong *)FUN_1e5dccd6c60(&local_res8);
  *(longlong *)(param_1 + 0x3f8) = *plVar12 + lVar13;
  *(code **)(param_1 + 1000) = local_1d8;
  *(undefined ***)(param_1 + 0x3f0) = ppuStack_1d0;
  plVar12 = (longlong *)*param_2;
  puVar7 = (undefined8 *)param_2[1];
  local_res8 = local_150;
  local_1c0 = 0;
  uStack_1b8 = 0;
  lVar13 = *(longlong *)(param_1 + 0x10);
  if (lVar13 != 0) {
    iVar3 = *(int *)(lVar13 + 8);
    while (iVar3 != 0) {
      LOCK();
      iVar11 = *(int *)(lVar13 + 8);
      bVar14 = iVar3 == iVar11;
      if (bVar14) {
        *(int *)(lVar13 + 8) = iVar3 + 1;
        iVar11 = iVar3;
      }
      UNLOCK();
      iVar3 = iVar11;
      if (bVar14) {
        uVar4 = *(undefined8 *)(param_1 + 8);
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        local_1c0 = 0;
        uStack_1b8 = 0;
        local_178 = param_1;
        local_160 = plVar12;
        puStack_158 = puVar7;
        FUN_1e5dcd13130(local_148,param_1 + 0x28);
        local_170 = 0;
        uStack_168 = 0;
        local_res10 = local_150;
        local_100 = param_1;
        local_f8 = uVar4;
        local_f0 = uVar5;
        local_e8 = plVar12;
        puStack_e0 = puVar7;
        lVar13 = FUN_1e5dcd13130(local_90,param_1 + 0x28);
        local_res18 = lVar13;
        FUN_1e5dcd04700(local_d8,lVar13);
        local_a0 = *(undefined8 *)(lVar13 + 0x38);
        local_98 = *(undefined8 *)(lVar13 + 0x40);
        *(undefined8 *)(lVar13 + 0x38) = 0;
        *(undefined8 *)(lVar13 + 0x40) = 0;
        FUN_1e5dcd19db0(local_1b0,local_d8);
        plVar6 = *(longlong **)(lVar13 + 0x40);
        if (plVar6 != (longlong *)0x0) {
          LOCK();
          plVar1 = plVar6 + 1;
          lVar8 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar8 == 1) {
            (**(code **)*plVar6)(plVar6);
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
        if (*(longlong *)(lVar13 + 0x20) != 0) {
          (*(code *)**(undefined8 **)(lVar13 + 0x18))(lVar13);
        }
        local_res8 = local_1b0;
        if (*plVar12 == -1) {
          FUN_1e5dccd9bf0(&local_1d8,"invalid file descriptor in sendfile operation.");
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(&local_1d8,&DAT_1e5dd2f1de0);
        }
        FUN_1e5dcd19e70(&local_1d8,plVar12,local_1b0,param_1 + 0x70,local_150);
        ppuVar10 = ppuStack_1d0;
        pcVar9 = local_1d8;
        local_1d8 = (code *)0x0;
        ppuStack_1d0 = (undefined **)0x0;
        *puVar7 = pcVar9;
        plVar12 = (longlong *)puVar7[1];
        puVar7[1] = ppuVar10;
        if (plVar12 != (longlong *)0x0) {
          LOCK();
          plVar6 = plVar12 + 1;
          lVar13 = *plVar6;
          *(int *)plVar6 = (int)*plVar6 + -1;
          UNLOCK();
          if ((int)lVar13 == 1) {
            (**(code **)*plVar12)(plVar12);
            LOCK();
            piVar2 = (int *)((longlong)plVar12 + 0xc);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar3 == 1) {
              (**(code **)(*plVar12 + 8))(plVar12);
            }
          }
        }
        (**(code **)(*(longlong *)*puVar7 + 8))();
        if (local_190 != 0) {
          (*(code *)*local_198)(local_1b0);
        }
        FUN_1e5dcd15280(local_148);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd60f0();
}

