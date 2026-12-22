/* Ghidra decompilation of payload RVA 0x79490.
   Recorded boundary 12 bytes; Ghidra body 12 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00079490(longlong *param_1)

{
  return param_1[1] - *param_1 >> 3;
}

