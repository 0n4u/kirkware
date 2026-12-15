/* Ghidra decompilation of payload RVA 0x4E2CBC.
   Recorded boundary 242 bytes; Ghidra body 242 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2cbc(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (_DAT_00bb8090 == -1) {
LAB_004e2d67:
    uVar1 = FUN_004e2db0(param_1,0);
    (*_DAT_0058f3c8)(uVar1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    if (_DAT_00bb8090 == 0) {
      lVar2 = FUN_004e24f4(0x12,0x5f8258,0x5f8250,0x5f8258);
      if (lVar2 == 0) goto LAB_004e2d67;
    }
    FUN_0056b0d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}

