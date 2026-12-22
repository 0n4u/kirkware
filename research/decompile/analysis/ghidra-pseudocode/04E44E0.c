/* Ghidra decompilation of payload RVA 0x4E44E0.
   Recorded boundary 122 bytes; Ghidra body 122 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004e44e0(longlong param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    lVar2 = FUN_004e0740(param_2);
  }
  else {
    if (param_2 == 0) {
      FUN_004e06e0();
    }
    else {
      if (param_2 < 0xffffffffffffffe1) {
        do {
          lVar2 = (*_DAT_0058f250)(_DAT_007e6310,0,param_1,param_2);
          if (lVar2 != 0) {
            return lVar2;
          }
          iVar1 = FUN_004ed330();
        } while ((iVar1 != 0) && (iVar1 = FUN_004d85a0(param_2), iVar1 != 0));
      }
      puVar3 = (undefined4 *)FUN_004c5c70();
      *puVar3 = 0xc;
    }
    lVar2 = 0;
  }
  return lVar2;
}

