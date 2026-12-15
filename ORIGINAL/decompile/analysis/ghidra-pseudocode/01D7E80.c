/* Ghidra decompilation of payload RVA 0x1D7E80.
   Recorded boundary 93 bytes; Ghidra body 93 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x001d7f0d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d7e80(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined1 auStackX_18 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar4 = _DAT_007ea8c8;
  uStack_30 = 0x1d7ea8;
  uStack_2c = 0;
  uVar7 = FUN_001c9e60(*(undefined8 *)(_DAT_007ea8c8 + 0x4048));
  if ((*(byte *)(lVar4 + 0x5ff4) & 4) != 0) {
    uStack_30 = 0x1d7ec5;
    uStack_2c = 0;
    FUN_001de510(0x66f100,param_1,uVar7);
  }
  lVar4 = _DAT_007ea8c8;
  iVar13 = *(int *)(_DAT_007ea8c8 + 0x4ae0);
  uStack_24 = 0;
  uVar3 = *(undefined8 *)(_DAT_007ea8c8 + 0x4b18);
  uVar1 = *(undefined4 *)(_DAT_007ea8c8 + 0x3fa0);
  uVar2 = *(undefined4 *)
           (*(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf8) + -4 +
           (longlong)*(int *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf0) * 4);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  puVar9 = (undefined8 *)FUN_001d9ed0(auStackX_18);
  puVar10 = (undefined4 *)(lVar4 + 0xe48);
  uStack_34 = (undefined4)*puVar9;
  uStack_30 = (undefined4)((ulonglong)*puVar9 >> 0x20);
  if ((*(float *)(lVar4 + 0xe48) < _DAT_006837e0) || (*(float *)(lVar4 + 0xe4c) < _DAT_006837e0)) {
    puVar10 = &uStack_34;
  }
  uStack_2c = *puVar10;
  uStack_28 = puVar10[1];
  lVar11 = lVar4;
  if ((*(byte *)(lVar4 + 0x5ff4) & 4) != 0) {
    FUN_001de510(0x66f038,uVar7);
    lVar11 = _DAT_007ea8c8;
  }
  piVar15 = (int *)(lVar4 + 0x4ad0);
  iVar8 = *piVar15;
  if (iVar8 < iVar13 + 1) {
    iVar13 = *(int *)(lVar4 + 0x4ad4);
    if (iVar8 == iVar13) {
      if (iVar13 == 0) {
        iVar13 = 8;
      }
      else {
        iVar13 = iVar13 + iVar13 / 2;
      }
      iVar14 = iVar8 + 1;
      if (iVar8 + 1 < iVar13) {
        iVar14 = iVar13;
      }
      FUN_001dfa50(piVar15,iVar14);
    }
    lVar11 = (longlong)*piVar15 * 0x38;
    lVar4 = *(longlong *)(lVar4 + 0x4ad8);
    *(ulonglong *)(lVar11 + lVar4) = (ulonglong)uVar7;
    ((ulonglong *)(lVar11 + lVar4))[1] = 0;
    puVar9 = (undefined8 *)(lVar11 + 0x10 + lVar4);
    *puVar9 = uVar3;
    puVar9[1] = CONCAT44(uVar1,0xffffffff);
    puVar9 = (undefined8 *)(lVar11 + 0x20 + lVar4);
    *puVar9 = CONCAT44(uStack_34,uVar2);
    puVar9[1] = CONCAT44(uStack_2c,uStack_30);
    *(ulonglong *)(lVar11 + 0x30 + lVar4) = CONCAT44(uStack_24,uStack_28);
    *piVar15 = *piVar15 + 1;
  }
  else {
    lVar5 = *(longlong *)(lVar4 + 0x4ad8);
    lVar12 = (longlong)iVar13 * 0x38;
    if ((*(uint *)(lVar12 + lVar5) == uVar7) &&
       (*(int *)(lVar12 + 0x1c + lVar5) == *(int *)(lVar4 + 0x3fa0) + -1)) {
      *(undefined4 *)(lVar12 + 0x1c + lVar5) = uVar1;
    }
    else {
      if ((*(byte *)(lVar11 + 0x5ff4) & 4) != 0) {
        FUN_001de510(0x66f080,iVar13,0);
      }
      iVar14 = 8;
      iVar8 = *(int *)(lVar11 + 0x4ad4);
      if (iVar8 < iVar13) {
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        iVar6 = iVar13;
        if (iVar13 < iVar8) {
          iVar6 = iVar8;
        }
        FUN_001dfa50((int *)(lVar11 + 0x4ad0),iVar6);
      }
      piVar15 = (int *)(lVar4 + 0x4ad0);
      *(int *)(lVar11 + 0x4ad0) = iVar13;
      iVar13 = *(int *)(lVar4 + 0x4ad4);
      if (*piVar15 == iVar13) {
        iVar8 = *piVar15 + 1;
        if (iVar13 != 0) {
          iVar14 = iVar13 + iVar13 / 2;
        }
        if (iVar8 < iVar14) {
          iVar8 = iVar14;
        }
        FUN_001dfa50(piVar15,iVar8);
      }
      lVar11 = (longlong)*piVar15 * 0x38;
      lVar4 = *(longlong *)(lVar4 + 0x4ad8);
      *(ulonglong *)(lVar11 + lVar4) = (ulonglong)uVar7;
      ((ulonglong *)(lVar11 + lVar4))[1] = 0;
      puVar9 = (undefined8 *)(lVar11 + 0x10 + lVar4);
      *puVar9 = uVar3;
      puVar9[1] = CONCAT44(uVar1,0xffffffff);
      puVar9 = (undefined8 *)(lVar11 + 0x20 + lVar4);
      *puVar9 = CONCAT44(uStack_34,uVar2);
      puVar9[1] = CONCAT44(uStack_2c,uStack_30);
      *(ulonglong *)(lVar11 + 0x30 + lVar4) = CONCAT44(uStack_24,uStack_28);
      *piVar15 = *piVar15 + 1;
    }
  }
  return;
}

