/* Ghidra decompilation of payload RVA 0x4DF5C4.
   Recorded boundary 161 bytes; Ghidra body 161 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004df5c4(uint param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  uint auStackX_8 [2];
  undefined8 uStackX_10;
  undefined1 auStackX_18 [8];
  longlong lStackX_20;
  undefined8 uStack_48;
  undefined8 uStack_40;
  longlong *plStack_38;
  undefined8 *puStack_30;
  longlong *plStack_28;
  undefined8 *puStack_20;
  uint *puStack_18;
  undefined8 *puStack_10;
  
  uStack_48 = 0;
  uStack_40 = 0;
  auStackX_8[0] = param_1;
  uStackX_10 = param_2;
  if (param_1 < 6) {
    lStackX_20 = FUN_004de8b8();
    FUN_004e2f1c();
    FUN_004eabac();
    *(uint *)(lStackX_20 + 0x3a8) = *(uint *)(lStackX_20 + 0x3a8) | 0x10;
    plStack_38 = &lStackX_20;
    puStack_30 = &uStack_40;
    plStack_28 = &lStackX_20;
    puStack_20 = &uStack_48;
    puStack_18 = auStackX_8;
    puStack_10 = &uStackX_10;
    FUN_004dec1c(auStackX_18,auStackX_18,&puStack_30,&plStack_38);
  }
  else {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
    uStack_48 = 0;
  }
  return uStack_48;
}

