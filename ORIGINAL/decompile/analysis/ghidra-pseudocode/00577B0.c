/* Ghidra decompilation of payload RVA 0x577B0.
   Recorded boundary 546 bytes; Ghidra body 546 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000577b0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  longlong lStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  longlong lStack_30;
  longlong lStack_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  uStack_60 = FUN_00057130(param_2);
  uStack_48 = FUN_00060c00(0xb69430,auStack_20,&uStack_60);
  uStack_50 = FUN_0000e870(0xb69430,auStack_18);
  cVar1 = FUN_0000e860(uStack_48,uStack_50);
  if (cVar1 == '\0') {
    uStack_58 = FUN_00060e00(0xb69430,&uStack_60);
    lStack_70 = FUN_0000eab0(uStack_58);
    lStack_38 = FUN_0000eaa0(uStack_58);
    for (; lStack_70 != lStack_38; lStack_70 = lStack_70 + 0x28) {
      cVar1 = FUN_000120e0(lStack_70,param_3);
      if (cVar1 != '\0') {
        lStack_30 = param_1;
        FUN_0000f400(param_1,lStack_70);
        *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(lStack_70 + 0x20);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lStack_70 + 0x24);
        thunk_FUN_00010ce0(param_3);
        return param_1;
      }
    }
    lStack_28 = param_1;
    FUN_0000ca20(param_1,0x643c45);
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    thunk_FUN_00010ce0(param_3);
  }
  else {
    lStack_40 = param_1;
    FUN_0000ca20(param_1,0x643c45);
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    thunk_FUN_00010ce0(param_3);
  }
  return param_1;
}

