/* Ghidra decompilation of payload RVA 0x4DE9A8.
   Recorded boundary 91 bytes; Ghidra body 91 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004de9a8(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  lVar1 = lVar2;
  if (_DAT_006f9280 != -1) {
    lVar1 = FUN_004e2924();
  }
  if ((lVar1 != -1) && ((lVar1 != 0 || (lVar1 = FUN_004de748(), lVar1 != 0)))) {
    lVar2 = param_2 * 0x3c8 + lVar1;
  }
  return lVar2;
}

