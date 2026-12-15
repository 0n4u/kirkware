/* Ghidra decompilation of payload RVA 0x7100.
   Recorded boundary 81 bytes; Ghidra body 81 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_00007100(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_00006cb0(param_1,0x6437d0);
  if (lVar1 == 0) {
    (*_DAT_0058f618)(0xc00000fd,0,0,0);
    return param_1;
  }
  return lVar1 + param_1;
}

