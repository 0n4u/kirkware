/* Ghidra decompilation of payload RVA 0x4E2C34.
   Recorded boundary 135 bytes; Ghidra body 135 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2c34(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  
  if (_DAT_00bb8098 == -1) {
LAB_004e2c99:
    FUN_004ee88c(param_1,param_2,param_3);
  }
  else {
    if (_DAT_00bb8098 == 0) {
      lVar1 = FUN_004e24f4(0x13,0x5f8270,0x5f8268,0x5f8270);
      if (lVar1 == 0) goto LAB_004e2c99;
    }
    FUN_0056b0d0(param_1,param_2,param_3,param_4);
  }
  return;
}

