/* Ghidra decompilation of payload RVA 0x49FD84.
   Recorded boundary 59 bytes; Ghidra body 59 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049fd84(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_004cb000(0x10);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = _DAT_007e4948;
    puVar2[1] = param_1;
    _DAT_007e4948 = puVar2;
    return;
  }
  FUN_0049cfe8();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

