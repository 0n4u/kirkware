/* Ghidra decompilation of payload RVA 0x17100.
   Recorded boundary 31 bytes; Ghidra body 31 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00017100(void)

{
  code *pcVar1;
  undefined1 auStack_28 [40];
  
  FUN_000170d0(auStack_28);
  FUN_004be040(auStack_28,0x6f16f8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

