/* Ghidra decompilation of payload RVA 0x4A616C.
   Recorded boundary 39 bytes; Ghidra body 39 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a616c(void)

{
  if (_DAT_007e5130 != 0) {
    (*_DAT_0058faa0)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004a618c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f750)();
  return;
}

