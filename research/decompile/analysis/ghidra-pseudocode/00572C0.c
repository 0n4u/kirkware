/* Ghidra decompilation of payload RVA 0x572C0.
   Recorded boundary 189 bytes; Ghidra body 189 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_000572c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  uStack_30 = param_2;
  uStack_20 = FUN_00060130(0xb69470,auStack_18,&uStack_30,param_4,0);
  uStack_28 = FUN_0000e880(0xb69470,auStack_10);
  cVar1 = FUN_0000e860(uStack_20,uStack_28);
  if (cVar1 == '\0') {
    uVar2 = FUN_000613a0(0xb69470,&uStack_30);
    FUN_0000f400(param_1,uVar2);
  }
  else {
    FUN_0000ca20(param_1,0x643c45);
  }
  return param_1;
}

