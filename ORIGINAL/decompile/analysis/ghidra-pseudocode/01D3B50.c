/* Ghidra decompilation of payload RVA 0x1D3B50.
   Recorded boundary 117 bytes; Ghidra body 117 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3b50(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  uVar2 = FUN_001c9fd0(lVar1,param_1);
  piVar5 = (int *)(lVar1 + 0xf0);
  iVar3 = *(int *)(lVar1 + 0xf4);
  if (*piVar5 == iVar3) {
    iVar4 = *piVar5 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001dfd30(piVar5,iVar4);
  }
  *(undefined4 *)(*(longlong *)(lVar1 + 0xf8) + (longlong)*piVar5 * 4) = uVar2;
  *piVar5 = *piVar5 + 1;
  return;
}

