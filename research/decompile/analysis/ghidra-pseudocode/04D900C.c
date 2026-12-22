/* Ghidra decompilation of payload RVA 0x4D900C.
   Recorded boundary 59 bytes; Ghidra body 59 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004d900c(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = _DAT_007e59e0;
  if ((_DAT_007e59e0 == 0) &&
     ((_DAT_007e59d8 == 0 ||
      ((iVar1 = FUN_004d8c30(), lVar2 = _DAT_007e59e0, iVar1 != 0 &&
       (iVar1 = FUN_004d8f18(), lVar2 = _DAT_007e59e0, iVar1 != 0)))))) {
    lVar2 = 0;
  }
  return lVar2;
}

