/* Ghidra decompilation of payload RVA 0x7770.
   Recorded boundary 17 bytes; Ghidra body 17 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00007770(void)

{
                    /* WARNING: Could not recover jumptable at 0x0000777e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_007ea898 + 0x20))();
  return;
}

