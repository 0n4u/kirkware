/* Ghidra decompilation of payload RVA 0x19010.
   Recorded boundary 42 bytes; Ghidra body 42 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00019010(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x28))();
  DAT_007ea665 = 1;
                    /* WARNING: Could not recover jumptable at 0x00019037. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x50))(plVar1,0x1e01,*(code **)(*plVar1 + 0x50));
  return;
}

