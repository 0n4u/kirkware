/* Ghidra decompilation of payload RVA 0x58280.
   Recorded boundary 53 bytes; Ghidra body 53 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00058280(char param_1)

{
  if (param_1 == '\0') {
    if (_DAT_007ea560 != 0) {
      _DAT_007ea560 = _DAT_007ea560 + -1;
    }
  }
  else {
    _DAT_007ea560 = _DAT_007ea560 + 1;
  }
  return;
}

