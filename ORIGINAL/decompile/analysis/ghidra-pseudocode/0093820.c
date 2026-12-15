/* Ghidra decompilation of payload RVA 0x93820.
   Recorded boundary 126 bytes; Ghidra body 126 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00093820(longlong param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  uint7 uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 auStack_40 [32];
  int iStack_20;
  uint uStack_1c;
  
  if (param_1 == 0) {
    uVar1 = in_RAX & 0xffffffffffffff00;
  }
  else {
    puVar4 = auStack_40;
    for (lVar3 = 0x30; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    lVar3 = (*_DAT_0058f420)(param_1,auStack_40,0x30);
    uVar2 = (uint7)((ulonglong)lVar3 >> 8);
    if (lVar3 == 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else if (iStack_20 == 0x1000) {
      if (((uStack_1c & 0xff) == 1) || ((uStack_1c & 0xff) == 0x100)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = (ulonglong)uVar2 << 8;
    }
  }
  return uVar1;
}

