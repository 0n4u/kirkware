/* Ghidra decompilation of payload RVA 0x4A5A58.
   Recorded boundary 58 bytes; Ghidra body 58 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5a58(void)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (_DAT_006f8e80 != 0) {
    uVar2 = (*_DAT_0058f4f0)();
    _DAT_006f8e80 = _DAT_006f8e80 + -1;
    *(undefined8 *)(_DAT_006f8e80 * 8 + 0x7e50e0) = uVar2;
    return;
  }
  FUN_004cebc4();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

