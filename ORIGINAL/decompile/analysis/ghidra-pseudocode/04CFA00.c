/* Ghidra decompilation of payload RVA 0x4CFA00.
   Recorded boundary 201 bytes; Ghidra body 201 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004cfa00(short *param_1,short *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lStackX_8;
  
  if (((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) || (*param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
  }
  else if (*param_1 == 0) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
  }
  else {
    FUN_004e48c8(&lStackX_8);
    if (lStackX_8 != 0) {
      lVar2 = FUN_004e4e7c(param_1,param_2,param_3,lStackX_8,0);
      if (lVar2 == 0) {
        FUN_004e4920(lStackX_8);
      }
      FUN_004cc084(lStackX_8);
      return lVar2;
    }
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x18;
  }
  return 0;
}

