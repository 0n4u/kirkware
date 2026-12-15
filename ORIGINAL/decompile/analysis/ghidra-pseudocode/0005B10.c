/* Ghidra decompilation of payload RVA 0x5B10.
   Recorded boundary 31 bytes; Ghidra body 31 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00005b10(void)

{
  code *pcVar1;
  undefined1 auStack_28 [40];
  
  FUN_00005ad0(auStack_28);
  FUN_004be040(auStack_28,0x6f1698);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

