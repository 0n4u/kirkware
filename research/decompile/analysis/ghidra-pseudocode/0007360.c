/* Ghidra decompilation of payload RVA 0x7360.
   Recorded boundary 10 bytes; Ghidra body 10 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00007360(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00007367. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))(param_1,*(code **)(*param_1 + 0x48));
  return;
}

