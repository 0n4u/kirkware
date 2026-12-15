/* Ghidra decompilation of payload RVA 0x4C19C0.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c19c0(undefined4 param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_004c17e0(2,0x5f5058,0x5f5050,0x5f5058);
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004c19f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0058faa0)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004c19ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f150)(param_1);
  return;
}

