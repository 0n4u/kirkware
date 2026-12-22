/* Ghidra decompilation of payload RVA 0x49BEE4.
   Recorded boundary 58 bytes; Ghidra body 58 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0049bee4(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  
  do {
    lVar2 = FUN_004cb000(param_1);
    if (lVar2 != 0) {
      return;
    }
    iVar3 = FUN_004d85a0(param_1);
  } while (iVar3 != 0);
  if (param_1 == -1) {
    FUN_00005b10();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_0049cfe8();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

