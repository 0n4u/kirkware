/* Ghidra decompilation of payload RVA 0x4EB2AC.
   Recorded boundary 108 bytes; Ghidra body 108 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb2ac(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != _DAT_006f8fa0) {
      FUN_004e06e0();
    }
    if (param_1[1] != _DAT_006f8fa8) {
      FUN_004e06e0();
    }
    if (param_1[2] != _DAT_006f8fb0) {
      FUN_004e06e0();
    }
    if (param_1[0xb] != _DAT_006f8ff8) {
      FUN_004e06e0();
    }
    if (param_1[0xc] != _DAT_006f9000) {
      FUN_004e06e0();
    }
  }
  return;
}

