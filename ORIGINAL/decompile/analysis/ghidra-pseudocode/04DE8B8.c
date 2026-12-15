/* Ghidra decompilation of payload RVA 0x4DE8B8.
   Recorded boundary 24 bytes; Ghidra body 24 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004de8b8(void)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_004de918();
  if (lVar2 != 0) {
    return;
  }
  FUN_004cebc4();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

