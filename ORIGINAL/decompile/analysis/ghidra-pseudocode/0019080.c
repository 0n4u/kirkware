/* Ghidra decompilation of payload RVA 0x19080.
   Recorded boundary 20 bytes; Ghidra body 20 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00019080(undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019091. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_007ea7f8 + 0xa0))(_DAT_007ea7f8,param_2,*(code **)(*_DAT_007ea7f8 + 0xa0));
  return;
}

