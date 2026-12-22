/* Ghidra decompilation of payload RVA 0x49C9D0.
   Recorded boundary 52 bytes; Ghidra body 52 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049c9d0(undefined8 param_1)

{
  undefined8 uVar1;
  
  (*_DAT_0058f728)(0);
  (*_DAT_0058f720)(param_1);
  uVar1 = (*_DAT_0058f5f8)();
                    /* WARNING: Could not recover jumptable at 0x0049c9fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f730)(uVar1,0xc0000409);
  return;
}

