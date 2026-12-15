/* Ghidra decompilation of payload RVA 0x4E31BC.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_004e31bc(void)

{
  char cVar1;
  int aiStackX_8 [8];
  
  aiStackX_8[0] = 0;
  cVar1 = FUN_004e6610();
  if (cVar1 == '\0') {
    FUN_004e26a8(aiStackX_8);
  }
  return aiStackX_8[0] != 1;
}

