/* Ghidra decompilation of payload RVA 0x4E44C0.
   Recorded boundary 20 bytes; Ghidra body 20 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004e44c0(void)

{
  uint uVar1;
  
  uVar1 = FUN_004eeb10();
  return uVar1 & 0x300;
}

