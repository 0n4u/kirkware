/* Ghidra decompilation of payload RVA 0x4EF9C0.
   Recorded boundary 36 bytes; Ghidra body 36 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004ef9c0(undefined4 param_1)

{
  uint auStackX_10 [6];
  
  auStackX_10[0] = 0;
  FUN_004eea30(auStackX_10,param_1);
  return auStackX_10[0] & 0x1f;
}

