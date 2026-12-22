/* Ghidra decompilation of payload RVA 0x130E0.
   Recorded boundary 13 bytes; Ghidra body 13 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000130e0(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000130ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x420))(param_1,*(code **)(*param_1 + 0x420));
  return;
}

