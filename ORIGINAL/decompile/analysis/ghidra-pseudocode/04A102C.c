/* Ghidra decompilation of payload RVA 0x4A102C.
   Recorded boundary 30 bytes; Ghidra body 30 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a102c(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != -1) {
    iVar2 = (*_DAT_0058f570)();
    if (iVar2 == 0) {
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

