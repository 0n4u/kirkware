/* Ghidra decompilation of payload RVA 0x49CAEC.
   Recorded boundary 157 bytes; Ghidra body 157 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049caec(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar3 = auStack_28;
  iVar2 = (*_DAT_0058f738)(0x17);
  if (iVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x49cb17;
  FUN_0049cb8c(0x7e42c0);
  _DAT_007e4230 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_007e4358 = puVar3 + 0x30;
  _DAT_007e4220 = 0xc0000409;
  _DAT_007e4224 = 1;
  _DAT_007e4238 = 1;
  uRam00000000007e4240 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x49cb83;
  _DAT_007e43b8 = _DAT_007e4230;
  FUN_0049c9d0(0x5d1e70);
  return;
}

