/* Ghidra decompilation of payload RVA 0x4C5C70.
   Recorded boundary 35 bytes; Ghidra body 35 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004c5c70(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_004de918();
  lVar2 = lVar1 + 0x20;
  if (lVar1 == 0) {
    lVar2 = 0x6f9050;
  }
  return lVar2;
}

