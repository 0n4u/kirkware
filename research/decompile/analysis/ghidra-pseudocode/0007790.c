/* Ghidra decompilation of payload RVA 0x7790.
   Recorded boundary 17 bytes; Ghidra body 17 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00007790(undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0000779e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,param_2,*(code **)(*_DAT_007ea8a0 + 0x18));
  return;
}

