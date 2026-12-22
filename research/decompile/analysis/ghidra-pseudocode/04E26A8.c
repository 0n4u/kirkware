/* Ghidra decompilation of payload RVA 0x4E26A8.
   Recorded boundary 92 bytes; Ghidra body 92 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e26a8(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (_DAT_00bb80d0 == -1) {
    return 0xc0000225;
  }
  if ((_DAT_00bb80d0 == 0) && (lVar1 = FUN_004e24f4(0x1a,0x5f82d8,0x5f82d0,0x5f82d4), lVar1 == 0)) {
    return 0xc0000225;
  }
                    /* WARNING: Could not recover jumptable at 0x0056b0d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*_DAT_0058faa0)(0xfffffffffffffffa,param_1);
  return uVar2;
}

