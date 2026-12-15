/* Ghidra decompilation of payload RVA 0x49FDC8.
   Recorded boundary 156 bytes; Ghidra body 156 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0049fdc8(char param_1)

{
  longlong lVar1;
  undefined1 auStackX_8 [8];
  
  FUN_0049fbfc(auStackX_8,0);
  lVar1 = _DAT_007e4958;
  if (_DAT_007e4958 == 0) {
    lVar1 = FUN_0049ff68(0);
    FUN_0049ffd8(lVar1);
    *(undefined4 *)(lVar1 + 0x20) = 0x3f;
    FUN_0049fca8(lVar1 + 0x28,0x66c874);
    (*_DAT_0058faa0)(lVar1);
    _DAT_007e4908 = lVar1;
    _DAT_007e4938 = lVar1;
  }
  if (param_1 != '\0') {
    (*_DAT_0058faa0)(lVar1);
  }
  FUN_0049fc74(auStackX_8);
  return lVar1;
}

