/* Ghidra decompilation of payload RVA 0x4D3EB4.
   Recorded boundary 39 bytes; Ghidra body 39 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3eb4(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004d3ed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f320)(*(longlong *)(&DAT_007e5cd0 + ((longlong)(int)param_1 >> 6) * 8) +
                   (ulonglong)(param_1 & 0x3f) * 0x48);
  return;
}

