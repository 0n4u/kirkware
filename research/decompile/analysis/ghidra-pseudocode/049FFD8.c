/* Ghidra decompilation of payload RVA 0x49FFD8.
   Recorded boundary 50 bytes; Ghidra body 50 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049ffd8(undefined8 param_1)

{
  if (DAT_007e4960 == '\0') {
    DAT_007e4960 = '\x01';
    FUN_004a5a58(0x4a0048);
  }
  _DAT_007e4958 = param_1;
  return;
}

