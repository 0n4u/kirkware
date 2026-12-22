/* Ghidra decompilation of payload RVA 0x4CCC34.
   Recorded boundary 155 bytes; Ghidra body 155 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004ccc34(longlong param_1,undefined8 param_2,uint param_3,longlong param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (2 < param_3)) {
    *(undefined1 *)(param_4 + 0x30) = 1;
    *(undefined4 *)(param_4 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_004cc078();
    uVar1 = FUN_004ccdcc(param_1,param_2,param_3,param_4);
    FUN_004cc084(param_1);
  }
  return uVar1;
}

