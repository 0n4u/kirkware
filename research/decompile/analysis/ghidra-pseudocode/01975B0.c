/* Ghidra decompilation of payload RVA 0x1975B0.
   Recorded boundary 97 bytes; Ghidra body 97 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001975b0(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  puVar2 = _DAT_00b6b658;
  uVar5 = 0;
  puVar4 = _DAT_00b6b650;
  if (_DAT_00b6b650 != _DAT_00b6b658) {
    do {
      uVar3 = puVar4[0x67];
      if (puVar4[0x67] <= uVar5) {
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
      puVar4 = puVar4 + 0x68;
    } while (puVar4 != _DAT_00b6b658);
    if (_DAT_00b6b650 != _DAT_00b6b658) {
      puVar4 = _DAT_00b6b650 + 0x67;
      do {
        if (*puVar4 == 0) {
          uVar5 = uVar5 + 1;
          *puVar4 = uVar5;
        }
        puVar1 = puVar4 + 1;
        puVar4 = puVar4 + 0x68;
      } while (puVar1 != puVar2);
    }
  }
  return;
}

