/* Ghidra decompilation of payload RVA 0x4EF070.
   Recorded boundary 82 bytes; Ghidra body 82 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004ef070(void)

{
  if (_DAT_006f9b60 == -2) {
    _DAT_006f9b60 = (*_DAT_0058f6f0)(0x5feab8,0x40000000,3,0,3,0,0);
  }
  return _DAT_006f9b60 != -1;
}

