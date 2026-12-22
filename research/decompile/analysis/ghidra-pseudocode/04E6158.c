/* Ghidra decompilation of payload RVA 0x4E6158.
   Recorded boundary 66 bytes; Ghidra body 66 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6158(void)

{
  if (_DAT_007e61d4 == 0) {
    FUN_004dba18(6);
    if (_DAT_007e61d4 == 0) {
      FUN_004e5fc0();
      LOCK();
      _DAT_007e61d4 = _DAT_007e61d4 + 1;
      UNLOCK();
    }
                    /* WARNING: Could not recover jumptable at 0x004dba7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0058f320)(0x7e5b20);
    return;
  }
  return;
}

