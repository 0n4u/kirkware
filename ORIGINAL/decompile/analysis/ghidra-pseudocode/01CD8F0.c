/* Ghidra decompilation of payload RVA 0x1CD8F0.
   Recorded boundary 87 bytes; Ghidra body 87 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_001cd8f0(void)

{
  uint7 uVar1;
  bool bVar2;
  
  uVar1 = (uint7)((ulonglong)_DAT_007ea8c8 >> 8);
  if ((*(uint *)(_DAT_007ea8c8 + 0x49c0) & 0x20) == 0) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40d8) != *(int *)(_DAT_007ea8c8 + 0x49b8)) ||
       (*(int *)(_DAT_007ea8c8 + 0x40d8) == 0)) goto LAB_001cd944;
    bVar2 = *(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(_DAT_007ea8c8 + 0x49b8);
  }
  else {
    bVar2 = (*(uint *)(_DAT_007ea8c8 + 0x49c0) >> 6 & 1) == 0;
  }
  if ((!bVar2) &&
     ((*(char *)(_DAT_007ea8c8 + 0x40dd) != '\0' ||
      ((*(int *)(_DAT_007ea8c8 + 0x40a8) == 0 && (*(char *)(_DAT_007ea8c8 + 0x40b8) != '\0')))))) {
    return CONCAT71(uVar1,1);
  }
LAB_001cd944:
  return (ulonglong)uVar1 << 8;
}

