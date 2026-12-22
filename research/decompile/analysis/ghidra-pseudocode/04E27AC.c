/* Ghidra decompilation of payload RVA 0x4E27AC.
   Recorded boundary 193 bytes; Ghidra body 193 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e27ac(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_004e24bc();
  if (lVar2 == 0) {
    uVar1 = FUN_004e2db0(param_1,0);
    (*_DAT_0058f3d0)(uVar1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_0056b0d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  return;
}

