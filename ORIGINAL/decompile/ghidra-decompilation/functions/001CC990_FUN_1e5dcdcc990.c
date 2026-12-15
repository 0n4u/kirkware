/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcc990
 * RVA: 0x1CC990
 * Ghidra symbol: FUN_1e5dcdcc990
 * Signature: undefined FUN_1e5dcdcc990(void)
 */

void FUN_1e5dcdcc990(void)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  
  lVar7 = DAT_1e5dd3ea8c8;
  iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) + -1;
  if (-1 < iVar8) {
    lVar14 = (longlong)iVar8;
    plVar15 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8 + lVar14 * 0x38);
    do {
      lVar13 = *plVar15;
      if ((((lVar13 != 0) && ((*(uint *)(lVar13 + 0x14) & 0x8000000) != 0)) &&
          (*(char *)(lVar13 + 0xb6) != '\0')) && (*(char *)(lVar13 + 0xbd) == '\0'))
      goto LAB_1e5dcdcca01;
      plVar15 = plVar15 + -7;
      lVar14 = lVar14 + -1;
    } while (-1 < lVar14);
  }
  lVar13 = 0;
LAB_1e5dcdcca01:
  if ((0.0 < *(float *)(DAT_1e5dd3ea8c8 + 0x4d2c)) || (0.0 < *(float *)(DAT_1e5dd3ea8c8 + 0x4d14)))
  {
    lVar14 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4d00);
    if ((lVar14 == 0) || (*(char *)(lVar14 + 0xb6) == '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if ((lVar13 == 0) && (bVar6)) {
      local_d8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d44);
      fStack_d4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d48);
      fStack_d0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d4c);
      fStack_cc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d50) *
                  *(float *)(DAT_1e5dd3ea8c8 + 0x4d2c) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      lVar13 = DAT_1e5dd3ea8c8;
      uVar9 = FUN_1e5dcdc7170(&local_d8);
      if ((uVar9 & 0xff000000) != 0) {
        lVar13 = **(longlong **)(lVar13 + 0x4b10);
        fVar16 = *(float *)(lVar13 + 4);
        fVar3 = *(float *)(lVar13 + 8);
        fVar17 = fVar16 + *(float *)(lVar13 + 0xc);
        piVar4 = *(int **)(*(longlong *)(lVar14 + 0x378) + 0x298);
        fVar18 = fVar3 + *(float *)(lVar13 + 0x10);
        local_d8 = fVar16;
        fStack_d4 = fVar3;
        fStack_d0 = fVar17;
        fStack_cc = fVar18;
        if (*piVar4 == 0) {
          FUN_1e5dcdf7390(piVar4);
        }
        local_res8 = fVar17 + 1.0;
        local_resc = fVar18 + 1.0;
        local_res10 = fVar16 - 1.0;
        local_res14 = fVar3 - 1.0;
        FUN_1e5dcdf7650(piVar4,&local_res10,&local_res8,0);
        FUN_1e5dcdf9fb0(piVar4,&local_d8,&fStack_d0,uVar9,0,0);
        lVar14 = *(longlong *)(piVar4 + 2);
        lVar13 = (longlong)*piVar4 * 0x38;
        puVar1 = (undefined8 *)(lVar13 + -0x38 + lVar14);
        local_b8 = *puVar1;
        uStack_b0 = puVar1[1];
        puVar1 = (undefined8 *)(lVar13 + -0x28 + lVar14);
        local_a8 = *puVar1;
        uStack_a0 = puVar1[1];
        puVar2 = (undefined4 *)(lVar13 + -0x18 + lVar14);
        local_98 = *puVar2;
        uStack_94 = puVar2[1];
        uStack_90 = puVar2[2];
        uStack_8c = puVar2[3];
        local_88 = *(undefined8 *)(lVar13 + -8 + lVar14);
        *piVar4 = *piVar4 + -1;
        FUN_1e5dcddf2a0(piVar4,&local_b8);
        FUN_1e5dcdf7390(piVar4);
        iVar8 = piVar4[0x16];
        iVar10 = iVar8 + -1;
        piVar4[0x16] = iVar10;
        if (iVar10 == 0) {
          piVar12 = (int *)(*(longlong *)(piVar4 + 0xe) + 0x1c);
        }
        else {
          piVar12 = (int *)((longlong)(iVar8 + -2) * 0x10 + *(longlong *)(piVar4 + 0x18));
        }
        iVar8 = piVar12[1];
        iVar10 = piVar12[2];
        iVar5 = piVar12[3];
        piVar4[0x22] = *piVar12;
        piVar4[0x23] = iVar8;
        piVar4[0x24] = iVar10;
        piVar4[0x25] = iVar5;
        FUN_1e5dcdf7450(piVar4);
        lVar13 = DAT_1e5dd3ea8c8;
      }
      lVar14 = *(longlong *)(lVar7 + 0x4d00);
      fVar16 = *(float *)(lVar7 + 0x3d80);
      lVar13 = **(longlong **)(lVar13 + 0x4b10);
      local_d8 = *(float *)(lVar14 + 0x20) - fVar16;
      fStack_d4 = *(float *)(lVar14 + 0x24) - fVar16;
      fStack_d0 = *(float *)(lVar14 + 0x20) + *(float *)(lVar14 + 0x28) + fVar16;
      fStack_cc = *(float *)(lVar14 + 0x24) + *(float *)(lVar14 + 0x2c) + fVar16;
      if ((*(float *)(lVar13 + 0xc) <= fStack_d0 - local_d8) &&
         (*(float *)(lVar13 + 0x10) <= fStack_cc - fStack_d4)) {
        fVar16 = -fVar16 - 1.0;
        local_d8 = local_d8 - fVar16;
        fStack_d4 = fStack_d4 - fVar16;
        fStack_d0 = fVar16 + fStack_d0;
        fStack_cc = fVar16 + fStack_cc;
      }
      if (**(int **)(lVar14 + 0x298) == 0) {
        FUN_1e5dcdf7390();
      }
      local_res8 = *(float *)(lVar13 + 4) + *(float *)(lVar13 + 0xc);
      local_resc = *(float *)(lVar13 + 8) + *(float *)(lVar13 + 0x10);
      FUN_1e5dcdf7650(*(undefined8 *)(lVar14 + 0x298),lVar13 + 4,&local_res8,0);
      local_c8 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d34);
      uStack_c4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d38);
      uStack_c0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d3c);
      fStack_bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d40) *
                  *(float *)(lVar7 + 0x4d14) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar11 = FUN_1e5dcdc7170(&local_c8);
      FUN_1e5dcdf9eb0(*(undefined8 *)(lVar14 + 0x298),&local_d8,&fStack_d0,uVar11,
                      *(undefined4 *)(lVar14 + 0x58),0,0x40400000);
      FUN_1e5dcdf7790(*(undefined8 *)(lVar14 + 0x298));
    }
  }
  return;
}

