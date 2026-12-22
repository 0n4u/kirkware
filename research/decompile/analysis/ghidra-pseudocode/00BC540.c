/* Ghidra decompilation of payload RVA 0xBC540.
   Recorded boundary 265 bytes; Ghidra body 265 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000bc540(int param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lStack_a8;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [32];
  undefined8 uStack_30;
  undefined1 auStack_28 [40];
  
  FUN_00057020(auStack_68);
  lStack_a8 = FUN_0000eab0(auStack_68);
  lVar2 = FUN_0000eaa0(auStack_68);
  for (; lStack_a8 != lVar2; lStack_a8 = lStack_a8 + 0x28) {
    FUN_000096c0(auStack_50,lStack_a8);
    uVar1 = uStack_30;
    (*_DAT_007ea420)(uStack_30,(longlong)param_1);
    uVar3 = FUN_0000ca20(auStack_28,0x665bf4);
    FUN_0014ce20(_DAT_00b69670,uVar1,uVar3,1);
    thunk_FUN_00010ce0(auStack_50);
  }
  FUN_0000eac0(auStack_68);
  return;
}

