/* Ghidra decompilation of payload RVA 0x4CBB68.
   Recorded boundary 165 bytes; Ghidra body 165 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004cbb68(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if ((*(uint *)(param_1 + 0x14) >> 0xd & 1) != 0) {
      uVar1 = FUN_004cb91c();
      FUN_004e4a28(param_1);
      uVar2 = FUN_004d3c04(param_1);
      iVar3 = FUN_004db758(uVar2,param_2);
      if (iVar3 < 0) {
        uVar1 = 0xffffffff;
      }
      else if (*(longlong *)(param_1 + 0x28) != 0) {
        FUN_004e06e0();
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
    }
    FUN_004e4920(param_1);
  }
  return uVar1;
}

