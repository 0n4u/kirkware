/* Ghidra decompilation of payload RVA 0x70E0.
   Recorded boundary 10 bytes; Ghidra body 10 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000070e0(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000070e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1,*(code **)(*param_1 + 0x18));
  return;
}

