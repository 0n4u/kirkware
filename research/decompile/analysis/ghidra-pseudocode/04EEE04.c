/* Ghidra decompilation of payload RVA 0x4EEE04.
   Recorded boundary 189 bytes; Ghidra body 189 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_004eee04(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                      undefined8 param_5,int param_6)

{
  ulonglong uVar1;
  
  if (0 < param_4) {
    param_4 = FUN_004de230(param_3,(longlong)param_4);
  }
  if (0 < param_6) {
    param_6 = FUN_004de230(param_5,(longlong)param_6);
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    uVar1 = (ulonglong)((param_4 - param_6 >> 0x1f & 0xfffffffeU) + 3);
    if (param_4 - param_6 == 0) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = FUN_004e27ac(param_1,param_2,param_3,param_4,param_5,param_6,0,0,0);
  }
  return uVar1;
}

