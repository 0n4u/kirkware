/* Ghidra decompilation of payload RVA 0x2078B0.
   Recorded boundary 174 bytes; Ghidra body 174 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002078b0(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong lVar17;
  int iVar18;
  
  lVar9 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  lVar15 = *(longlong *)(lVar9 + 0x1a8);
  if (*(int *)(lVar15 + 0x10) == 1) {
    return;
  }
  uVar8 = *(undefined8 *)(lVar15 + 0x44);
  lVar10 = *(longlong *)(lVar9 + 0x298);
  uVar2 = *(undefined4 *)(lVar15 + 0x3c);
  uVar3 = *(undefined4 *)(lVar15 + 0x40);
  uVar4 = *(undefined4 *)(lVar15 + 0x44);
  uVar5 = *(undefined4 *)(lVar15 + 0x48);
  *(undefined8 *)(lVar9 + 0x238) = *(undefined8 *)(lVar15 + 0x3c);
  *(undefined8 *)(lVar9 + 0x240) = uVar8;
  *(undefined4 *)(lVar10 + 0x88) = uVar2;
  *(undefined4 *)(lVar10 + 0x8c) = uVar3;
  *(undefined4 *)(lVar10 + 0x90) = uVar4;
  *(undefined4 *)(lVar10 + 0x94) = uVar5;
  lVar17 = (longlong)*(int *)(*(longlong *)(lVar9 + 0x298) + 0x58);
  lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x298) + 0x60);
  *(undefined4 *)(lVar10 + -0x10 + lVar17 * 0x10) = uVar2;
  *(undefined4 *)(lVar10 + -0xc + lVar17 * 0x10) = uVar3;
  *(undefined4 *)(lVar10 + -8 + lVar17 * 0x10) = uVar4;
  *(undefined4 *)(lVar10 + -4 + lVar17 * 0x10) = uVar5;
  piVar1 = (int *)(lVar15 + 0x70);
  piVar11 = *(int **)(lVar9 + 0x298);
  iVar18 = *(int *)(lVar15 + 0xc) + 1;
  if (*piVar1 == iVar18) {
    return;
  }
  uVar8 = *(undefined8 *)(piVar11 + 2);
  puVar16 = (undefined8 *)((longlong)*piVar1 * 0x20 + *(longlong *)(lVar15 + 0x80));
  *puVar16 = *(undefined8 *)piVar11;
  puVar16[1] = uVar8;
  uVar8 = *(undefined8 *)(piVar11 + 6);
  puVar16 = (undefined8 *)((longlong)*piVar1 * 0x20 + 0x10 + *(longlong *)(lVar15 + 0x80));
  *puVar16 = *(undefined8 *)(piVar11 + 4);
  puVar16[1] = uVar8;
  *piVar1 = iVar18;
  puVar16 = (undefined8 *)((longlong)iVar18 * 0x20 + *(longlong *)(lVar15 + 0x80));
  uVar8 = puVar16[1];
  *(undefined8 *)piVar11 = *puVar16;
  *(undefined8 *)(piVar11 + 2) = uVar8;
  piVar1 = (int *)((longlong)iVar18 * 0x20 + 0x10 + *(longlong *)(lVar15 + 0x80));
  iVar18 = piVar1[1];
  iVar6 = piVar1[2];
  iVar7 = piVar1[3];
  piVar11[4] = *piVar1;
  piVar11[5] = iVar18;
  piVar11[6] = iVar6;
  piVar11[7] = iVar7;
  *(longlong *)(piVar11 + 0x14) = *(longlong *)(piVar11 + 6) + (longlong)piVar11[4] * 2;
  if ((*piVar11 != 0) &&
     (puVar16 = (undefined8 *)((longlong)*piVar11 * 0x38 + *(longlong *)(piVar11 + 2) + -0x38),
     puVar16 != (undefined8 *)0x0)) {
    if (*(int *)(puVar16 + 4) == 0) {
      uVar8 = *(undefined8 *)(piVar11 + 0x24);
      *puVar16 = *(undefined8 *)(piVar11 + 0x22);
      puVar16[1] = uVar8;
      puVar16[2] = *(undefined8 *)(piVar11 + 0x26);
      *(int *)(puVar16 + 3) = piVar11[0x28];
      return;
    }
    iVar18 = FUN_0056bbf0(puVar16,piVar11 + 0x22,0x1c);
    if (iVar18 == 0) {
      return;
    }
  }
  iVar18 = piVar11[1];
  uVar8 = *(undefined8 *)(piVar11 + 0x26);
  iVar6 = piVar11[0x28];
  iVar7 = piVar11[4];
  uVar12 = *(undefined8 *)(piVar11 + 0x22);
  uVar13 = *(undefined8 *)(piVar11 + 0x24);
  if (*piVar11 == iVar18) {
    iVar14 = *piVar11 + 1;
    if (iVar18 == 0) {
      iVar18 = 8;
    }
    else {
      iVar18 = iVar18 / 2 + iVar18;
    }
    if (iVar14 < iVar18) {
      iVar14 = iVar18;
    }
    FUN_001dfa50(piVar11,iVar14);
  }
  lVar15 = (longlong)*piVar11 * 0x38;
  lVar9 = *(longlong *)(piVar11 + 2);
  *(undefined8 *)(lVar15 + lVar9) = uVar12;
  ((undefined8 *)(lVar15 + lVar9))[1] = uVar13;
  puVar16 = (undefined8 *)(lVar15 + 0x10 + lVar9);
  *puVar16 = uVar8;
  puVar16[1] = CONCAT44(iVar7,iVar6);
  puVar16 = (undefined8 *)(lVar15 + 0x20 + lVar9);
  *puVar16 = 0;
  puVar16[1] = 0;
  *(undefined8 *)(lVar15 + 0x30 + lVar9) = 0;
  *piVar11 = *piVar11 + 1;
  return;
}

