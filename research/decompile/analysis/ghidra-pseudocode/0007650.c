/* Ghidra decompilation of payload RVA 0x7650.
   Recorded boundary 30 bytes; Ghidra body 30 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00007650(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(*param_1 + 0x20))();
                    /* WARNING: Could not recover jumptable at 0x0000766b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x40))(plVar1,*(code **)(*plVar1 + 0x40));
  return;
}

