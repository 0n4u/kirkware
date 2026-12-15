/* Ghidra decompilation of payload RVA 0x206940.
   Recorded boundary 195 bytes; Ghidra body 195 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00206940(void)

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
  uint *puVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  undefined8 *puVar18;
  uint uVar19;
  longlong lVar20;
  
  lVar9 = *(longlong *)(_DAT_007ea8c8 + 0x4de8);
  lVar17 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  uVar8 = *(undefined8 *)(lVar17 + 0x240);
  *(undefined8 *)(lVar9 + 0x170) = *(undefined8 *)(lVar17 + 0x238);
  *(undefined8 *)(lVar9 + 0x178) = uVar8;
  lVar10 = *(longlong *)(lVar17 + 0x298);
  uVar8 = *(undefined8 *)(lVar9 + 0x158);
  uVar2 = *(undefined4 *)(lVar9 + 0x150);
  uVar3 = *(undefined4 *)(lVar9 + 0x154);
  uVar4 = *(undefined4 *)(lVar9 + 0x158);
  uVar5 = *(undefined4 *)(lVar9 + 0x15c);
  *(undefined8 *)(lVar17 + 0x238) = *(undefined8 *)(lVar9 + 0x150);
  *(undefined8 *)(lVar17 + 0x240) = uVar8;
  *(undefined4 *)(lVar10 + 0x88) = uVar2;
  *(undefined4 *)(lVar10 + 0x8c) = uVar3;
  *(undefined4 *)(lVar10 + 0x90) = uVar4;
  *(undefined4 *)(lVar10 + 0x94) = uVar5;
  lVar20 = (longlong)*(int *)(*(longlong *)(lVar17 + 0x298) + 0x58);
  lVar10 = *(longlong *)(*(longlong *)(lVar17 + 0x298) + 0x60);
  *(undefined4 *)(lVar10 + -0x10 + lVar20 * 0x10) = uVar2;
  *(undefined4 *)(lVar10 + -0xc + lVar20 * 0x10) = uVar3;
  *(undefined4 *)(lVar10 + -8 + lVar20 * 0x10) = uVar4;
  *(undefined4 *)(lVar10 + -4 + lVar20 * 0x10) = uVar5;
  uVar19 = (uint)*(ushort *)(lVar9 + 0x232);
  puVar11 = *(uint **)(lVar9 + 0x1a0);
  piVar12 = *(int **)(lVar17 + 0x298);
  if (*puVar11 == uVar19) {
    return;
  }
  uVar8 = *(undefined8 *)(piVar12 + 2);
  puVar18 = (undefined8 *)((longlong)(int)*puVar11 * 0x20 + *(longlong *)(puVar11 + 4));
  *puVar18 = *(undefined8 *)piVar12;
  puVar18[1] = uVar8;
  uVar8 = *(undefined8 *)(piVar12 + 6);
  puVar18 = (undefined8 *)((longlong)(int)*puVar11 * 0x20 + 0x10 + *(longlong *)(puVar11 + 4));
  *puVar18 = *(undefined8 *)(piVar12 + 4);
  puVar18[1] = uVar8;
  *puVar11 = uVar19;
  puVar18 = (undefined8 *)((longlong)(int)uVar19 * 0x20 + *(longlong *)(puVar11 + 4));
  uVar8 = puVar18[1];
  *(undefined8 *)piVar12 = *puVar18;
  *(undefined8 *)(piVar12 + 2) = uVar8;
  piVar1 = (int *)((longlong)(int)uVar19 * 0x20 + 0x10 + *(longlong *)(puVar11 + 4));
  iVar15 = piVar1[1];
  iVar6 = piVar1[2];
  iVar7 = piVar1[3];
  piVar12[4] = *piVar1;
  piVar12[5] = iVar15;
  piVar12[6] = iVar6;
  piVar12[7] = iVar7;
  *(longlong *)(piVar12 + 0x14) = *(longlong *)(piVar12 + 6) + (longlong)piVar12[4] * 2;
  if ((*piVar12 != 0) &&
     (puVar18 = (undefined8 *)((longlong)*piVar12 * 0x38 + *(longlong *)(piVar12 + 2) + -0x38),
     puVar18 != (undefined8 *)0x0)) {
    if (*(int *)(puVar18 + 4) == 0) {
      uVar8 = *(undefined8 *)(piVar12 + 0x24);
      *puVar18 = *(undefined8 *)(piVar12 + 0x22);
      puVar18[1] = uVar8;
      puVar18[2] = *(undefined8 *)(piVar12 + 0x26);
      *(int *)(puVar18 + 3) = piVar12[0x28];
      return;
    }
    iVar15 = FUN_0056bbf0(puVar18,piVar12 + 0x22,0x1c);
    if (iVar15 == 0) {
      return;
    }
  }
  iVar15 = piVar12[1];
  uVar8 = *(undefined8 *)(piVar12 + 0x26);
  iVar6 = piVar12[0x28];
  iVar7 = piVar12[4];
  uVar13 = *(undefined8 *)(piVar12 + 0x22);
  uVar14 = *(undefined8 *)(piVar12 + 0x24);
  if (*piVar12 == iVar15) {
    iVar16 = *piVar12 + 1;
    if (iVar15 == 0) {
      iVar15 = 8;
    }
    else {
      iVar15 = iVar15 / 2 + iVar15;
    }
    if (iVar16 < iVar15) {
      iVar16 = iVar15;
    }
    FUN_001dfa50(piVar12,iVar16);
  }
  lVar17 = (longlong)*piVar12 * 0x38;
  lVar9 = *(longlong *)(piVar12 + 2);
  *(undefined8 *)(lVar17 + lVar9) = uVar13;
  ((undefined8 *)(lVar17 + lVar9))[1] = uVar14;
  puVar18 = (undefined8 *)(lVar17 + 0x10 + lVar9);
  *puVar18 = uVar8;
  puVar18[1] = CONCAT44(iVar7,iVar6);
  puVar18 = (undefined8 *)(lVar17 + 0x20 + lVar9);
  *puVar18 = 0;
  puVar18[1] = 0;
  *(undefined8 *)(lVar17 + 0x30 + lVar9) = 0;
  *piVar12 = *piVar12 + 1;
  return;
}

