/* Ghidra decompilation of payload RVA 0x1D8280.
   Recorded boundary 239 bytes; Ghidra body 239 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8280(int param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar2 = _DAT_007ea8c8;
  if ((*(byte *)(_DAT_007ea8c8 + 0x5ff4) & 4) != 0) {
    FUN_001de510(0x66f080,param_1,param_2);
  }
  iVar3 = *(int *)(lVar2 + 0x4ad4);
  lVar1 = *(longlong *)((longlong)param_1 * 0x38 + 8 + *(longlong *)(lVar2 + 0x4ad8));
  lVar5 = *(longlong *)((longlong)param_1 * 0x38 + 0x10 + *(longlong *)(lVar2 + 0x4ad8));
  if (iVar3 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar4 = param_1;
    if (param_1 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001dfa50(lVar2 + 0x4ad0,iVar4);
  }
  *(int *)(lVar2 + 0x4ad0) = param_1;
  if (param_2 != '\0') {
    if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x14) & 0x10000000) != 0)) {
      lVar5 = *(longlong *)(lVar1 + 0x368);
    }
    if (((lVar5 == 0) || (*(char *)(lVar5 + 0xb7) != '\0')) || (lVar1 == 0)) {
      FUN_001d2b30(lVar5,*(int *)(lVar2 + 0x4b50) == 0);
    }
    else {
      FUN_001d2f30(lVar1);
    }
  }
  return;
}

