/* Ghidra decompilation of payload RVA 0x57020.
   Recorded boundary 261 bytes; Ghidra body 261 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_00057020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puStack_90;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [48];
  
  uVar1 = 0;
  uStack_58 = FUN_00029bd0(param_1);
  uVar1 = uVar1 | 1;
  puStack_90 = (undefined8 *)FUN_0000eab0(0xb6b338);
  puStack_78 = (undefined8 *)FUN_0000eaa0(0xb6b338);
  for (; puStack_90 != puStack_78; puStack_90 = puStack_90 + 1) {
    uStack_80 = *puStack_90;
    uStack_70 = uStack_80;
    FUN_000572c0(auStack_50,uStack_80);
    uStack_68 = FUN_0005fad0(auStack_30,auStack_50,&uStack_80,param_4,uVar1);
    uStack_60 = uStack_68;
    FUN_00061750(param_1,uStack_68);
    thunk_FUN_00010ce0(auStack_30);
    thunk_FUN_00010ce0(auStack_50);
  }
  return param_1;
}

