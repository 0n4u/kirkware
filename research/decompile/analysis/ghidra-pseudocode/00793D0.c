/* Ghidra decompilation of payload RVA 0x793D0.
   Recorded boundary 190 bytes; Ghidra body 190 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_000793d0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = param_2[1] - *param_2 >> 5;
  if (uVar5 != 0) {
    if (0x7ffffffffffffff < uVar5) {
      FUN_00021f50();
      pcVar2 = (code *)swi(3);
      plVar4 = (longlong *)(*pcVar2)();
      return plVar4;
    }
    lVar3 = FUN_000108e0(uVar5 * 0x20);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = uVar5 * 0x20 + lVar3;
    lVar1 = param_2[1];
    lVar7 = lVar3;
    plVar4 = param_1;
    for (lVar6 = *param_2; lVar6 != lVar1; lVar6 = lVar6 + 0x20) {
      FUN_0000f400(lVar3,lVar6,param_3,param_4,lVar7,lVar3,plVar4);
      lVar3 = lVar3 + 0x20;
    }
    param_1[1] = lVar3;
  }
  return param_1;
}

