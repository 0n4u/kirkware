/* Ghidra decompilation of payload RVA 0x4E2B54.
   Recorded boundary 112 bytes; Ghidra body 112 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2b54(undefined8 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  if (_DAT_00bb8070 == -1) {
LAB_004e2ba3:
    uVar1 = (*_DAT_0058f1f8)();
    FUN_004e2c34(uVar1,param_1,param_2,0);
  }
  else {
    if (_DAT_00bb8070 == 0) {
      lVar2 = FUN_004e24f4(0xe,0x5f8210,0x5f8208,0x5f8210);
      if (lVar2 == 0) goto LAB_004e2ba3;
    }
    FUN_0056b0d0(param_1,param_2);
  }
  return;
}

