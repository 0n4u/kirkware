/* Ghidra decompilation of payload RVA 0x4C5C4C.
   Recorded boundary 35 bytes; Ghidra body 35 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004c5c4c(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_004de918();
  lVar2 = lVar1 + 0x24;
  if (lVar1 == 0) {
    lVar2 = 0x6f9054;
  }
  return lVar2;
}

