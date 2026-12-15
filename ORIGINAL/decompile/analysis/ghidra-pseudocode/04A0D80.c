/* Ghidra decompilation of payload RVA 0x4A0D80.
   Recorded boundary 313 bytes; Ghidra body 313 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_004a0d80(ulonglong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5)

{
  int aiStackX_8 [2];
  int iStack_28;
  int iStack_24;
  
  if (((int)param_1 == 0xfde9) || ((int)param_1 == 0xd698)) {
    iStack_28 = (*_DAT_0058f180)(param_1,0x80,param_2,param_3,param_4,param_5,0,0);
  }
  else {
    aiStackX_8[0] = 0;
    iStack_28 = (*_DAT_0058f180)(param_1,0x400,param_2,param_3,param_4,param_5,0,aiStackX_8);
    if (aiStackX_8[0] != 0) {
      iStack_28 = 0;
      iStack_24 = 0x459;
      goto LAB_004a0e9e;
    }
  }
  if (iStack_28 == 0) {
    iStack_24 = (*_DAT_0058f2f0)();
  }
  else {
    iStack_24 = 0;
  }
  if (iStack_24 == 0x3ec) {
    iStack_28 = (*_DAT_0058f180)(param_1 & 0xffffffff,0,param_2,param_3,param_4,param_5,0,0);
    if (iStack_28 == 0) {
      iStack_24 = (*_DAT_0058f2f0)();
    }
    else {
      iStack_24 = 0;
    }
  }
LAB_004a0e9e:
  return CONCAT44(iStack_24,iStack_28);
}

