/* Ghidra decompilation of payload RVA 0x18FF0.
   Recorded boundary 22 bytes; Ghidra body 22 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00018ff0(longlong *param_1)

{
  DAT_007ea665 = 1;
                    /* WARNING: Could not recover jumptable at 0x00019003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,0x1e01,*(code **)(*param_1 + 0x50));
  return;
}

