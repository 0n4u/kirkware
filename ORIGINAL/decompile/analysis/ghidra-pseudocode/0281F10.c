/* Ghidra decompilation of payload RVA 0x281F10.
   Recorded boundary 175 bytes; Ghidra body 175 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00281f10(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    plVar1 = *(longlong **)(param_1 + 0x20);
    for (plVar6 = *(longlong **)(param_1 + 0x18); plVar6 != plVar1; plVar6 = plVar6 + 8) {
      plVar2 = (longlong *)plVar6[7];
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar6);
        plVar6[7] = 0;
      }
    }
    lVar3 = *(longlong *)(param_1 + 8);
    lVar5 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 0x40)) &&
       (lVar5 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar5) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_0049c290(lVar5);
  }
  return;
}

