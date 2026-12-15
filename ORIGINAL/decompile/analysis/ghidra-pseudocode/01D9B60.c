/* Ghidra decompilation of payload RVA 0x1D9B60.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d9b60(void)

{
  longlong lVar1;
  
  lVar1 = _DAT_007ea8c8;
  *(undefined1 *)(_DAT_007ea8c8 + 0x4ba9) = 0;
  FUN_001d9520();
  if ((*(char *)(lVar1 + 0x4ba9) == '\0') && (*(char *)(lVar1 + 0x4b65) == '\0')) {
    *(undefined1 *)(lVar1 + 0x4b64) = 0;
    return;
  }
  *(undefined1 *)(lVar1 + 0x4b64) = 1;
  return;
}

