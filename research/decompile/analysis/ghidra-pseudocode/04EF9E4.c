/* Ghidra decompilation of payload RVA 0x4EF9E4.
   Recorded boundary 135 bytes; Ghidra body 135 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004ef9e4(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                 undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_4;
  if (0 < param_4) {
    iVar1 = FUN_004de230(param_3,(longlong)param_4);
    iVar2 = iVar1 + 1;
    if (param_4 <= iVar1) {
      iVar2 = iVar1;
    }
  }
  FUN_004e2cbc(param_1,param_2,param_3,iVar2,param_5,param_6,0,0,0);
  return;
}

