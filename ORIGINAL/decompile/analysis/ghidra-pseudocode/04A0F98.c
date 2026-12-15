/* Ghidra decompilation of payload RVA 0x4A0F98.
   Recorded boundary 115 bytes; Ghidra body 115 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004a0f98(undefined8 param_1)

{
  int iVar1;
  uint uStackX_10;
  int iStackX_14;
  undefined1 auStack_28 [16];
  byte bStack_18;
  
  iVar1 = (*_DAT_0058f578)(param_1,0);
  if (iVar1 == 0) {
    iStackX_14 = (*_DAT_0058f2f0)();
    if (iStackX_14 == 0xb7) {
      iStackX_14 = FUN_004a1128(param_1,auStack_28,3,0xffffffff);
      if ((iStackX_14 == 0) && ((bStack_18 & 0x10) == 0)) {
        iStackX_14 = 0xb7;
      }
    }
    uStackX_10 = uStackX_10 & 0xffffff00;
  }
  else {
    uStackX_10 = CONCAT31(uStackX_10._1_3_,1);
    iStackX_14 = 0;
  }
  return CONCAT44(iStackX_14,uStackX_10);
}

