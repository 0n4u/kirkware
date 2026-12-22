/* Ghidra decompilation of payload RVA 0x1D2B30.
   Recorded boundary 1012 bytes; Ghidra body 1012 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d2b30(longlong param_1,ulonglong param_2)

{
  short *psVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int iVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong *plVar15;
  int iVar16;
  
  lVar4 = _DAT_007ea8c8;
  if ((((param_2 & 2) != 0) && (*(longlong *)(_DAT_007ea8c8 + 0x4b18) != param_1)) &&
     (0 < *(int *)(_DAT_007ea8c8 + 0x4ad0))) {
    lVar6 = *(longlong *)(_DAT_007ea8c8 + 0x4ad8);
    lVar9 = (longlong)*(int *)(_DAT_007ea8c8 + 0x4ad0) * 0x38 + lVar6;
    for (; lVar6 != lVar9; lVar6 = lVar6 + 0x38) {
      lVar3 = *(longlong *)(lVar6 + 8);
      if (((lVar3 != 0) && ((*(uint *)(lVar3 + 0x14) & 0x8000000) != 0)) &&
         ((*(char *)(lVar3 + 0xb6) != '\0' || (*(char *)(lVar3 + 0xb7) != '\0')))) {
        if (param_1 == 0) {
LAB_001d2bd6:
          if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 2) != 0) {
            if (param_1 == 0) {
              uVar10 = 0x66e91c;
            }
            else {
              uVar10 = *(undefined8 *)(param_1 + 8);
            }
            FUN_001de510(0x66e930,uVar10,*(undefined8 *)(lVar3 + 8));
          }
          lVar4 = _DAT_007ea8c8;
          if (param_1 == 0) {
            return;
          }
          lVar6 = *(longlong *)(param_1 + 0x378);
          if (param_1 != lVar6) {
            return;
          }
          if ((*(uint *)(param_1 + 0x14) & 0x2000) != 0) {
            return;
          }
          plVar15 = *(longlong **)(_DAT_007ea8c8 + 0x3ff0);
          plVar7 = plVar15 + *(int *)(_DAT_007ea8c8 + 0x3fe8);
          for (; (plVar15 < plVar7 && (*plVar15 != lVar6)); plVar15 = plVar15 + 1) {
          }
          plVar7 = *(longlong **)(_DAT_007ea8c8 + 0x3ff0);
          for (plVar13 = plVar7;
              (plVar13 < plVar7 + *(int *)(_DAT_007ea8c8 + 0x3fe8) &&
              (*plVar13 != *(longlong *)(lVar3 + 0x378))); plVar13 = plVar13 + 1) {
          }
          iVar12 = (int)((longlong)plVar13 - (longlong)plVar7 >> 3);
          iVar16 = (int)((longlong)plVar15 - (longlong)plVar7 >> 3);
          if (iVar16 < iVar12) {
            FUN_0056b4d0(plVar7 + iVar16,plVar7 + (iVar16 + 1),
                         (longlong)((iVar12 - iVar16) + -1) << 3);
            *(longlong *)(*(longlong *)(lVar4 + 0x3ff0) + -8 + (longlong)iVar12 * 8) = lVar6;
            return;
          }
          FUN_0056b4d0(plVar7 + (iVar12 + 1),plVar7 + iVar12,(longlong)(iVar16 - iVar12) << 3);
          *(longlong *)((longlong)iVar12 * 8 + *(longlong *)(lVar4 + 0x3ff0)) = lVar6;
          return;
        }
        lVar5 = param_1;
        if (*(longlong *)(param_1 + 0x378) != lVar3) {
          while (lVar5 != lVar3) {
            lVar5 = *(longlong *)(lVar5 + 0x370);
            if (lVar5 == 0) goto LAB_001d2bd6;
          }
        }
      }
    }
  }
  if (((((param_2 & 1) != 0) && (param_1 != 0)) &&
      (lVar6 = *(longlong *)(param_1 + 0x398), lVar6 != 0)) && (*(char *)(lVar6 + 0xb7) != '\0')) {
    param_1 = lVar6;
  }
  lVar6 = 0;
  if (*(longlong *)(_DAT_007ea8c8 + 0x4b18) != param_1) {
    FUN_001d8e50(param_1);
    uVar11 = 0;
    if (param_1 == 0) {
      *(undefined4 *)(lVar4 + 0x4b20) = 0;
      *(undefined4 *)(lVar4 + 0x4b50) = 0;
    }
    else {
      if (*(char *)(lVar4 + 0x4b63) != '\0') {
        *(undefined1 *)(lVar4 + 0x4b61) = 1;
      }
      *(undefined4 *)(lVar4 + 0x4b20) = *(undefined4 *)(param_1 + 0x3a0);
      *(undefined4 *)(lVar4 + 0x4b50) = 0;
      uVar11 = *(undefined4 *)(param_1 + 0x3d8);
    }
    *(undefined4 *)(lVar4 + 0x4b24) = uVar11;
    *(undefined1 *)(lVar4 + 0x4b60) = 0;
    *(undefined8 *)(lVar4 + 0x4b58) = 0xffffffffffffffff;
    FUN_001d8180(param_1,0);
  }
  if (param_1 != 0) {
    lVar6 = *(longlong *)(param_1 + 0x378);
  }
  if (((*(int *)(lVar4 + 0x40a8) != 0) && (*(longlong *)(lVar4 + 0x40c8) != 0)) &&
     ((*(longlong *)(*(longlong *)(lVar4 + 0x40c8) + 0x378) != lVar6 &&
      (*(char *)(lVar4 + 0x40b6) == '\0')))) {
    FUN_001ca250(0,0);
  }
  lVar4 = _DAT_007ea8c8;
  if (param_1 != 0) {
    iVar12 = *(int *)(_DAT_007ea8c8 + 0x3ff8);
    if (*(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4000) + -8 + (longlong)iVar12 * 8) != lVar6) {
      sVar2 = *(short *)(lVar6 + 0xca);
      iVar16 = iVar12 + -1;
      if (sVar2 < iVar16) {
        lVar9 = (longlong)sVar2 * 8;
        uVar14 = (ulonglong)(uint)(iVar16 - sVar2);
        do {
          lVar9 = lVar9 + 8;
          *(undefined8 *)(*(longlong *)(lVar4 + 0x4000) + -8 + lVar9) =
               *(undefined8 *)(*(longlong *)(lVar4 + 0x4000) + lVar9);
          psVar1 = (short *)(*(longlong *)(*(longlong *)(lVar4 + 0x4000) + -8 + lVar9) + 0xca);
          *psVar1 = *psVar1 + -1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      *(longlong *)(*(longlong *)(lVar4 + 0x4000) + -8 + (longlong)iVar12 * 8) = lVar6;
      *(short *)(lVar6 + 0xca) = (short)iVar16;
    }
    if (((*(uint *)(lVar6 + 0x14) | *(uint *)(param_1 + 0x14)) >> 0xd & 1) == 0) {
      lVar9 = *(longlong *)(lVar4 + 0x3ff0);
      lVar3 = *(longlong *)(lVar9 + -8 + (longlong)*(int *)(lVar4 + 0x3fe8) * 8);
      if (((lVar3 != lVar6) && (*(longlong *)(lVar3 + 0x378) != lVar6)) &&
         (uVar8 = *(int *)(lVar4 + 0x3fe8) - 2, -1 < (int)uVar8)) {
        plVar7 = (longlong *)(lVar9 + (longlong)(int)uVar8 * 8);
        do {
          if (*plVar7 == lVar6) {
            FUN_0056b4d0(lVar9 + (longlong)(int)uVar8 * 8,lVar9 + (longlong)(int)(uVar8 + 1) * 8,
                         (longlong)(int)(*(int *)(lVar4 + 0x3fe8) + ~uVar8) << 3);
            *(longlong *)
             (*(longlong *)(lVar4 + 0x3ff0) + -8 + (longlong)*(int *)(lVar4 + 0x3fe8) * 8) = lVar6;
            return;
          }
          plVar7 = plVar7 + -1;
          uVar8 = uVar8 - 1;
        } while (-1 < (int)uVar8);
      }
    }
  }
  return;
}

