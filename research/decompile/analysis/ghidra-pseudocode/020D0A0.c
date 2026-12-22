/* Ghidra decompilation of payload RVA 0x20D0A0.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_0020d0a0(int param_1)

{
  if (param_1 < 1) {
    return _DAT_00683744;
  }
  return ((*(float *)(_DAT_007ea8c8 + 0x3940) + *(float *)(_DAT_007ea8c8 + 0x3d80)) * (float)param_1
         - *(float *)(_DAT_007ea8c8 + 0x3940)) +
         *(float *)(_DAT_007ea8c8 + 0x38fc) + *(float *)(_DAT_007ea8c8 + 0x38fc);
}

