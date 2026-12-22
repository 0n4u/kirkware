/* Ghidra decompilation of payload RVA 0x2A6B40.
   Recorded boundary 229 bytes; Ghidra body 229 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_002a6b40(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_0049f6c0(_DAT_00b6b828,_DAT_00b6b830,*param_1);
  if (lVar1 != _DAT_00b6b830) {
    lVar1 = FUN_0049f6c0(_DAT_00b6b828,_DAT_00b6b830,*param_1);
    if (lVar1 != _DAT_00b6b830) {
      FUN_0056b4d0(lVar1,lVar1 + 8,_DAT_00b6b830 - (lVar1 + 8));
      _DAT_00b6b830 = _DAT_00b6b830 + -8;
    }
    FUN_002a6940(param_1);
    return 0x65fff4;
  }
  lVar1 = FUN_0049f6c0(_DAT_00b6b810,_DAT_00b6b818,*param_1);
  if (lVar1 != _DAT_00b6b818) {
    lVar1 = FUN_0049f6c0(_DAT_00b6b810,_DAT_00b6b818,*param_1);
    if (lVar1 != _DAT_00b6b818) {
      FUN_0056b4d0(lVar1,lVar1 + 8,_DAT_00b6b818 - (lVar1 + 8));
      _DAT_00b6b818 = _DAT_00b6b818 + -8;
    }
    return 0x67acc8;
  }
  FUN_002a6a40(param_1);
  return 0x65ffe8;
}

