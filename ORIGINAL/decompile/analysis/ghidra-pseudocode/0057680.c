/* Ghidra decompilation of payload RVA 0x57680.
   Recorded boundary 304 bytes; Ghidra body 304 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_00057680(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong lStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  longlong lStack_28;
  longlong lStack_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  uStack_48 = FUN_00057130(param_1);
  uStack_30 = FUN_00060c00(0xb69430,auStack_18,&uStack_48);
  uStack_38 = FUN_0000e870(0xb69430,auStack_10);
  cVar1 = FUN_0000e860(uStack_30,uStack_38);
  if (cVar1 == '\0') {
    uStack_40 = FUN_00060e00(0xb69430,&uStack_48);
    lStack_50 = FUN_0000eab0(uStack_40);
    lStack_28 = FUN_0000eaa0(uStack_40);
    for (; lStack_50 != lStack_28; lStack_50 = lStack_50 + 0x28) {
      lStack_20 = lStack_50;
      cVar1 = FUN_000120e0(lStack_50,param_2);
      if (cVar1 != '\0') {
        thunk_FUN_00010ce0(param_2);
        return 1;
      }
    }
    thunk_FUN_00010ce0(param_2);
  }
  else {
    thunk_FUN_00010ce0(param_2);
  }
  return 0;
}

