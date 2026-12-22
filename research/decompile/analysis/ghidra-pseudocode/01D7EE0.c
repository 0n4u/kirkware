/* Ghidra decompilation of payload RVA 0x1D7EE0.
   Recorded boundary 671 bytes; Ghidra body 671 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d7ee0(uint param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined1 auStackX_18 [8];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  lVar4 = _DAT_007ea8c8;
  iVar12 = *(int *)(_DAT_007ea8c8 + 0x4ae0);
  if (((param_2 & 0x20) == 0) || (*(int *)(_DAT_007ea8c8 + 0x4ad0) <= iVar12)) {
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
    puVar8 = (undefined8 *)FUN_001d9ed0(auStackX_18);
    puVar9 = (undefined4 *)(lVar4 + 0xe48);
    uStack_34 = (undefined4)*puVar8;
    uStack_30 = (undefined4)((ulonglong)*puVar8 >> 0x20);
    if ((*(float *)(lVar4 + 0xe48) < _DAT_006837e0) || (*(float *)(lVar4 + 0xe4c) < _DAT_006837e0))
    {
      puVar9 = &uStack_34;
    }
    uStack_2c = *puVar9;
    uStack_28 = puVar9[1];
    lVar10 = lVar4;
    if ((*(byte *)(lVar4 + 0x5ff4) & 4) != 0) {
      FUN_001de510(0x66f038,param_1);
      lVar10 = _DAT_007ea8c8;
    }
    piVar14 = (int *)(lVar4 + 0x4ad0);
    iVar7 = *piVar14;
    if (iVar7 < iVar12 + 1) {
      iVar12 = *(int *)(lVar4 + 0x4ad4);
      if (iVar7 == iVar12) {
        if (iVar12 == 0) {
          iVar12 = 8;
        }
        else {
          iVar12 = iVar12 + iVar12 / 2;
        }
        iVar13 = iVar7 + 1;
        if (iVar7 + 1 < iVar12) {
          iVar13 = iVar12;
        }
        FUN_001dfa50(piVar14,iVar13);
      }
      lVar10 = (longlong)*piVar14 * 0x38;
      lVar4 = *(longlong *)(lVar4 + 0x4ad8);
      *(ulonglong *)(lVar10 + lVar4) = (ulonglong)param_1;
      ((ulonglong *)(lVar10 + lVar4))[1] = 0;
      puVar8 = (undefined8 *)(lVar10 + 0x10 + lVar4);
      *puVar8 = uVar3;
      puVar8[1] = CONCAT44(uVar1,0xffffffff);
      puVar8 = (undefined8 *)(lVar10 + 0x20 + lVar4);
      *puVar8 = CONCAT44(uStack_34,uVar2);
      puVar8[1] = CONCAT44(uStack_2c,uStack_30);
      *(ulonglong *)(lVar10 + 0x30 + lVar4) = CONCAT44(uStack_24,uStack_28);
      *piVar14 = *piVar14 + 1;
    }
    else {
      lVar5 = *(longlong *)(lVar4 + 0x4ad8);
      lVar11 = (longlong)iVar12 * 0x38;
      if ((*(uint *)(lVar11 + lVar5) == param_1) &&
         (*(int *)(lVar11 + 0x1c + lVar5) == *(int *)(lVar4 + 0x3fa0) + -1)) {
        *(undefined4 *)(lVar11 + 0x1c + lVar5) = uVar1;
      }
      else {
        if ((*(byte *)(lVar10 + 0x5ff4) & 4) != 0) {
          FUN_001de510(0x66f080,iVar12,0);
        }
        iVar13 = 8;
        iVar7 = *(int *)(lVar10 + 0x4ad4);
        if (iVar7 < iVar12) {
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 / 2 + iVar7;
          }
          iVar6 = iVar12;
          if (iVar12 < iVar7) {
            iVar6 = iVar7;
          }
          FUN_001dfa50((int *)(lVar10 + 0x4ad0),iVar6);
        }
        piVar14 = (int *)(lVar4 + 0x4ad0);
        *(int *)(lVar10 + 0x4ad0) = iVar12;
        iVar12 = *(int *)(lVar4 + 0x4ad4);
        if (*piVar14 == iVar12) {
          iVar7 = *piVar14 + 1;
          if (iVar12 != 0) {
            iVar13 = iVar12 + iVar12 / 2;
          }
          if (iVar7 < iVar13) {
            iVar7 = iVar13;
          }
          FUN_001dfa50(piVar14,iVar7);
        }
        lVar10 = (longlong)*piVar14 * 0x38;
        lVar4 = *(longlong *)(lVar4 + 0x4ad8);
        *(ulonglong *)(lVar10 + lVar4) = (ulonglong)param_1;
        ((ulonglong *)(lVar10 + lVar4))[1] = 0;
        puVar8 = (undefined8 *)(lVar10 + 0x10 + lVar4);
        *puVar8 = uVar3;
        puVar8[1] = CONCAT44(uVar1,0xffffffff);
        puVar8 = (undefined8 *)(lVar10 + 0x20 + lVar4);
        *puVar8 = CONCAT44(uStack_34,uVar2);
        puVar8[1] = CONCAT44(uStack_2c,uStack_30);
        *(ulonglong *)(lVar10 + 0x30 + lVar4) = CONCAT44(uStack_24,uStack_28);
        *piVar14 = *piVar14 + 1;
      }
    }
  }
  return;
}

