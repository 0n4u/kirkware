/* Ghidra decompilation of payload RVA 0x4C718C.
   Recorded boundary 42 bytes; Ghidra body 42 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004c718c(ulonglong param_1)

{
  uint uVar1;
  
  if (_DAT_007e5c90 == 0) {
    if ((int)param_1 - 0x41U < 0x1a) {
      param_1 = (ulonglong)((int)param_1 + 0x20);
    }
  }
  else {
    uVar1 = FUN_004c6f24(param_1,0);
    param_1 = (ulonglong)uVar1;
  }
  return param_1 & 0xffffffff;
}

