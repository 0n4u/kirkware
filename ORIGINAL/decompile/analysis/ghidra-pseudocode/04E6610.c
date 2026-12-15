/* Ghidra decompilation of payload RVA 0x4E6610.
   Recorded boundary 24 bytes; Ghidra body 24 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004e6610(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(uint *)(*(longlong *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 0x60) + 0x20)
                  + 8) >> 0x1f;
}

