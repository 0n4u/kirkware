/* Ghidra decompilation of payload RVA 0x93C00.
   Recorded boundary 292 bytes; Ghidra body 292 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_00093c00(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  longlong lStack_40;
  longlong lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [24];
  
  FUN_000938a0();
  FUN_00036210(0xb695f0,auStack_58,param_1);
  uVar2 = FUN_0000e880(0xb695f0,auStack_20);
  cVar1 = FUN_0000e860(auStack_58,uVar2);
  if (cVar1 == '\0') {
    lStack_40 = FUN_000603c0(auStack_58);
    lStack_40 = lStack_40 + 0x20;
    uStack_48 = param_2;
    FUN_00036210(lStack_40,auStack_50,param_2);
    lStack_38 = FUN_000603c0(auStack_58);
    lStack_38 = lStack_38 + 0x20;
    uVar2 = FUN_0000e880(lStack_38,auStack_18);
    cVar1 = FUN_0000e860(auStack_50,uVar2);
    if (cVar1 == '\0') {
      lVar3 = FUN_000603c0(auStack_50);
      uStack_30 = *(undefined8 *)(lVar3 + 0x20);
      thunk_FUN_00010ce0(param_1);
      thunk_FUN_00010ce0(param_2);
      return uStack_30;
    }
  }
  uStack_28 = 0;
  thunk_FUN_00010ce0(param_1);
  thunk_FUN_00010ce0(param_2);
  return uStack_28;
}

