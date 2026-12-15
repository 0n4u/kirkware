/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce03ad0
 * RVA: 0x203AD0
 * Ghidra symbol: FUN_1e5dce03ad0
 * Signature: undefined FUN_1e5dce03ad0(void)
 */

void FUN_1e5dce03ad0(longlong param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  code *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulonglong uVar18;
  uint local_res8;
  uint local_res10;
  uint local_res18;
  undefined4 *local_res20;
  undefined8 *in_stack_ffffffffffffff40;
  undefined4 uVar19;
  undefined8 in_stack_ffffffffffffff48;
  undefined4 uVar20;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  undefined8 local_88;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  ulonglong uVar17;
  
  if (*(float *)(param_1 + 0x28) <= 0.0) {
    return;
  }
  if (*(float *)(param_1 + 0x2c) <= 0.0) {
    return;
  }
  puVar7 = (undefined8 *)0x0;
  puVar15 = puVar7;
  if (DAT_1e5dd3ea8c8 != 0) {
    puVar15 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x98);
  }
  puVar8 = puVar15 + 1;
  if ((longlong *)puVar15[1] == (longlong *)0x0) {
LAB_1e5dce03b54:
    iVar6 = *(int *)(param_1 + 0xc) + 5000;
    *(int *)(puVar15 + 4) = iVar6;
    in_stack_ffffffffffffff48 = 0;
    iVar6 = (**(code **)(*(longlong *)*puVar15 + 0xd0))
                      ((longlong *)*puVar15,iVar6 * 0x18,0x208,0x142,0,puVar8,0);
    in_stack_ffffffffffffff40 = puVar8;
    if (iVar6 < 0) {
      return;
    }
  }
  else if (*(int *)(puVar15 + 4) < *(int *)(param_1 + 0xc)) {
    (**(code **)(*(longlong *)puVar15[1] + 0x10))();
    *puVar8 = 0;
    goto LAB_1e5dce03b54;
  }
  puVar8 = puVar15 + 2;
  piVar1 = (int *)(param_1 + 8);
  if ((longlong *)puVar15[2] != (longlong *)0x0) {
    if (*piVar1 <= *(int *)((longlong)puVar15 + 0x24)) goto LAB_1e5dce03bfe;
    (**(code **)(*(longlong *)puVar15[2] + 0x10))();
    *puVar8 = 0;
  }
  iVar6 = *piVar1;
  *(int *)((longlong)puVar15 + 0x24) = iVar6 + 10000;
  in_stack_ffffffffffffff48 = 0;
  iVar6 = (**(code **)(*(longlong *)*puVar15 + 0xd8))
                    ((longlong *)*puVar15,(iVar6 + 10000) * 2,0x208,0x65,0,puVar8,0);
  in_stack_ffffffffffffff40 = puVar8;
  if (iVar6 < 0) {
    return;
  }
LAB_1e5dce03bfe:
  local_90 = 0;
  local_88 = 0;
  (**(code **)(*(longlong *)*puVar15 + 0x2c0))((longlong *)*puVar15,&local_90);
  (**(code **)(*(longlong *)*puVar15 + 0x2e8))((longlong *)*puVar15,&local_88);
  local_a8 = (longlong *)0x0;
  iVar6 = (**(code **)(*(longlong *)*puVar15 + 0x1d8))((longlong *)*puVar15,1,&local_a8);
  if ((((-1 < iVar6) && (iVar6 = (**(code **)(*local_a8 + 0x20))(), iVar6 == 0)) &&
      (iVar6 = (**(code **)(*(longlong *)puVar15[1] + 0x58))
                         ((longlong *)puVar15[1],0,*(int *)(param_1 + 0xc) * 0x14,&local_res20,
                          0x2000), -1 < iVar6)) &&
     (iVar6 = (**(code **)(*(longlong *)puVar15[2] + 0x58))
                        ((longlong *)puVar15[2],0,*piVar1 * 2,&local_a0,0x2000), -1 < iVar6)) {
    puVar8 = puVar7;
    puVar11 = puVar7;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        lVar4 = *(longlong *)((longlong)puVar11 + *(longlong *)(param_1 + 0x18));
        puVar12 = *(undefined4 **)(lVar4 + 0x28);
        puVar14 = puVar7;
        if (0 < *(int *)(lVar4 + 0x20)) {
          do {
            *local_res20 = *puVar12;
            uVar13 = (int)puVar14 + 1;
            local_res20[1] = puVar12[1];
            local_res20[2] = 0;
            uVar9 = puVar12[4];
            local_res20[4] = uVar9 >> 0x10 & 0xff | (uVar9 & 0xff) << 0x10 | uVar9 & 0xff00ff00;
            local_res20[2] = puVar12[2];
            local_res20[3] = puVar12[3];
            local_res20 = local_res20 + 5;
            puVar12 = puVar12 + 5;
            puVar14 = (undefined8 *)(ulonglong)uVar13;
          } while ((int)uVar13 < *(int *)(lVar4 + 0x20));
        }
        FUN_1e5dd16b4d0(local_a0,*(undefined8 *)(lVar4 + 0x18),(longlong)*(int *)(lVar4 + 0x10) * 2)
        ;
        uVar9 = (int)puVar8 + 1;
        local_a0 = local_a0 + (longlong)*(int *)(lVar4 + 0x10) * 2;
        puVar8 = (undefined8 *)(ulonglong)uVar9;
        puVar11 = puVar11 + 1;
      } while ((int)uVar9 < *(int *)(param_1 + 4));
    }
    (**(code **)(*(longlong *)puVar15[1] + 0x60))();
    (**(code **)(*(longlong *)puVar15[2] + 0x60))();
    (**(code **)(*(longlong *)*puVar15 + 800))((longlong *)*puVar15,0,puVar15[1],0,0x14);
    (**(code **)(*(longlong *)*puVar15 + 0x340))((longlong *)*puVar15,puVar15[2]);
    (**(code **)(*(longlong *)*puVar15 + 0x2b8))((longlong *)*puVar15,DAT_1e5dd76b7b8);
    FUN_1e5dce036a0(param_1);
    fVar2 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x24);
    local_res10 = 0;
    local_res8 = 0;
    local_res18 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      local_98 = 0;
      puVar8 = puVar7;
      puVar11 = puVar7;
      do {
        uVar17 = 0;
        iVar6 = (int)puVar8;
        piVar1 = *(int **)(local_98 + *(longlong *)(param_1 + 0x18));
        uVar18 = uVar17;
        uVar9 = (uint)puVar11;
        uVar13 = (uint)puVar7;
        if (0 < *piVar1) {
          do {
            uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
            uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
            pfVar10 = (float *)(*(longlong *)(piVar1 + 2) + uVar18);
            pcVar5 = *(code **)(pfVar10 + 10);
            if (pcVar5 == (code *)0x0) {
              lVar4 = *(longlong *)(pfVar10 + 4);
              local_80 = (int)(*pfVar10 - fVar2);
              local_7c = (int)(pfVar10[1] - fVar3);
              local_78 = (int)(pfVar10[2] - fVar2);
              local_74 = (int)(pfVar10[3] - fVar3);
              (**(code **)(*(longlong *)*puVar15 + 0x218))
                        ((longlong *)*puVar15,0,1,(lVar4 != puVar15[3]) + '\x03');
              (**(code **)(*(longlong *)*puVar15 + 0x208))((longlong *)*puVar15,0,lVar4);
              (**(code **)(*(longlong *)*puVar15 + 600))((longlong *)*puVar15,&local_80);
              puVar8 = (undefined8 *)(ulonglong)local_res10;
              in_stack_ffffffffffffff48 = CONCAT44(uVar20,(uint)pfVar10[8] / 3);
              in_stack_ffffffffffffff40 =
                   (undefined8 *)CONCAT44(uVar19,local_res8 + (int)pfVar10[7]);
              (**(code **)(*(longlong *)*puVar15 + 0x290))
                        ((longlong *)*puVar15,4,(int)pfVar10[6] + local_res10,0,piVar1[8],
                         in_stack_ffffffffffffff40,in_stack_ffffffffffffff48);
            }
            else if (pcVar5 == (code *)&DAT_ffffffffffffffff) {
              FUN_1e5dce036a0(param_1);
            }
            else {
              (*pcVar5)(piVar1);
            }
            iVar6 = (int)puVar8;
            uVar16 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar16;
            uVar18 = uVar18 + 0x38;
            uVar9 = local_res8;
            uVar13 = local_res18;
          } while ((int)uVar16 < *piVar1);
        }
        local_res8 = uVar9 + piVar1[4];
        puVar11 = (undefined8 *)(ulonglong)local_res8;
        local_res18 = uVar13 + 1;
        puVar7 = (undefined8 *)(ulonglong)local_res18;
        local_res10 = iVar6 + piVar1[8];
        puVar8 = (undefined8 *)(ulonglong)local_res10;
        local_98 = local_98 + 8;
      } while ((int)local_res18 < *(int *)(param_1 + 4));
    }
    (**(code **)(*(longlong *)*puVar15 + 0x2b8))((longlong *)*puVar15,local_90);
    (**(code **)(*(longlong *)*puVar15 + 0x2e0))((longlong *)*puVar15,local_88);
    (**(code **)(*local_a8 + 0x28))();
    (**(code **)(*local_a8 + 0x10))();
  }
  return;
}

