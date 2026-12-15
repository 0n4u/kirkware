/* Ghidra decompilation of payload RVA 0x6C80.
   Recorded boundary 17 bytes; Ghidra body 17 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00006c80(void)

{
                    /* WARNING: Could not recover jumptable at 0x00006c8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_007ea8a8 + 0x60))(_DAT_007ea8a8,*(code **)(*_DAT_007ea8a8 + 0x60));
  return;
}

