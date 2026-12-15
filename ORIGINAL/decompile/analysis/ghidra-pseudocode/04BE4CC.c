/* Ghidra decompilation of payload RVA 0x4BE4CC.
   Recorded boundary 77 bytes; Ghidra body 77 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004be4cc(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (_DAT_006f8f90 == -1) {
    lVar2 = 0;
  }
  else {
    uVar1 = (*_DAT_0058f2f0)();
    lVar2 = FUN_004c19c0(_DAT_006f8f90);
    (*_DAT_0058f340)(uVar1);
    if (lVar2 == -1) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

