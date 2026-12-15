/* Ghidra decompilation of payload RVA 0x1D2F30.
   Recorded boundary 150 bytes; Ghidra body 150 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x001d2b5d) */
/* WARNING: Removing unreachable block (ram,0x001d2b6a) */
/* WARNING: Removing unreachable block (ram,0x001d2b79) */
/* WARNING: Removing unreachable block (ram,0x001d2b90) */
/* WARNING: Removing unreachable block (ram,0x001d2b99) */
/* WARNING: Removing unreachable block (ram,0x001d2ba2) */
/* WARNING: Removing unreachable block (ram,0x001d2bab) */
/* WARNING: Removing unreachable block (ram,0x001d2bb4) */
/* WARNING: Removing unreachable block (ram,0x001d2bb9) */
/* WARNING: Removing unreachable block (ram,0x001d2bc5) */
/* WARNING: Removing unreachable block (ram,0x001d2bca) */
/* WARNING: Removing unreachable block (ram,0x001d2bd6) */
/* WARNING: Removing unreachable block (ram,0x001d2be3) */
/* WARNING: Removing unreachable block (ram,0x001d2c66) */
/* WARNING: Removing unreachable block (ram,0x001d2be8) */
/* WARNING: Removing unreachable block (ram,0x001d2c6d) */
/* WARNING: Removing unreachable block (ram,0x001d2c84) */
/* WARNING: Removing unreachable block (ram,0x001d2c8d) */
/* WARNING: Removing unreachable block (ram,0x001d2c9d) */
/* WARNING: Removing unreachable block (ram,0x001d2caa) */
/* WARNING: Removing unreachable block (ram,0x001d2cd0) */
/* WARNING: Removing unreachable block (ram,0x001d2cd5) */
/* WARNING: Removing unreachable block (ram,0x001d2cde) */
/* WARNING: Removing unreachable block (ram,0x001d2cf8) */
/* WARNING: Removing unreachable block (ram,0x001d2cfd) */
/* WARNING: Removing unreachable block (ram,0x001d2d06) */
/* WARNING: Removing unreachable block (ram,0x001d2d4b) */
/* WARNING: Removing unreachable block (ram,0x001d2d12) */
/* WARNING: Removing unreachable block (ram,0x001d2bee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d2f30(longlong param_1)

{
  short *psVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  int iVar12;
  
  lVar3 = _DAT_007ea8c8;
  iVar4 = *(int *)(_DAT_007ea8c8 + 0x3ff8) + -1;
  if (param_1 != 0) {
    iVar4 = -1;
    if ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0) {
      iVar4 = 0;
      do {
        param_1 = *(longlong *)(param_1 + 0x368);
      } while ((*(uint *)(param_1 + 0x14) & 0x1000000) != 0);
    }
    iVar4 = *(short *)(param_1 + 0xca) + iVar4;
  }
  if (-1 < iVar4) {
    lVar9 = (longlong)iVar4;
    plVar5 = (longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4000) + lVar9 * 8);
    do {
      lVar6 = *plVar5;
      if (((lVar6 != 0) && (*(char *)(lVar6 + 0xb7) != '\0')) &&
         ((*(uint *)(lVar6 + 0x14) & 0x40200) != 0x40200)) goto LAB_001d2fbc;
      plVar5 = plVar5 + -1;
      lVar9 = lVar9 + -1;
    } while (-1 < lVar9);
  }
  lVar6 = 0;
LAB_001d2fbc:
  if (((lVar6 != 0) && (lVar9 = *(longlong *)(lVar6 + 0x398), lVar9 != 0)) &&
     (*(char *)(lVar9 + 0xb7) != '\0')) {
    lVar6 = lVar9;
  }
  lVar9 = 0;
  if (*(longlong *)(_DAT_007ea8c8 + 0x4b18) != lVar6) {
    FUN_001d8e50(lVar6);
    uVar10 = 0;
    if (lVar6 == 0) {
      *(undefined4 *)(lVar3 + 0x4b20) = 0;
      *(undefined4 *)(lVar3 + 0x4b50) = 0;
    }
    else {
      if (*(char *)(lVar3 + 0x4b63) != '\0') {
        *(undefined1 *)(lVar3 + 0x4b61) = 1;
      }
      *(undefined4 *)(lVar3 + 0x4b20) = *(undefined4 *)(lVar6 + 0x3a0);
      *(undefined4 *)(lVar3 + 0x4b50) = 0;
      uVar10 = *(undefined4 *)(lVar6 + 0x3d8);
    }
    *(undefined4 *)(lVar3 + 0x4b24) = uVar10;
    *(undefined1 *)(lVar3 + 0x4b60) = 0;
    *(undefined8 *)(lVar3 + 0x4b58) = 0xffffffffffffffff;
    FUN_001d8180(lVar6,0);
  }
  if (lVar6 != 0) {
    lVar9 = *(longlong *)(lVar6 + 0x378);
  }
  if (((*(int *)(lVar3 + 0x40a8) != 0) && (*(longlong *)(lVar3 + 0x40c8) != 0)) &&
     ((*(longlong *)(*(longlong *)(lVar3 + 0x40c8) + 0x378) != lVar9 &&
      (*(char *)(lVar3 + 0x40b6) == '\0')))) {
    FUN_001ca250(0,0);
  }
  lVar3 = _DAT_007ea8c8;
  if (lVar6 != 0) {
    iVar4 = *(int *)(_DAT_007ea8c8 + 0x3ff8);
    if (*(longlong *)(*(longlong *)(_DAT_007ea8c8 + 0x4000) + -8 + (longlong)iVar4 * 8) != lVar9) {
      sVar2 = *(short *)(lVar9 + 0xca);
      iVar12 = iVar4 + -1;
      if (sVar2 < iVar12) {
        lVar8 = (longlong)sVar2 * 8;
        uVar11 = (ulonglong)(uint)(iVar12 - sVar2);
        do {
          lVar8 = lVar8 + 8;
          *(undefined8 *)(*(longlong *)(lVar3 + 0x4000) + -8 + lVar8) =
               *(undefined8 *)(*(longlong *)(lVar3 + 0x4000) + lVar8);
          psVar1 = (short *)(*(longlong *)(*(longlong *)(lVar3 + 0x4000) + -8 + lVar8) + 0xca);
          *psVar1 = *psVar1 + -1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      *(longlong *)(*(longlong *)(lVar3 + 0x4000) + -8 + (longlong)iVar4 * 8) = lVar9;
      *(short *)(lVar9 + 0xca) = (short)iVar12;
    }
    if (((*(uint *)(lVar9 + 0x14) | *(uint *)(lVar6 + 0x14)) >> 0xd & 1) == 0) {
      lVar6 = *(longlong *)(lVar3 + 0x3ff0);
      lVar8 = *(longlong *)(lVar6 + -8 + (longlong)*(int *)(lVar3 + 0x3fe8) * 8);
      if (((lVar8 != lVar9) && (*(longlong *)(lVar8 + 0x378) != lVar9)) &&
         (uVar7 = *(int *)(lVar3 + 0x3fe8) - 2, -1 < (int)uVar7)) {
        plVar5 = (longlong *)(lVar6 + (longlong)(int)uVar7 * 8);
        do {
          if (*plVar5 == lVar9) {
            FUN_0056b4d0(lVar6 + (longlong)(int)uVar7 * 8,lVar6 + (longlong)(int)(uVar7 + 1) * 8,
                         (longlong)(int)(*(int *)(lVar3 + 0x3fe8) + ~uVar7) << 3);
            *(longlong *)
             (*(longlong *)(lVar3 + 0x3ff0) + -8 + (longlong)*(int *)(lVar3 + 0x3fe8) * 8) = lVar9;
            return;
          }
          plVar5 = plVar5 + -1;
          uVar7 = uVar7 - 1;
        } while (-1 < (int)uVar7);
      }
    }
  }
  return;
}

