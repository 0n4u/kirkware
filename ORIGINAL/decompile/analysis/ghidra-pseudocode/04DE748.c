/* Ghidra decompilation of payload RVA 0x4DE748.
   Recorded boundary 181 bytes; Ghidra body 181 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004de748(void)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = (*_DAT_0058f2f0)();
  iVar2 = FUN_004e2938(_DAT_006f9280,0xffffffffffffffff);
  if (iVar2 != 0) {
    lVar3 = FUN_004e22d0(1,0x3c8);
    if (lVar3 != 0) {
      iVar2 = FUN_004e2938(_DAT_006f9280,lVar3);
      if (iVar2 == 0) {
        FUN_004e2938(_DAT_006f9280,0);
        FUN_004e06e0(lVar3);
        lVar3 = 0;
      }
      else {
        FUN_004de560(lVar3);
        FUN_004e06e0(0);
      }
      (*_DAT_0058f340)(uVar1);
      return lVar3;
    }
    FUN_004e2938(_DAT_006f9280,0);
    FUN_004e06e0(0);
  }
  (*_DAT_0058f340)(uVar1);
  return 0;
}

