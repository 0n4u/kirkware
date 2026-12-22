/* Ghidra decompilation of payload RVA 0x1DEBE0.
   Recorded boundary 350 bytes; Ghidra body 350 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001debe0(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar9;
  
  uVar9 = 0;
  uVar10 = uVar9;
  if (0 < *(int *)(param_1 + 2)) {
    do {
      lVar4 = _DAT_007ea8c8;
      iVar6 = *(int *)(uVar10 + 8 + param_1[3]);
      if (iVar6 != -1) {
        lVar11 = (longlong)iVar6 * 0x250 + param_1[1];
        lVar2 = *(longlong *)(lVar11 + 8);
        if ((lVar2 != 0) && (_DAT_007ea8c8 != 0)) {
          piVar1 = (int *)(_DAT_007ea8c8 + 0x3fa0);
          piVar7 = (int *)(_DAT_007ea8c8 + 0x6074 + (longlong)*(short *)(_DAT_007ea8c8 + 0x6070) * 8
                          );
          if (*piVar7 != *piVar1) {
            iVar6 = *(short *)(_DAT_007ea8c8 + 0x6070) + 1;
            lVar3 = (longlong)iVar6;
            sVar5 = (short)iVar6 +
                    ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                    (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
            *(short *)(_DAT_007ea8c8 + 0x6070) = sVar5;
            piVar7 = (int *)(lVar4 + 0x6074 + (longlong)sVar5 * 8);
            *piVar7 = *piVar1;
            *(undefined4 *)(lVar4 + 0x6078 + (longlong)sVar5 * 8) = 0;
          }
          *(short *)((longlong)piVar7 + 6) = *(short *)((longlong)piVar7 + 6) + 1;
          *(int *)(lVar4 + 0x606c) = *(int *)(lVar4 + 0x606c) + 1;
        }
        FUN_004c58e0(lVar2);
        if (*(longlong *)(lVar11 + 0x1e8) != 0) {
          FUN_001ca910();
        }
        if (*(longlong *)(lVar11 + 0x1c8) != 0) {
          FUN_001ca910();
        }
        if (*(longlong *)(lVar11 + 0x198) != 0) {
          FUN_001ca910();
        }
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar10 = uVar10 + 0x10;
    } while ((int)uVar8 < *(int *)(param_1 + 2));
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_001ca910();
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_001ca910();
    param_1[1] = 0;
  }
  param_1[4] = 0;
  return;
}

