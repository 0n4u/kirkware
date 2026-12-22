/* Ghidra decompilation of payload RVA 0x1D8650.
   Recorded boundary 95 bytes; Ghidra body 95 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d8650(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = _DAT_007ea8c8;
  lVar1 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (((*(longlong *)(_DAT_007ea8c8 + 0x4b18) == lVar1) &&
      (*(char *)(_DAT_007ea8c8 + 0x4ba9) != '\0')) && (*(int *)(_DAT_007ea8c8 + 0x4b50) == 0)) {
    *(uint *)(_DAT_007ea8c8 + 0x4bac) = *(uint *)(_DAT_007ea8c8 + 0x4bac) & 0xfffffff2;
    *(uint *)(lVar2 + 0x4bac) = *(uint *)(lVar2 + 0x4bac) | 2;
  }
  if ((*(uint *)(lVar1 + 0x14) & 0x1000000) != 0) {
    *(undefined1 *)(lVar2 + 0x3fae) = 1;
  }
  FUN_001d2910();
  *(undefined1 *)(lVar2 + 0x3fae) = 0;
  return;
}

