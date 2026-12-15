/* Ghidra decompilation of payload RVA 0x36400.
   Recorded boundary 74 bytes; Ghidra body 74 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00036400(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = _DAT_007d5f20;
  lVar2 = _DAT_007d5f18;
  if (_DAT_007d5f18 != _DAT_007d5f20) {
    do {
      FUN_00010ce0(lVar2);
      lVar2 = lVar2 + 0x30;
    } while (lVar2 != lVar1);
    _DAT_007d5f20 = _DAT_007d5f18;
  }
  return;
}

