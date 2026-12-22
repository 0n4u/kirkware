/* Ghidra decompilation of payload RVA 0x2269B0.
   Recorded boundary 395 bytes; Ghidra body 395 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_002269b0(int *param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  short sVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  lVar6 = *(longlong *)(param_1 + 2);
  if (lVar6 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    FUN_001ca910(lVar6);
    param_1[2] = 0;
    param_1[3] = 0;
    lVar6 = 0;
  }
  iVar1 = *param_2;
  iVar8 = param_1[1];
  if (iVar8 < iVar1) {
    if (iVar8 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar8 / 2 + iVar8;
    }
    iVar10 = iVar1;
    if (iVar1 < iVar5) {
      iVar10 = iVar5;
    }
    if (iVar8 < iVar10) {
      lVar6 = FUN_004cb000((longlong)iVar10 * 0x48);
      lVar4 = _DAT_007ea8c8;
      if (_DAT_007ea8c8 != 0) {
        FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_0056b4d0(lVar6,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x48);
        lVar2 = *(longlong *)(param_1 + 2);
        if ((lVar2 != 0) && (lVar4 != 0)) {
          piVar9 = (int *)(lVar4 + 0x6074 + (longlong)*(short *)(lVar4 + 0x6070) * 8);
          if (*piVar9 != *(int *)(lVar4 + 0x3fa0)) {
            iVar8 = *(short *)(lVar4 + 0x6070) + 1;
            lVar3 = (longlong)iVar8;
            sVar7 = (short)iVar8 +
                    ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(lVar4 + 0x6070) = sVar7;
            piVar9 = (int *)(lVar4 + 0x6074 + (longlong)sVar7 * 8);
            *piVar9 = *(int *)(lVar4 + 0x3fa0);
            piVar9[1] = 0;
          }
          *(short *)((longlong)piVar9 + 6) = *(short *)((longlong)piVar9 + 6) + 1;
          *(int *)(lVar4 + 0x606c) = *(int *)(lVar4 + 0x606c) + 1;
        }
        FUN_004c58e0(lVar2);
      }
      *(longlong *)(param_1 + 2) = lVar6;
      param_1[1] = iVar10;
    }
  }
  *param_1 = iVar1;
  if (*(longlong *)(param_2 + 2) != 0) {
    FUN_0056b4d0(lVar6,*(longlong *)(param_2 + 2),(longlong)iVar1 * 0x48);
  }
  return param_1;
}

