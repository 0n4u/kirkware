/* Ghidra decompilation of payload RVA 0x4C1C50.
   Recorded boundary 106 bytes; Ghidra body 106 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004c1c50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 auStackX_8 [2];
  
  lVar1 = *param_1;
  lVar2 = 0;
  if (lVar1 == 0) {
    auStackX_8[0] = (*_DAT_0058f2f0)();
    if ((char)param_1[2] == '\0') {
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 1;
    }
    else {
      lVar2 = param_1[1];
    }
    lVar1 = FUN_004de9a8(auStackX_8,lVar2);
    *param_1 = lVar1;
    (*_DAT_0058f340)(auStackX_8[0]);
  }
  return lVar1;
}

