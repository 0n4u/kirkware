/* Ghidra decompilation of payload RVA 0x1D7D70.
   Recorded boundary 121 bytes; Ghidra body 121 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_001d7d70(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int7 iVar4;
  int *piVar3;
  longlong lVar5;
  
  iVar1 = *(int *)(_DAT_007ea8c8 + 0x4ad0);
  piVar2 = (int *)(longlong)iVar1;
  if ((char)param_2 < '\0') {
    iVar4 = (int7)(int3)((uint)iVar1 >> 8);
    if ((param_2 & 0x100) != 0) {
      return CONCAT71(iVar4,0 < iVar1);
    }
    return CONCAT71(iVar4,*(int *)(_DAT_007ea8c8 + 0x4ae0) < iVar1);
  }
  piVar3 = piVar2;
  if ((param_2 & 0x100) == 0) {
    if ((*(int *)(_DAT_007ea8c8 + 0x4ae0) < iVar1) &&
       (piVar3 = *(int **)(_DAT_007ea8c8 + 0x4ad8),
       piVar3[(longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0xe] == param_1)) {
LAB_001d7de6:
      return CONCAT71((int7)((ulonglong)piVar3 >> 8),1);
    }
  }
  else if (0 < iVar1) {
    lVar5 = 0;
    piVar3 = *(int **)(_DAT_007ea8c8 + 0x4ad8);
    do {
      if (*piVar3 == param_1) goto LAB_001d7de6;
      lVar5 = lVar5 + 1;
      piVar3 = piVar3 + 0xe;
    } while (lVar5 < (longlong)piVar2);
  }
  return (ulonglong)piVar3 & 0xffffffffffffff00;
}

