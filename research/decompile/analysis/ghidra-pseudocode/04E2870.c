/* Ghidra decompilation of payload RVA 0x4E2870.
   Recorded boundary 164 bytes; Ghidra body 164 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2870(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uStackX_8;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  undefined8 *apuStack_18 [2];
  
  uStackX_8 = param_1;
  if (_DAT_00bb8010 == -1) {
LAB_004e28d4:
    apuStack_18[0] = &uStackX_8;
    uStack_24 = 4;
    auStack_20[0] = 4;
    FUN_004e2460(auStack_28,auStack_20,apuStack_18,&uStack_24);
  }
  else {
    if (_DAT_00bb8010 == 0) {
      lVar1 = FUN_004e24f4(2,0x5f8190,0x5f8188,0x5f8190);
      if (lVar1 == 0) goto LAB_004e28d4;
    }
    FUN_0056b0d0(uStackX_8,param_2,param_3,param_4);
  }
  return;
}

