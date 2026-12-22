/* Ghidra decompilation of payload RVA 0x4EBE98.
   Recorded boundary 164 bytes; Ghidra body 164 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ebe98(longlong param_1)

{
  code *pcVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStack_f8 [32];
  undefined8 uStack_d8;
  short asStack_c8 [88];
  ulonglong uStack_18;
  longlong lVar4;
  
  uStack_18 = _DAT_006f8b80 ^ (ulonglong)auStack_f8;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x104;
  iVar2 = FUN_004e2b54(asStack_c8,0x55);
  if (1 < iVar2) {
    lVar3 = -1;
    do {
      lVar4 = lVar3;
      lVar3 = lVar4 + 1;
    } while (asStack_c8[lVar3] != 0);
    iVar2 = FUN_004ebcf0(param_1 + 600,0x55,asStack_c8,lVar4 + 2);
    if (iVar2 != 0) {
      uStack_d8 = 0;
      FUN_004c2024(0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_0049c9b0(uStack_18 ^ (ulonglong)auStack_f8);
  return;
}

