/* Ghidra decompilation of payload RVA 0x4CEBC4.
   Recorded boundary 86 bytes; Ghidra body 86 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cebc4(void)

{
  code *pcVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar4 = auStack_28;
  lVar2 = FUN_004cec64();
  if (lVar2 != 0) {
    FUN_004cecb4(0x16);
  }
  if ((DAT_006f9168 & 2) != 0) {
    iVar3 = (*_DAT_0058f738)(0x17);
    puVar4 = auStack_28;
    if (iVar3 != 0) {
      pcVar1 = (code *)swi(0x29);
      (*pcVar1)(7);
      puVar4 = auStack_20;
    }
    *(undefined8 *)(puVar4 + -8) = 0x4cec0f;
    FUN_004c1d08(3,0x40000015);
  }
  *(undefined8 *)(puVar4 + -8) = 0x4cec19;
  FUN_004d37cc(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

