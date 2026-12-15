/* Ghidra decompilation of payload RVA 0x4DE918.
   Recorded boundary 144 bytes; Ghidra body 144 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004de918(void)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (DAT_007e5c8c == '\0') {
    uVar1 = (*_DAT_0058f2f0)();
    lVar2 = lVar3;
    if (_DAT_006f9280 != -1) {
      lVar2 = FUN_004e2924();
    }
    if ((lVar2 != -1) && (lVar3 = lVar2, lVar2 == 0)) {
      lVar3 = FUN_004de748();
    }
    (*_DAT_0058f340)(uVar1);
  }
  else {
    lVar2 = lVar3;
    if (_DAT_006f9280 != -1) {
      lVar2 = FUN_004e292c();
    }
    if ((lVar2 != -1) && (lVar3 = lVar2, lVar2 == 0)) {
      lVar3 = FUN_004de748();
    }
  }
  return lVar3;
}

