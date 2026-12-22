/* Ghidra decompilation of payload RVA 0x4CBA84.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004cba84(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auStackX_8 [8];
  longlong lStackX_10;
  longlong lStackX_18;
  longlong *plStackX_20;
  longlong alStack_18 [3];
  
  lStackX_10 = param_1;
  if (param_1 == 0) {
    uVar2 = FUN_004cb8bc();
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14);
    if (((((byte)uVar1 & 3) == 2) && ((uVar1 & 0xc0) != 0)) || ((uVar1 >> 0xb & 1) != 0)) {
      plStackX_20 = &lStackX_10;
      lStackX_18 = param_1;
      alStack_18[0] = param_1;
      uVar2 = FUN_004cb87c(auStackX_8,alStack_18,&plStackX_20,&lStackX_18);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

