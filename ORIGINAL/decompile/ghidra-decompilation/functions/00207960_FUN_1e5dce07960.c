/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce07960
 * RVA: 0x207960
 * Ghidra symbol: FUN_1e5dce07960
 * Signature: undefined FUN_1e5dce07960(void)
 */

void FUN_1e5dce07960(void)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  char cVar9;
  undefined4 uVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char local_res8 [8];
  char local_res10 [8];
  uint local_res18;
  float local_res20;
  float local_res24;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  
  lVar8 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar8 + 0x4048);
  piVar4 = *(int **)(lVar3 + 0x1a8);
  *(undefined1 *)(lVar3 + 0xb8) = 1;
  lVar14 = *(longlong *)(lVar8 + 0x4048);
  uVar10 = *(undefined4 *)
            (*(longlong *)(lVar14 + 0x1d0) + -4 + (longlong)*(int *)(lVar14 + 0x1c8) * 4);
  *(int *)(lVar14 + 0x1c8) = *(int *)(lVar14 + 0x1c8) + -1;
  *(undefined4 *)(lVar14 + 0x1bc) = uVar10;
  if (1 < piVar4[4]) {
    FUN_1e5dcdcc8e0();
    FUN_1e5dcdfc1e0(piVar4 + 0x1c,*(undefined8 *)(lVar3 + 0x298));
  }
  local_res18 = piVar4[1];
  fVar15 = (float)piVar4[8];
  if ((float)piVar4[8] <= *(float *)(lVar3 + 0x104)) {
    fVar15 = *(float *)(lVar3 + 0x104);
  }
  piVar4[8] = (int)fVar15;
  *(float *)(lVar3 + 0x104) = fVar15;
  if ((local_res18 & 0x10) == 0) {
    *(int *)(lVar3 + 0x118) = piVar4[10];
  }
  cVar9 = '\0';
  if (((local_res18 & 1) == 0) && (*(char *)(lVar3 + 0xbb) == '\0')) {
    if (*(float *)(lVar3 + 0x244) <= fVar15) {
      fVar15 = *(float *)(lVar3 + 0x244);
    }
    iVar12 = -1;
    iVar13 = 1;
    fVar16 = (float)piVar4[9];
    if ((float)piVar4[9] <= *(float *)(lVar3 + 0x23c)) {
      fVar16 = *(float *)(lVar3 + 0x23c);
    }
    if (1 < piVar4[4]) {
      lVar14 = 0x1c;
      do {
        lVar5 = *(longlong *)(piVar4 + 0x1a);
        lVar11 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x1a8);
        if (lVar11 == 0) {
          fVar17 = 0.0;
        }
        else {
          iVar2 = iVar13;
          if (iVar13 < 0) {
            iVar2 = *(int *)(lVar11 + 0xc);
          }
          fVar17 = (*(float *)(lVar11 + 0x18) - *(float *)(lVar11 + 0x14)) *
                   *(float *)((longlong)iVar2 * 0x1c + *(longlong *)(lVar11 + 0x68)) +
                   *(float *)(lVar11 + 0x14);
        }
        fVar17 = fVar17 + *(float *)(lVar3 + 0x20);
        iVar2 = *piVar4;
        local_d0 = fVar17 - 4.0;
        local_c8 = fVar17 + 4.0;
        local_cc = fVar16;
        local_c4 = fVar15;
        cVar9 = FUN_1e5dcdd66b0(&local_d0,iVar2 + iVar13,0,8);
        if (cVar9 != '\0') {
          local_res10[0] = '\0';
          local_res8[0] = '\0';
          if (((local_res18 & 2) == 0) &&
             (((FUN_1e5dce08a90(&local_d0,iVar2 + iVar13,local_res10,local_res8,0),
               local_res10[0] != '\0' || (local_res8[0] != '\0')) &&
              (*(undefined4 *)(lVar8 + 0x4eb8) = 4, local_res8[0] != '\0')))) {
            lVar11 = 0x21;
            if ((*(byte *)(lVar14 + 8 + lVar5) & 2) == 0) {
              iVar12 = iVar13;
            }
          }
          else {
            lVar11 = (ulonglong)(local_res10[0] != '\0') + 0x1f;
          }
          puVar1 = (undefined4 *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar11 * 0x10);
          local_c0 = *puVar1;
          uStack_bc = puVar1[1];
          uStack_b8 = puVar1[2];
          fStack_b4 = (float)puVar1[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
          local_res20 = (float)(int)fVar17;
          local_d4 = fVar16 + 1.0;
          local_res24 = fVar15;
          local_d8 = local_res20;
          uVar10 = FUN_1e5dcdc7170(&local_c0);
          FUN_1e5dcdf9d50(*(undefined8 *)(lVar3 + 0x298),&local_d8,&local_res20,uVar10,0x3f800000);
        }
        iVar13 = iVar13 + 1;
        lVar14 = lVar14 + 0x1c;
      } while (iVar13 < piVar4[4]);
      if (iVar12 == -1) {
        cVar9 = '\0';
      }
      else {
        if ((*(char *)((longlong)piVar4 + 9) == '\0') && (iVar13 = 0, 0 < piVar4[4] + 1)) {
          lVar14 = 0;
          do {
            lVar14 = lVar14 + 0x1c;
            iVar13 = iVar13 + 1;
            *(undefined4 *)(*(longlong *)(piVar4 + 0x1a) + -0x18 + lVar14) =
                 *(undefined4 *)(*(longlong *)(piVar4 + 0x1a) + -0x1c + lVar14);
          } while (iVar13 < piVar4[4] + 1);
        }
        lVar8 = DAT_1e5dd3ea8c8;
        iVar13 = iVar12 + -1;
        *(undefined1 *)((longlong)piVar4 + 9) = 1;
        local_res8[0] = '\x01';
        lVar14 = *(longlong *)(*(longlong *)(lVar8 + 0x4048) + 0x1a8);
        fVar15 = ((*(float *)(lVar8 + 0xe48) - *(float *)(lVar8 + 0x40bc)) + 4.0) -
                 *(float *)(*(longlong *)(lVar8 + 0x4048) + 0x20);
        if (lVar14 == 0) {
          fVar16 = 0.0;
        }
        else {
          if (iVar13 < 0) {
            iVar13 = *(int *)(lVar14 + 0xc);
          }
          fVar16 = (*(float *)(lVar14 + 0x18) - *(float *)(lVar14 + 0x14)) *
                   *(float *)((longlong)iVar13 * 0x1c + *(longlong *)(lVar14 + 0x68)) +
                   *(float *)(lVar14 + 0x14);
        }
        fVar16 = *(float *)(lVar8 + 0x3960) + fVar16;
        if (fVar15 <= fVar16) {
          fVar15 = fVar16;
        }
        if ((*(byte *)(piVar4 + 1) & 4) != 0) {
          iVar13 = iVar12 + 1;
          if (lVar14 == 0) {
            fVar16 = 0.0;
          }
          else {
            if (iVar13 < 0) {
              iVar13 = *(int *)(lVar14 + 0xc);
            }
            fVar16 = (*(float *)(lVar14 + 0x18) - *(float *)(lVar14 + 0x14)) *
                     *(float *)((longlong)iVar13 * 0x1c + *(longlong *)(lVar14 + 0x68)) +
                     *(float *)(lVar14 + 0x14);
          }
          fVar16 = fVar16 - *(float *)(lVar8 + 0x3960);
          if (fVar16 <= fVar15) {
            fVar15 = fVar16;
          }
        }
        FUN_1e5dce076c0(iVar12,fVar15);
        cVar9 = local_res8[0];
      }
    }
  }
  *(char *)((longlong)piVar4 + 9) = cVar9;
  *(undefined8 *)(lVar3 + 0x218) = *(undefined8 *)(lVar3 + 0x228);
  *(undefined8 *)(lVar3 + 0x220) = *(undefined8 *)(lVar3 + 0x230);
  uVar6 = *(undefined8 *)(piVar4 + 0x13);
  uVar7 = *(undefined8 *)(piVar4 + 0x15);
  *(undefined8 *)(lVar3 + 0x1a8) = 0;
  *(undefined8 *)(lVar3 + 0x228) = uVar6;
  *(undefined8 *)(lVar3 + 0x230) = uVar7;
  *(undefined4 *)(lVar3 + 0x148) = 0;
  lVar14 = DAT_1e5dd3ea8c8;
  *(float *)(lVar3 + 0x100) =
       (float)(int)(*(float *)(lVar3 + 0x144) + *(float *)(lVar3 + 0x20) + 0.0);
  lVar3 = *(longlong *)(lVar14 + 0x4048);
  if ((*(longlong *)(lVar14 + 0x4de8) == 0) && (*(longlong *)(lVar3 + 0x1a8) == 0)) {
    *(undefined1 *)(lVar3 + 0x160) = 1;
    return;
  }
  *(undefined1 *)(lVar3 + 0x160) = 0;
  return;
}

