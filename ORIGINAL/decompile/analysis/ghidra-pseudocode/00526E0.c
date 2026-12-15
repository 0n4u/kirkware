/* Ghidra decompilation of payload RVA 0x526E0.
   Recorded boundary 295 bytes; Ghidra body 295 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_000526e0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  longlong *plVar3;
  ulonglong uStack_58;
  ulonglong uStack_50;
  longlong alStack_40 [3];
  longlong lStack_28;
  longlong lStack_20;
  longlong lStack_18;
  
  uStack_50 = FUN_00061960(param_2,0x3f,0xffffffffffffffff);
  if (uStack_50 == 0xffffffffffffffff) {
    uStack_50 = 0;
  }
  alStack_40[0] = (*(longlong *)(param_2 + 8) + -1) - uStack_50;
  alStack_40[1] = 1;
  puVar1 = (undefined8 *)FUN_000064b0(alStack_40 + 1,alStack_40);
  alStack_40[2] = *puVar1;
  FUN_00061710(param_1,alStack_40 + 2);
  for (uStack_58 = uStack_50; lStack_28 = *(longlong *)(param_2 + 8), uStack_58 < lStack_28 - 1U;
      uStack_58 = uStack_58 + 1) {
    lStack_20 = *(longlong *)(param_2 + 8);
    lStack_18 = (lStack_20 + -1) - uStack_58;
    puVar2 = (undefined1 *)FUN_000619d0(param_2,uStack_58);
    plVar3 = (longlong *)FUN_00061700(param_1,*puVar2);
    *plVar3 = lStack_18;
  }
  return param_1;
}

