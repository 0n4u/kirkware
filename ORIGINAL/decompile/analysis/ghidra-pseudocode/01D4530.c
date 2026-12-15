/* Ghidra decompilation of payload RVA 0x1D4530.
   Recorded boundary 139 bytes; Ghidra body 139 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_001d4530(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = (ulonglong)param_1;
  if (*(char *)(uVar2 + 0x3886 + _DAT_007ea8c8) != '\0') {
    uVar1 = param_1 + 0x28f;
    if ((((0x1ff < (int)uVar1) && ((int)uVar1 < 0x29a)) || (uVar1 == 0x1000)) ||
       (((uVar1 == 0x2000 || (uVar1 == 0x4000)) || ((uVar1 == 0x8000 || (uVar1 == 0x800)))))) {
      lVar3 = _DAT_007ea8c8;
      if ((uVar1 & 0xf800) != 0) {
        uVar1 = FUN_001c5a80(_DAT_007ea8c8);
      }
      uVar2 = ((longlong)(int)uVar1 + 0x36a) * 3;
      if (*(char *)(lVar3 + ((longlong)(int)uVar1 + 0x36a) * 0xc) != '\0') goto LAB_001d45b4;
    }
    return CONCAT71((int7)(uVar2 >> 8),1);
  }
LAB_001d45b4:
  return uVar2 & 0xffffffffffffff00;
}

