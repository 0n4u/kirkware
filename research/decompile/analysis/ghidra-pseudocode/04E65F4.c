/* Ghidra decompilation of payload RVA 0x4E65F4.
   Recorded boundary 25 bytes; Ghidra body 25 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004e65f4(void)

{
  longlong unaff_GS_OFFSET;
  
  return *(uint *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x30) + 0x60) + 0xbc) >> 8 &
         0xffffff01;
}

