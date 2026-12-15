/* Ghidra decompilation of payload RVA 0x4D8C30.
   Recorded boundary 110 bytes; Ghidra body 110 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004d8c30(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  if (_DAT_007e59e0 == 0) {
    lVar2 = FUN_004e9764();
    if (lVar2 == 0) {
      FUN_004e06e0(0);
      uVar3 = 0xffffffff;
    }
    else {
      lVar4 = FUN_004d8db4(lVar2);
      lVar1 = lVar4;
      if (lVar4 == 0) {
        uVar3 = 0xffffffff;
        lVar4 = _DAT_007e59e0;
        lVar1 = _DAT_007e59e8;
      }
      _DAT_007e59e8 = lVar1;
      _DAT_007e59e0 = lVar4;
      FUN_004e06e0(0);
      FUN_004e06e0(lVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

