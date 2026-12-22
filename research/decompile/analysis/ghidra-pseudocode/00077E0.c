/* Ghidra decompilation of payload RVA 0x77E0.
   Recorded boundary 135 bytes; Ghidra body 135 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_000077e0(longlong param_1,longlong *param_2)

{
  int iVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (param_2 == (longlong *)0x0) {
    return -1;
  }
  plVar3 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (((plVar3 != (longlong *)0x0) && (uVar2 = (**(code **)(*plVar3 + 0x48))(plVar3), uVar2 < 0x100)
      ) && (iVar1 = *(int *)((longlong)(int)uVar2 * 0x100 + 0x1b124 + param_1), -1 < iVar1)) {
    return iVar1;
  }
  lVar4 = FUN_00006cb0(param_2,0x643810);
  if (lVar4 != 0) {
    return *(int *)(lVar4 + (longlong)param_2);
  }
  return 0;
}

