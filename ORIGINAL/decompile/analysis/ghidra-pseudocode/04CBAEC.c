/* Ghidra decompilation of payload RVA 0x4CBAEC.
   Recorded boundary 122 bytes; Ghidra body 122 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004cbaec(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_2);
  }
  else {
    if ((*(uint *)(param_1 + 0x14) >> 0xc & 1) == 0) {
      FUN_004cc078();
      uVar1 = FUN_004cbb68(param_1,param_2);
      FUN_004cc084(param_1);
      return uVar1;
    }
    FUN_004e4920();
  }
  return 0xffffffff;
}

