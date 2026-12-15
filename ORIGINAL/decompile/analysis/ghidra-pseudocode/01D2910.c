/* Ghidra decompilation of payload RVA 0x1D2910.
   Recorded boundary 537 bytes; Ghidra body 537 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d2910(void)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 uVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *plVar12;
  float fVar13;
  float fVar14;
  
  lVar6 = _DAT_007ea8c8;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if ((*(int *)(_DAT_007ea8c8 + 0x4018) < 2) && (*(char *)(_DAT_007ea8c8 + 0x3fad) != '\0')) {
    return;
  }
  if (*(longlong *)(lVar3 + 0x1a8) != 0) {
    FUN_00207960();
  }
  FUN_001cc8e0();
  lVar11 = _DAT_007ea8c8;
  plVar12 = (longlong *)0x0;
  iVar2 = *(int *)(_DAT_007ea8c8 + 0x4aa0);
  iVar8 = iVar2 + -1;
  *(int *)(_DAT_007ea8c8 + 0x4aa0) = iVar8;
  plVar10 = plVar12;
  if (iVar8 != 0) {
    plVar10 = (longlong *)
              (ulonglong)*(uint *)(*(longlong *)(lVar11 + 0x4aa8) + -8 + (longlong)iVar2 * 4);
  }
  *(int *)(lVar11 + 0x498c) = (int)plVar10;
  if ((*(uint *)(lVar3 + 0x14) & 0x1000000) == 0) {
    FUN_001dd7e0();
    lVar11 = _DAT_007ea8c8;
  }
  if (*(char *)(lVar3 + 0x141) != '\0') {
    lVar4 = *(longlong *)(lVar11 + 0x4048);
    *(undefined1 *)(lVar4 + 0x141) = 0;
    fVar13 = *(float *)(lVar4 + 0x118);
    if (*(float *)(lVar4 + 0x118) <= *(float *)(lVar4 + 0x100)) {
      fVar13 = *(float *)(lVar4 + 0x100);
    }
    fVar14 = *(float *)(lVar4 + 0x11c);
    if (*(float *)(lVar4 + 0x11c) <= *(float *)(lVar4 + 0x104)) {
      fVar14 = *(float *)(lVar4 + 0x104);
    }
    *(float *)(lVar4 + 0x118) = fVar13;
    *(float *)(lVar4 + 0x11c) = fVar14;
  }
  lVar4 = *(longlong *)(lVar6 + 0x4020);
  iVar2 = *(int *)(lVar6 + 0x4018);
  lVar9 = (longlong)iVar2 * 0x58;
  puVar1 = (undefined8 *)(lVar9 + -0x50 + lVar4);
  uVar5 = puVar1[1];
  *(undefined8 *)(lVar6 + 0x49b8) = *puVar1;
  *(undefined8 *)(lVar6 + 0x49c0) = uVar5;
  puVar1 = (undefined8 *)(lVar9 + -0x40 + lVar4);
  uVar5 = puVar1[1];
  *(undefined8 *)(lVar6 + 0x49c8) = *puVar1;
  *(undefined8 *)(lVar6 + 0x49d0) = uVar5;
  puVar1 = (undefined8 *)(lVar9 + -0x30 + lVar4);
  uVar5 = puVar1[1];
  *(undefined8 *)(lVar6 + 0x49d8) = *puVar1;
  *(undefined8 *)(lVar6 + 0x49e0) = uVar5;
  *(undefined8 *)(lVar6 + 0x49e8) = *(undefined8 *)(lVar9 + -0x20 + lVar4);
  *(undefined4 *)(lVar6 + 0x49f0) = *(undefined4 *)(lVar9 + -0x18 + lVar4);
  if ((*(uint *)(lVar3 + 0x14) & 0x10000000) != 0) {
    *(int *)(lVar6 + 0x4b00) = *(int *)(lVar6 + 0x4b00) + -1;
  }
  if ((*(uint *)(lVar3 + 0x14) & 0x4000000) != 0) {
    *(int *)(lVar6 + 0x4ae0) = *(int *)(lVar6 + 0x4ae0) + -1;
  }
  *(int *)(lVar6 + 0x4018) = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    *(undefined8 *)(lVar11 + 0x4048) = 0;
    plVar10 = plVar12;
  }
  else {
    plVar10 = *(longlong **)(((longlong)iVar2 + -2) * 0x58 + *(longlong *)(lVar6 + 0x4020));
    *(longlong **)(lVar11 + 0x4048) = plVar10;
    if ((plVar10 != (longlong *)0x0) && ((int)plVar10[0x36] != -1)) {
      plVar12 = (longlong *)((longlong)(int)plVar10[0x36] * 0x250 + *(longlong *)(lVar11 + 0x4e10));
      *(longlong **)(lVar11 + 0x4de8) = plVar12;
      goto LAB_001d2a7c;
    }
  }
  *(undefined8 *)(lVar11 + 0x4de8) = 0;
  if (plVar10 == (longlong *)0x0) {
    return;
  }
LAB_001d2a7c:
  fVar13 = *(float *)(*plVar10 + 0x3d84) * *(float *)(plVar10 + 0x52);
  if (plVar10[0x6d] != 0) {
    fVar13 = fVar13 * *(float *)(plVar10[0x6d] + 0x290);
  }
  *(float *)(lVar11 + 0x3d98) = fVar13;
  *(float *)(lVar11 + 0x3d80) = fVar13;
  if ((plVar12 == (longlong *)0x0) && (plVar10[0x35] == 0)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  *(undefined1 *)(plVar10 + 0x2c) = uVar7;
  return;
}

