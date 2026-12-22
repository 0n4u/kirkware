/* Ghidra decompilation of payload RVA 0x4CC150.
   Recorded boundary 156 bytes; Ghidra body 156 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8
FUN_004cc150(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5)

{
  undefined8 uVar1;
  undefined8 uStackX_8;
  longlong lStackX_10;
  longlong lStackX_18;
  longlong lStackX_20;
  undefined1 auStack_48 [8];
  longlong lStack_40;
  longlong lStack_38;
  longlong *plStack_30;
  longlong lStack_28;
  undefined8 *puStack_20;
  longlong *plStack_18;
  longlong *plStack_10;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    uStackX_8 = param_1;
    lStackX_10 = param_2;
    lStackX_18 = param_3;
    lStackX_20 = param_4;
    if (param_4 != 0) {
      plStack_30 = &lStackX_20;
      lStack_28 = param_5;
      puStack_20 = &uStackX_8;
      plStack_18 = &lStackX_10;
      plStack_10 = &lStackX_18;
      lStack_40 = param_4;
      lStack_38 = param_4;
      uVar1 = FUN_004cc090(auStack_48,&lStack_38,&plStack_30,&lStack_40);
      return uVar1;
    }
    *(undefined1 *)(param_5 + 0x30) = 1;
    *(undefined4 *)(param_5 + 0x2c) = 0x16;
    FUN_004c1f1c(0,0,0,0,0,param_5);
  }
  return 0;
}

