/* Ghidra decompilation of payload RVA 0x214E60.
   Recorded boundary 521 bytes; Ghidra body 521 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00214e60(longlong param_1,longlong param_2,int param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *puVar7;
  short *psVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined2 *puVar12;
  uint uVar13;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar14;
  
  lVar16 = _DAT_007ea8c8;
  psVar3 = *(short **)(param_1 + 0x20);
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar4 = FUN_001c6df0(param_2,param_3 + param_2);
  iVar18 = uVar4 * 2 + 2;
  if (*(int *)(lVar16 + 0x61b4) < iVar18) {
    if (*(longlong *)(lVar16 + 0x61b8) != 0) {
      FUN_001ca910();
    }
    uVar6 = FUN_004cb000((longlong)iVar18);
    if (_DAT_007ea8c8 != 0) {
      FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
    }
    *(undefined8 *)(lVar16 + 0x61b8) = uVar6;
    *(int *)(lVar16 + 0x61b4) = iVar18;
  }
  lVar16 = *(longlong *)(lVar16 + 0x61b8);
  uVar10 = 0;
  uVar13 = 0;
  FUN_001c6bb0(lVar16,uVar4 + 1,param_2,param_3 + param_2,0);
  uVar5 = uVar4;
  if ((int)uVar2 < (int)uVar4) {
    uVar5 = uVar2;
  }
  if (0 < (int)uVar5) {
    psVar8 = psVar3;
    uVar14 = uVar10;
    do {
      uVar13 = (uint)uVar14;
      if (*psVar8 != *(short *)((longlong)psVar8 + (lVar16 - (longlong)psVar3))) break;
      uVar13 = uVar13 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar10 = uVar10 + 1;
      psVar8 = psVar8 + 1;
    } while ((longlong)uVar10 < (longlong)(int)uVar5);
  }
  if ((uVar13 != uVar2) || (uVar13 != uVar4)) {
    iVar18 = uVar2 - 1;
    lVar17 = (longlong)(int)uVar13;
    lVar9 = (longlong)iVar18;
    iVar15 = uVar4 - 1;
    if (lVar17 <= lVar9) {
      lVar11 = (longlong)iVar15;
      do {
        if ((lVar11 < lVar17) || (psVar3[lVar9] != *(short *)(lVar16 + lVar11 * 2))) break;
        iVar18 = iVar18 + -1;
        lVar9 = lVar9 + -1;
        iVar15 = iVar15 + -1;
        lVar11 = lVar11 + -1;
      } while (lVar17 <= lVar9);
    }
    uVar4 = (iVar15 - uVar13) + 1;
    uVar2 = (iVar18 - uVar13) + 1;
    if ((0 < (int)uVar4) || (0 < (int)uVar2)) {
      puVar7 = (uint *)FUN_00214660(param_1 + 0x74,uVar2);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = uVar13;
        puVar7[1] = uVar2;
        puVar7[2] = uVar4;
        if (uVar2 == 0) {
          puVar7[3] = 0xffffffff;
          return;
        }
        puVar7[3] = *(uint *)(param_1 + 0xe78);
        *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + uVar2;
        puVar1 = (undefined2 *)(param_1 + ((longlong)(int)puVar7[3] + 0x352) * 2);
        if ((puVar1 != (undefined2 *)0x0) &&
           (lVar16 = (longlong)(int)(iVar18 - uVar13) + 1, 0 < lVar16)) {
          puVar12 = puVar1;
          do {
            *puVar12 = *(undefined2 *)
                        ((longlong)puVar12 +
                        *(longlong *)(param_1 + 0x20) +
                        ((longlong)(int)uVar13 * 2 - (longlong)puVar1));
            lVar16 = lVar16 + -1;
            puVar12 = puVar12 + 1;
          } while (lVar16 != 0);
        }
      }
    }
  }
  return;
}

