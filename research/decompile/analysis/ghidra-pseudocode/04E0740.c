/* Ghidra decompilation of payload RVA 0x4E0740.
   Recorded boundary 94 bytes; Ghidra body 94 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004e0740(ulonglong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  if (param_1 < 0xffffffffffffffe1) {
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      lVar2 = (*_DAT_0058f258)(_DAT_007e6310,0,param_1);
      if (lVar2 != 0) {
        return lVar2;
      }
      iVar1 = FUN_004ed330();
    } while ((iVar1 != 0) && (iVar1 = FUN_004d85a0(param_1), iVar1 != 0));
  }
  puVar3 = (undefined4 *)FUN_004c5c70();
  *puVar3 = 0xc;
  return 0;
}

