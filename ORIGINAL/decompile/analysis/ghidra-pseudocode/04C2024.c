/* Ghidra decompilation of payload RVA 0x4C2024.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c2024(void)

{
  code *pcVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar4 = auStack_28;
  iVar3 = (*_DAT_0058f738)(0x17);
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(5);
    puVar4 = auStack_20;
  }
  *(undefined8 *)(puVar4 + -8) = 0x4c2052;
  FUN_004c1d08(2,0xc0000417);
  *(undefined8 *)(puVar4 + -8) = 0x4c2058;
  uVar2 = (*_DAT_0058f5f8)();
                    /* WARNING: Could not recover jumptable at 0x004c2064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0058f730)(uVar2,0xc0000417);
  return;
}

