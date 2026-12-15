/* Ghidra decompilation of payload RVA 0x4A0EBC.
   Recorded boundary 218 bytes; Ghidra body 218 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_004a0ebc(ulonglong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = (*_DAT_0058f180)(param_1,0x400,param_2,param_3,param_4,param_5,0,0);
  if (uStack_18 == 0) {
    uStack_14 = (*_DAT_0058f2f0)();
  }
  else {
    uStack_14 = 0;
  }
  if (uStack_14 == 0x3ec) {
    uStack_18 = (*_DAT_0058f180)(param_1 & 0xffffffff,0,param_2,param_3,param_4,param_5,0,0);
    if (uStack_18 == 0) {
      uStack_14 = (*_DAT_0058f2f0)();
    }
    else {
      uStack_14 = 0;
    }
  }
  return CONCAT44(uStack_14,uStack_18);
}

