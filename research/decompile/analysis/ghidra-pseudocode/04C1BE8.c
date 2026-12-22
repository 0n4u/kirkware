/* Ghidra decompilation of payload RVA 0x4C1BE8.
   Recorded boundary 102 bytes; Ghidra body 102 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004c1be8(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 auStackX_8 [2];
  
  if (*param_1 == 0) {
    auStackX_8[0] = (*_DAT_0058f2f0)();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      lVar2 = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    lVar2 = FUN_004de9a8(auStackX_8,lVar2);
    *param_1 = lVar2;
    (*_DAT_0058f340)(auStackX_8[0]);
    if (lVar2 == 0) {
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      lVar2 = (*pcVar1)();
      return lVar2;
    }
  }
  return *param_1;
}

