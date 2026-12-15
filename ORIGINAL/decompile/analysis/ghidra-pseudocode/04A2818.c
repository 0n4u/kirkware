/* Ghidra decompilation of payload RVA 0x4A2818.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004a2818(void)

{
  uint uStackX_8;
  uint uStackX_c;
  
  FUN_004a616c(&uStackX_8);
  return ((ulonglong)uStackX_c << 0x20) + -0x19db1ded53e8000 + (ulonglong)uStackX_8;
}

