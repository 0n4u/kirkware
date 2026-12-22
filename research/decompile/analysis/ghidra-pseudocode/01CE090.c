/* Ghidra decompilation of payload RVA 0x1CE090.
   Recorded boundary 396 bytes; Ghidra body 396 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001ce090(longlong param_1,char param_2,uint param_3)

{
  short *psVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  
  lVar2 = _DAT_007ea8c8;
  if (((param_3 >> 0x18 & 1) == 0) || ((param_3 & 0x14000000) == 0x4000000)) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  if ((param_2 != '\0') || (cVar5 != *(char *)(param_1 + 0xbf))) {
    if (cVar5 == '\0') {
      piVar6 = (int *)(_DAT_007ea8c8 + 0x3ff8);
      iVar3 = *(int *)(_DAT_007ea8c8 + 0x3ffc);
      if (*piVar6 == iVar3) {
        iVar7 = *piVar6 + 1;
        if (iVar3 == 0) {
          iVar3 = 8;
        }
        else {
          iVar3 = iVar3 / 2 + iVar3;
        }
        if (iVar7 < iVar3) {
          iVar7 = iVar3;
        }
        FUN_001df040(piVar6,iVar7);
      }
      *(longlong *)(*(longlong *)(lVar2 + 0x4000) + (longlong)*piVar6 * 8) = param_1;
      *piVar6 = *piVar6 + 1;
      *(short *)(param_1 + 0xca) = (short)*piVar6 + -1;
      *(undefined1 *)(param_1 + 0xbf) = 0;
      return;
    }
    if ((param_2 == '\0') && (cVar5 != *(char *)(param_1 + 0xbf))) {
      iVar3 = *(int *)(_DAT_007ea8c8 + 0x3ff8);
      iVar7 = *(short *)(param_1 + 0xca) + 1;
      if (iVar7 < iVar3) {
        lVar8 = (longlong)iVar7 * 8;
        do {
          lVar8 = lVar8 + 8;
          iVar7 = iVar7 + 1;
          psVar1 = (short *)(*(longlong *)(*(longlong *)(lVar2 + 0x4000) + -8 + lVar8) + 0xca);
          *psVar1 = *psVar1 + -1;
          iVar3 = *(int *)(lVar2 + 0x3ff8);
        } while (iVar7 < iVar3);
      }
      lVar4 = (longlong)*(short *)(param_1 + 0xca);
      lVar8 = *(longlong *)(lVar2 + 0x4000) + lVar4 * 8;
      FUN_0056b4d0(lVar8,lVar8 + 8,(iVar3 - lVar4) * 8 + -8);
      *(int *)(lVar2 + 0x3ff8) = *(int *)(lVar2 + 0x3ff8) + -1;
      *(short *)(param_1 + 0xca) = -1;
      *(char *)(param_1 + 0xbf) = cVar5;
      return;
    }
  }
  *(char *)(param_1 + 0xbf) = cVar5;
  return;
}

