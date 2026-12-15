/* Ghidra decompilation of payload RVA 0x4E2A08.
   Recorded boundary 148 bytes; Ghidra body 148 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2a08(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (_DAT_00bb8050 == -1) {
LAB_004e2a6d:
    uVar1 = FUN_004e2db0(param_1,0);
    (*_DAT_0058f3c0)(uVar1,param_2,param_3,param_4);
  }
  else {
    if (_DAT_00bb8050 == 0) {
      lVar2 = FUN_004e24f4(10,0x5f81e0,0x5f81d8,0x5f81e0);
      if (lVar2 == 0) goto LAB_004e2a6d;
    }
    FUN_0056b0d0(param_1,param_2,param_3,param_4);
  }
  return;
}

