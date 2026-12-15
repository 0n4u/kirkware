/* Ghidra decompilation of payload RVA 0x4D4350.
   Recorded boundary 141 bytes; Ghidra body 141 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004d4350(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    lVar3 = -1;
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (*(short *)(param_1 + lVar3 * 2) != 0);
    lVar4 = lVar4 + 2;
    lVar3 = FUN_004cb000(lVar4 * 2);
    if (lVar3 != 0) {
      iVar2 = FUN_004e6670(lVar3,lVar4,param_1);
      if (iVar2 == 0) {
        return lVar3;
      }
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
  }
  return 0;
}

