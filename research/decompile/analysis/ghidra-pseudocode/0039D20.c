/* Ghidra decompilation of payload RVA 0x39D20.
   Recorded boundary 115 bytes; Ghidra body 115 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_00039d20(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined1 auStack_18 [8];
  longlong *plStack_10;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x40) + 8);
  plStack_10 = plVar1;
  (**(code **)(*plVar1 + 8))(plVar1);
  plVar2 = (longlong *)FUN_00035980(auStack_18);
  uVar3 = (**(code **)(*plVar2 + 0x40))(plVar2,param_2);
  if (plVar1 != (longlong *)0x0) {
    puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1);
    if (puVar4 != (undefined8 *)0x0) {
      (**(code **)*puVar4)(puVar4,1);
    }
    uVar3 = uVar3 & 0xff;
  }
  return uVar3;
}

