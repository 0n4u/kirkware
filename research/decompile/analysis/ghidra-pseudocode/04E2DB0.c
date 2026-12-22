/* Ghidra decompilation of payload RVA 0x4E2DB0.
   Recorded boundary 98 bytes; Ghidra body 98 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2db0(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  
  if (_DAT_00bb80a0 == -1) {
LAB_004e2dff:
    FUN_004ee974(param_1);
  }
  else {
    if (_DAT_00bb80a0 == 0) {
      lVar1 = FUN_004e24f4(0x14,0x5f8290,0x5f8288,0x5f8290);
      if (lVar1 == 0) goto LAB_004e2dff;
    }
    FUN_0056b0d0(param_1,param_2);
  }
  return;
}

