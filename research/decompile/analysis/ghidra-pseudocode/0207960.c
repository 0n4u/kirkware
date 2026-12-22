/* Ghidra decompilation of payload RVA 0x207960.
   Recorded boundary 1340 bytes; Ghidra body 1340 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00207960(void)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  longlong lVar9;
  char cVar10;
  undefined4 uVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  char acStackX_8 [8];
  char acStackX_10 [8];
  uint uStackX_18;
  float fStackX_20;
  float fStackX_24;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  
  lVar9 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar9 + 0x4048);
  piVar4 = *(int **)(lVar3 + 0x1a8);
  *(undefined1 *)(lVar3 + 0xb8) = 1;
  lVar15 = *(longlong *)(lVar9 + 0x4048);
  uVar11 = *(undefined4 *)
            (*(longlong *)(lVar15 + 0x1d0) + -4 + (longlong)*(int *)(lVar15 + 0x1c8) * 4);
  *(int *)(lVar15 + 0x1c8) = *(int *)(lVar15 + 0x1c8) + -1;
  *(undefined4 *)(lVar15 + 0x1bc) = uVar11;
  if (1 < piVar4[4]) {
    FUN_001cc8e0();
    FUN_001fc1e0(piVar4 + 0x1c,*(undefined8 *)(lVar3 + 0x298));
  }
  uStackX_18 = piVar4[1];
  fVar16 = (float)piVar4[8];
  if ((float)piVar4[8] <= *(float *)(lVar3 + 0x104)) {
    fVar16 = *(float *)(lVar3 + 0x104);
  }
  piVar4[8] = (int)fVar16;
  *(float *)(lVar3 + 0x104) = fVar16;
  if ((uStackX_18 & 0x10) == 0) {
    *(int *)(lVar3 + 0x118) = piVar4[10];
  }
  fVar8 = _DAT_00683460;
  fVar17 = _DAT_006832b0;
  cVar10 = '\0';
  if (((uStackX_18 & 1) == 0) && (*(char *)(lVar3 + 0xbb) == '\0')) {
    if (*(float *)(lVar3 + 0x244) <= fVar16) {
      fVar16 = *(float *)(lVar3 + 0x244);
    }
    iVar13 = -1;
    iVar14 = 1;
    fVar19 = (float)piVar4[9];
    if ((float)piVar4[9] <= *(float *)(lVar3 + 0x23c)) {
      fVar19 = *(float *)(lVar3 + 0x23c);
    }
    if (1 < piVar4[4]) {
      lVar15 = 0x1c;
      do {
        lVar5 = *(longlong *)(piVar4 + 0x1a);
        lVar12 = *(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x1a8);
        if (lVar12 == 0) {
          fVar18 = 0.0;
        }
        else {
          iVar2 = iVar14;
          if (iVar14 < 0) {
            iVar2 = *(int *)(lVar12 + 0xc);
          }
          fVar18 = (*(float *)(lVar12 + 0x18) - *(float *)(lVar12 + 0x14)) *
                   *(float *)((longlong)iVar2 * 0x1c + *(longlong *)(lVar12 + 0x68)) +
                   *(float *)(lVar12 + 0x14);
        }
        fVar18 = fVar18 + *(float *)(lVar3 + 0x20);
        iVar2 = *piVar4;
        fStack_d0 = fVar18 - fVar8;
        fStack_c8 = fVar18 + fVar8;
        fStack_cc = fVar19;
        fStack_c4 = fVar16;
        cVar10 = FUN_001d66b0(&fStack_d0,iVar2 + iVar14,0,8);
        if (cVar10 != '\0') {
          acStackX_10[0] = '\0';
          acStackX_8[0] = '\0';
          if (((uStackX_18 & 2) == 0) &&
             (((FUN_00208a90(&fStack_d0,iVar2 + iVar14,acStackX_10,acStackX_8,0),
               acStackX_10[0] != '\0' || (acStackX_8[0] != '\0')) &&
              (*(undefined4 *)(lVar9 + 0x4eb8) = 4, acStackX_8[0] != '\0')))) {
            lVar12 = 0x21;
            if ((*(byte *)(lVar15 + 8 + lVar5) & 2) == 0) {
              iVar13 = iVar14;
            }
          }
          else {
            lVar12 = (ulonglong)(acStackX_10[0] != '\0') + 0x1f;
          }
          puVar1 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar12 * 0x10);
          uStack_c0 = *puVar1;
          uStack_bc = puVar1[1];
          uStack_b8 = puVar1[2];
          fStack_b4 = (float)puVar1[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
          fStackX_20 = (float)(int)fVar18;
          fStack_d4 = fVar19 + fVar17;
          fStackX_24 = fVar16;
          fStack_d8 = fStackX_20;
          uVar11 = FUN_001c7170(&uStack_c0);
          FUN_001f9d50(*(undefined8 *)(lVar3 + 0x298),&fStack_d8,&fStackX_20,uVar11,fVar17);
        }
        iVar14 = iVar14 + 1;
        lVar15 = lVar15 + 0x1c;
      } while (iVar14 < piVar4[4]);
      if (iVar13 == -1) {
        cVar10 = '\0';
      }
      else {
        if ((*(char *)((longlong)piVar4 + 9) == '\0') && (iVar14 = 0, 0 < piVar4[4] + 1)) {
          lVar15 = 0;
          do {
            lVar15 = lVar15 + 0x1c;
            iVar14 = iVar14 + 1;
            *(undefined4 *)(*(longlong *)(piVar4 + 0x1a) + -0x18 + lVar15) =
                 *(undefined4 *)(*(longlong *)(piVar4 + 0x1a) + -0x1c + lVar15);
          } while (iVar14 < piVar4[4] + 1);
        }
        lVar9 = _DAT_007ea8c8;
        iVar14 = iVar13 + -1;
        *(undefined1 *)((longlong)piVar4 + 9) = 1;
        acStackX_8[0] = '\x01';
        lVar15 = *(longlong *)(*(longlong *)(lVar9 + 0x4048) + 0x1a8);
        fVar16 = ((*(float *)(lVar9 + 0xe48) - *(float *)(lVar9 + 0x40bc)) + fVar8) -
                 *(float *)(*(longlong *)(lVar9 + 0x4048) + 0x20);
        if (lVar15 == 0) {
          fVar17 = 0.0;
        }
        else {
          if (iVar14 < 0) {
            iVar14 = *(int *)(lVar15 + 0xc);
          }
          fVar17 = (*(float *)(lVar15 + 0x18) - *(float *)(lVar15 + 0x14)) *
                   *(float *)((longlong)iVar14 * 0x1c + *(longlong *)(lVar15 + 0x68)) +
                   *(float *)(lVar15 + 0x14);
        }
        fVar17 = *(float *)(lVar9 + 0x3960) + fVar17;
        if (fVar16 <= fVar17) {
          fVar16 = fVar17;
        }
        if ((*(byte *)(piVar4 + 1) & 4) != 0) {
          iVar14 = iVar13 + 1;
          if (lVar15 == 0) {
            fVar17 = 0.0;
          }
          else {
            if (iVar14 < 0) {
              iVar14 = *(int *)(lVar15 + 0xc);
            }
            fVar17 = (*(float *)(lVar15 + 0x18) - *(float *)(lVar15 + 0x14)) *
                     *(float *)((longlong)iVar14 * 0x1c + *(longlong *)(lVar15 + 0x68)) +
                     *(float *)(lVar15 + 0x14);
          }
          fVar17 = fVar17 - *(float *)(lVar9 + 0x3960);
          if (fVar17 <= fVar16) {
            fVar16 = fVar17;
          }
        }
        FUN_002076c0(iVar13,fVar16);
        cVar10 = acStackX_8[0];
      }
    }
  }
  *(char *)((longlong)piVar4 + 9) = cVar10;
  *(undefined8 *)(lVar3 + 0x218) = *(undefined8 *)(lVar3 + 0x228);
  *(undefined8 *)(lVar3 + 0x220) = *(undefined8 *)(lVar3 + 0x230);
  uVar6 = *(undefined8 *)(piVar4 + 0x13);
  uVar7 = *(undefined8 *)(piVar4 + 0x15);
  *(undefined8 *)(lVar3 + 0x1a8) = 0;
  *(undefined8 *)(lVar3 + 0x228) = uVar6;
  *(undefined8 *)(lVar3 + 0x230) = uVar7;
  *(undefined4 *)(lVar3 + 0x148) = 0;
  lVar15 = _DAT_007ea8c8;
  *(float *)(lVar3 + 0x100) =
       (float)(int)(*(float *)(lVar3 + 0x144) + *(float *)(lVar3 + 0x20) + 0.0);
  lVar3 = *(longlong *)(lVar15 + 0x4048);
  if ((*(longlong *)(lVar15 + 0x4de8) == 0) && (*(longlong *)(lVar3 + 0x1a8) == 0)) {
    *(undefined1 *)(lVar3 + 0x160) = 1;
    return;
  }
  *(undefined1 *)(lVar3 + 0x160) = 0;
  return;
}

