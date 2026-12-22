/* Ghidra decompilation of payload RVA 0x2D740.
   Recorded boundary 16 bytes; Ghidra body 16 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0002d740(void)

{
  code *pcVar1;
  
  FUN_0049d640(0x647a50);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

