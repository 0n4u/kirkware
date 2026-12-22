/* Ghidra decompilation of payload RVA 0x4E2760.
   Recorded boundary 74 bytes; Ghidra body 74 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e2760(void)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (_DAT_00bb8000 == -1) {
    return 1;
  }
  if ((_DAT_00bb8000 == 0) && (lVar1 = FUN_004e24f4(0,0x5f8160,0x5f8158,0x5f815c), lVar1 == 0)) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0056b0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_DAT_0058faa0)();
  return uVar2;
}

