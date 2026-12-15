/* Ghidra decompilation of payload RVA 0x281FC0.
   Recorded boundary 226 bytes; Ghidra body 226 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00281fc0(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)*param_1;
  if (plVar6 != (longlong *)0x0) {
    plVar1 = (longlong *)param_1[1];
    for (; plVar6 != plVar1; plVar6 = plVar6 + 8) {
      plVar2 = (longlong *)plVar6[7];
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar6);
        plVar6[7] = 0;
      }
    }
    lVar3 = *param_1;
    lVar5 = lVar3;
    if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffffc0U)) &&
       (lVar5 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar5) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    FUN_0049c290(lVar5);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x40 + param_2;
  param_1[2] = param_4 * 0x40 + param_2;
  return;
}

