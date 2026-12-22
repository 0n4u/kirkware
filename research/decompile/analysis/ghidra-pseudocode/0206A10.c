/* Ghidra decompilation of payload RVA 0x206A10.
   Recorded boundary 190 bytes; Ghidra body 190 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00206a10(void)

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
  longlong lVar11;
  int *piVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  undefined8 *puVar19;
  uint uVar20;
  longlong lVar21;
  
  lVar9 = *(longlong *)(_DAT_007ea8c8 + 0x4de8);
  lVar18 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  iVar16 = *(int *)(lVar9 + 0x74);
  lVar10 = *(longlong *)(lVar9 + 0x18);
  uVar8 = *(undefined8 *)(lVar9 + 0x178);
  uVar2 = *(undefined4 *)(lVar9 + 0x170);
  uVar3 = *(undefined4 *)(lVar9 + 0x174);
  uVar4 = *(undefined4 *)(lVar9 + 0x178);
  uVar5 = *(undefined4 *)(lVar9 + 0x17c);
  *(undefined8 *)(lVar18 + 0x238) = *(undefined8 *)(lVar9 + 0x170);
  *(undefined8 *)(lVar18 + 0x240) = uVar8;
  lVar11 = *(longlong *)(lVar18 + 0x298);
  *(undefined4 *)(lVar11 + 0x88) = uVar2;
  *(undefined4 *)(lVar11 + 0x8c) = uVar3;
  *(undefined4 *)(lVar11 + 0x90) = uVar4;
  *(undefined4 *)(lVar11 + 0x94) = uVar5;
  lVar21 = (longlong)*(int *)(*(longlong *)(lVar18 + 0x298) + 0x58);
  lVar11 = *(longlong *)(*(longlong *)(lVar18 + 0x298) + 0x60);
  *(undefined4 *)(lVar11 + -0x10 + lVar21 * 0x10) = uVar2;
  *(undefined4 *)(lVar11 + -0xc + lVar21 * 0x10) = uVar3;
  *(undefined4 *)(lVar11 + -8 + lVar21 * 0x10) = uVar4;
  *(undefined4 *)(lVar11 + -4 + lVar21 * 0x10) = uVar5;
  uVar20 = (uint)*(ushort *)((longlong)iVar16 * 0x70 + 0x5c + lVar10);
  piVar12 = *(int **)(lVar18 + 0x298);
  puVar13 = *(uint **)(lVar9 + 0x1a0);
  if (*puVar13 == uVar20) {
    return;
  }
  uVar8 = *(undefined8 *)(piVar12 + 2);
  puVar19 = (undefined8 *)((longlong)(int)*puVar13 * 0x20 + *(longlong *)(puVar13 + 4));
  *puVar19 = *(undefined8 *)piVar12;
  puVar19[1] = uVar8;
  uVar8 = *(undefined8 *)(piVar12 + 6);
  puVar19 = (undefined8 *)((longlong)(int)*puVar13 * 0x20 + 0x10 + *(longlong *)(puVar13 + 4));
  *puVar19 = *(undefined8 *)(piVar12 + 4);
  puVar19[1] = uVar8;
  *puVar13 = uVar20;
  puVar19 = (undefined8 *)((longlong)(int)uVar20 * 0x20 + *(longlong *)(puVar13 + 4));
  uVar8 = puVar19[1];
  *(undefined8 *)piVar12 = *puVar19;
  *(undefined8 *)(piVar12 + 2) = uVar8;
  piVar1 = (int *)((longlong)(int)uVar20 * 0x20 + 0x10 + *(longlong *)(puVar13 + 4));
  iVar16 = piVar1[1];
  iVar6 = piVar1[2];
  iVar7 = piVar1[3];
  piVar12[4] = *piVar1;
  piVar12[5] = iVar16;
  piVar12[6] = iVar6;
  piVar12[7] = iVar7;
  *(longlong *)(piVar12 + 0x14) = *(longlong *)(piVar12 + 6) + (longlong)piVar12[4] * 2;
  if ((*piVar12 != 0) &&
     (puVar19 = (undefined8 *)((longlong)*piVar12 * 0x38 + *(longlong *)(piVar12 + 2) + -0x38),
     puVar19 != (undefined8 *)0x0)) {
    if (*(int *)(puVar19 + 4) == 0) {
      uVar8 = *(undefined8 *)(piVar12 + 0x24);
      *puVar19 = *(undefined8 *)(piVar12 + 0x22);
      puVar19[1] = uVar8;
      puVar19[2] = *(undefined8 *)(piVar12 + 0x26);
      *(int *)(puVar19 + 3) = piVar12[0x28];
      return;
    }
    iVar16 = FUN_0056bbf0(puVar19,piVar12 + 0x22,0x1c);
    if (iVar16 == 0) {
      return;
    }
  }
  iVar16 = piVar12[1];
  uVar8 = *(undefined8 *)(piVar12 + 0x26);
  iVar6 = piVar12[0x28];
  iVar7 = piVar12[4];
  uVar14 = *(undefined8 *)(piVar12 + 0x22);
  uVar15 = *(undefined8 *)(piVar12 + 0x24);
  if (*piVar12 == iVar16) {
    iVar17 = *piVar12 + 1;
    if (iVar16 == 0) {
      iVar16 = 8;
    }
    else {
      iVar16 = iVar16 / 2 + iVar16;
    }
    if (iVar17 < iVar16) {
      iVar17 = iVar16;
    }
    FUN_001dfa50(piVar12,iVar17);
  }
  lVar18 = (longlong)*piVar12 * 0x38;
  lVar9 = *(longlong *)(piVar12 + 2);
  *(undefined8 *)(lVar18 + lVar9) = uVar14;
  ((undefined8 *)(lVar18 + lVar9))[1] = uVar15;
  puVar19 = (undefined8 *)(lVar18 + 0x10 + lVar9);
  *puVar19 = uVar8;
  puVar19[1] = CONCAT44(iVar7,iVar6);
  puVar19 = (undefined8 *)(lVar18 + 0x20 + lVar9);
  *puVar19 = 0;
  puVar19[1] = 0;
  *(undefined8 *)(lVar18 + 0x30 + lVar9) = 0;
  *piVar12 = *piVar12 + 1;
  return;
}

