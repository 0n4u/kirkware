/* Ghidra decompilation of payload RVA 0x1D86B0.
   Recorded boundary 86 bytes; Ghidra body 86 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x001d7f0d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d86b0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined1 auStackX_18 [16];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar5 = *(undefined8 *)(_DAT_007ea8c8 + 0x4048);
  uStack_30 = 0x1d86ce;
  uStack_2c = 0;
  cVar7 = FUN_001d4530(1);
  if (cVar7 != '\0') {
    uStack_30 = 0x1d86dc;
    uStack_2c = 0;
    cVar7 = FUN_001ca450(0x20);
    if (cVar7 != '\0') {
      uStack_30 = 0x1d86ef;
      uStack_2c = 0;
      uVar9 = FUN_001c9e60(uVar5,0x670140);
      lVar3 = _DAT_007ea8c8;
      iVar14 = *(int *)(_DAT_007ea8c8 + 0x4ae0);
      uStack_24 = 0;
      uVar5 = *(undefined8 *)(_DAT_007ea8c8 + 0x4b18);
      uVar1 = *(undefined4 *)(_DAT_007ea8c8 + 0x3fa0);
      uVar2 = *(undefined4 *)
               (*(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf8) + -4 +
               (longlong)*(int *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf0) * 4);
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      puVar10 = (undefined8 *)FUN_001d9ed0(auStackX_18);
      puVar11 = (undefined4 *)(lVar3 + 0xe48);
      uStack_34 = (undefined4)*puVar10;
      uStack_30 = (undefined4)((ulonglong)*puVar10 >> 0x20);
      if ((*(float *)(lVar3 + 0xe48) < _DAT_006837e0) || (*(float *)(lVar3 + 0xe4c) < _DAT_006837e0)
         ) {
        puVar11 = &uStack_34;
      }
      uStack_2c = *puVar11;
      uStack_28 = puVar11[1];
      lVar12 = lVar3;
      if ((*(byte *)(lVar3 + 0x5ff4) & 4) != 0) {
        FUN_001de510(0x66f038,uVar9);
        lVar12 = _DAT_007ea8c8;
      }
      piVar16 = (int *)(lVar3 + 0x4ad0);
      iVar8 = *piVar16;
      if (iVar8 < iVar14 + 1) {
        iVar14 = *(int *)(lVar3 + 0x4ad4);
        if (iVar8 == iVar14) {
          if (iVar14 == 0) {
            iVar14 = 8;
          }
          else {
            iVar14 = iVar14 + iVar14 / 2;
          }
          iVar15 = iVar8 + 1;
          if (iVar8 + 1 < iVar14) {
            iVar15 = iVar14;
          }
          FUN_001dfa50(piVar16,iVar15);
        }
        lVar12 = (longlong)*piVar16 * 0x38;
        lVar3 = *(longlong *)(lVar3 + 0x4ad8);
        *(ulonglong *)(lVar12 + lVar3) = (ulonglong)uVar9;
        ((ulonglong *)(lVar12 + lVar3))[1] = 0;
        puVar10 = (undefined8 *)(lVar12 + 0x10 + lVar3);
        *puVar10 = uVar5;
        puVar10[1] = CONCAT44(uVar1,0xffffffff);
        puVar10 = (undefined8 *)(lVar12 + 0x20 + lVar3);
        *puVar10 = CONCAT44(uStack_34,uVar2);
        puVar10[1] = CONCAT44(uStack_2c,uStack_30);
        *(ulonglong *)(lVar12 + 0x30 + lVar3) = CONCAT44(uStack_24,uStack_28);
        *piVar16 = *piVar16 + 1;
      }
      else {
        lVar4 = *(longlong *)(lVar3 + 0x4ad8);
        lVar13 = (longlong)iVar14 * 0x38;
        if ((*(uint *)(lVar13 + lVar4) == uVar9) &&
           (*(int *)(lVar13 + 0x1c + lVar4) == *(int *)(lVar3 + 0x3fa0) + -1)) {
          *(undefined4 *)(lVar13 + 0x1c + lVar4) = uVar1;
        }
        else {
          if ((*(byte *)(lVar12 + 0x5ff4) & 4) != 0) {
            FUN_001de510(0x66f080,iVar14,0);
          }
          iVar15 = 8;
          iVar8 = *(int *)(lVar12 + 0x4ad4);
          if (iVar8 < iVar14) {
            if (iVar8 == 0) {
              iVar8 = 8;
            }
            else {
              iVar8 = iVar8 / 2 + iVar8;
            }
            iVar6 = iVar14;
            if (iVar14 < iVar8) {
              iVar6 = iVar8;
            }
            FUN_001dfa50((int *)(lVar12 + 0x4ad0),iVar6);
          }
          piVar16 = (int *)(lVar3 + 0x4ad0);
          *(int *)(lVar12 + 0x4ad0) = iVar14;
          iVar14 = *(int *)(lVar3 + 0x4ad4);
          if (*piVar16 == iVar14) {
            iVar8 = *piVar16 + 1;
            if (iVar14 != 0) {
              iVar15 = iVar14 + iVar14 / 2;
            }
            if (iVar8 < iVar15) {
              iVar8 = iVar15;
            }
            FUN_001dfa50(piVar16,iVar8);
          }
          lVar12 = (longlong)*piVar16 * 0x38;
          lVar3 = *(longlong *)(lVar3 + 0x4ad8);
          *(ulonglong *)(lVar12 + lVar3) = (ulonglong)uVar9;
          ((ulonglong *)(lVar12 + lVar3))[1] = 0;
          puVar10 = (undefined8 *)(lVar12 + 0x10 + lVar3);
          *puVar10 = uVar5;
          puVar10[1] = CONCAT44(uVar1,0xffffffff);
          puVar10 = (undefined8 *)(lVar12 + 0x20 + lVar3);
          *puVar10 = CONCAT44(uStack_34,uVar2);
          puVar10[1] = CONCAT44(uStack_2c,uStack_30);
          *(ulonglong *)(lVar12 + 0x30 + lVar3) = CONCAT44(uStack_24,uStack_28);
          *piVar16 = *piVar16 + 1;
        }
      }
      return;
    }
  }
  return;
}

