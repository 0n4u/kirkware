/* Ghidra decompilation of payload RVA 0x2077F0.
   Recorded boundary 183 bytes; Ghidra body 183 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002077f0(void)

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
  int iVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong lVar18;
  
  lVar9 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  lVar16 = *(longlong *)(lVar9 + 0x1a8);
  if (*(int *)(lVar16 + 0x10) == 1) {
    return;
  }
  uVar8 = *(undefined8 *)(lVar9 + 0x240);
  *(undefined8 *)(lVar16 + 0x3c) = *(undefined8 *)(lVar9 + 0x238);
  *(undefined8 *)(lVar16 + 0x44) = uVar8;
  lVar10 = *(longlong *)(lVar9 + 0x298);
  uVar8 = *(undefined8 *)(lVar16 + 0x34);
  uVar2 = *(undefined4 *)(lVar16 + 0x2c);
  uVar3 = *(undefined4 *)(lVar16 + 0x30);
  uVar4 = *(undefined4 *)(lVar16 + 0x34);
  uVar5 = *(undefined4 *)(lVar16 + 0x38);
  *(undefined8 *)(lVar9 + 0x238) = *(undefined8 *)(lVar16 + 0x2c);
  *(undefined8 *)(lVar9 + 0x240) = uVar8;
  *(undefined4 *)(lVar10 + 0x88) = uVar2;
  *(undefined4 *)(lVar10 + 0x8c) = uVar3;
  *(undefined4 *)(lVar10 + 0x90) = uVar4;
  *(undefined4 *)(lVar10 + 0x94) = uVar5;
  lVar18 = (longlong)*(int *)(*(longlong *)(lVar9 + 0x298) + 0x58);
  lVar10 = *(longlong *)(*(longlong *)(lVar9 + 0x298) + 0x60);
  *(undefined4 *)(lVar10 + -0x10 + lVar18 * 0x10) = uVar2;
  *(undefined4 *)(lVar10 + -0xc + lVar18 * 0x10) = uVar3;
  *(undefined4 *)(lVar10 + -8 + lVar18 * 0x10) = uVar4;
  *(undefined4 *)(lVar10 + -4 + lVar18 * 0x10) = uVar5;
  piVar1 = (int *)(lVar16 + 0x70);
  piVar11 = *(int **)(lVar9 + 0x298);
  if (*piVar1 == 0) {
    return;
  }
  uVar8 = *(undefined8 *)(piVar11 + 2);
  puVar17 = (undefined8 *)((longlong)*piVar1 * 0x20 + *(longlong *)(lVar16 + 0x80));
  *puVar17 = *(undefined8 *)piVar11;
  puVar17[1] = uVar8;
  uVar8 = *(undefined8 *)(piVar11 + 6);
  puVar17 = (undefined8 *)((longlong)*piVar1 * 0x20 + 0x10 + *(longlong *)(lVar16 + 0x80));
  *puVar17 = *(undefined8 *)(piVar11 + 4);
  puVar17[1] = uVar8;
  *piVar1 = 0;
  uVar8 = (*(undefined8 **)(lVar16 + 0x80))[1];
  *(undefined8 *)piVar11 = **(undefined8 **)(lVar16 + 0x80);
  *(undefined8 *)(piVar11 + 2) = uVar8;
  lVar9 = *(longlong *)(lVar16 + 0x80);
  iVar14 = *(int *)(lVar9 + 0x14);
  iVar6 = *(int *)(lVar9 + 0x18);
  iVar7 = *(int *)(lVar9 + 0x1c);
  piVar11[4] = *(int *)(lVar9 + 0x10);
  piVar11[5] = iVar14;
  piVar11[6] = iVar6;
  piVar11[7] = iVar7;
  *(longlong *)(piVar11 + 0x14) = *(longlong *)(piVar11 + 6) + (longlong)piVar11[4] * 2;
  if ((*piVar11 != 0) &&
     (puVar17 = (undefined8 *)((longlong)*piVar11 * 0x38 + *(longlong *)(piVar11 + 2) + -0x38),
     puVar17 != (undefined8 *)0x0)) {
    if (*(int *)(puVar17 + 4) == 0) {
      uVar8 = *(undefined8 *)(piVar11 + 0x24);
      *puVar17 = *(undefined8 *)(piVar11 + 0x22);
      puVar17[1] = uVar8;
      puVar17[2] = *(undefined8 *)(piVar11 + 0x26);
      *(int *)(puVar17 + 3) = piVar11[0x28];
      return;
    }
    iVar14 = FUN_0056bbf0(puVar17,piVar11 + 0x22,0x1c);
    if (iVar14 == 0) {
      return;
    }
  }
  iVar14 = piVar11[1];
  uVar8 = *(undefined8 *)(piVar11 + 0x26);
  iVar6 = piVar11[0x28];
  iVar7 = piVar11[4];
  uVar12 = *(undefined8 *)(piVar11 + 0x22);
  uVar13 = *(undefined8 *)(piVar11 + 0x24);
  if (*piVar11 == iVar14) {
    iVar15 = *piVar11 + 1;
    if (iVar14 == 0) {
      iVar14 = 8;
    }
    else {
      iVar14 = iVar14 / 2 + iVar14;
    }
    if (iVar15 < iVar14) {
      iVar15 = iVar14;
    }
    FUN_001dfa50(piVar11,iVar15);
  }
  lVar16 = (longlong)*piVar11 * 0x38;
  lVar9 = *(longlong *)(piVar11 + 2);
  *(undefined8 *)(lVar16 + lVar9) = uVar12;
  ((undefined8 *)(lVar16 + lVar9))[1] = uVar13;
  puVar17 = (undefined8 *)(lVar16 + 0x10 + lVar9);
  *puVar17 = uVar8;
  puVar17[1] = CONCAT44(iVar7,iVar6);
  puVar17 = (undefined8 *)(lVar16 + 0x20 + lVar9);
  *puVar17 = 0;
  puVar17[1] = 0;
  *(undefined8 *)(lVar16 + 0x30 + lVar9) = 0;
  *piVar11 = *piVar11 + 1;
  return;
}

