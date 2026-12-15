/* Ghidra decompilation of payload RVA 0x1E8B0.
   Recorded boundary 30 bytes; Ghidra body 30 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_0001e8b0(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  
  plVar8 = (longlong *)param_1[1];
  if (plVar8 != (longlong *)param_1[2]) {
    lVar5 = *param_2;
    *plVar8 = lVar5;
    param_1[1] = param_1[1] + 8;
    return lVar5;
  }
  lVar5 = *param_1;
  lVar9 = (longlong)plVar8 - lVar5 >> 3;
  lVar4 = param_1[1] - lVar5 >> 3;
  if (lVar4 == 0x1fffffffffffffff) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    lVar5 = (*pcVar3)();
    return lVar5;
  }
  uVar6 = param_1[2] - lVar5 >> 3;
  uVar1 = lVar4 + 1;
  if (0x1fffffffffffffff - (uVar6 >> 1) < uVar6) {
    uVar7 = 0x1fffffffffffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar7 = uVar1;
    if (uVar1 <= uVar6) {
      uVar7 = uVar6;
    }
    if (0x1fffffffffffffff < uVar7) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      lVar5 = (*pcVar3)();
      return lVar5;
    }
  }
  lVar4 = FUN_000108e0(uVar7 * 8);
  *(longlong *)(lVar4 + lVar9 * 8) = *param_2;
  plVar2 = (longlong *)*param_1;
  lVar5 = lVar4 + lVar9 * 8;
  if (plVar8 == (longlong *)param_1[1]) {
    lVar10 = param_1[1] - (longlong)plVar2;
    lVar9 = lVar4;
    plVar8 = plVar2;
  }
  else {
    FUN_0056b4d0(lVar4,plVar2,(longlong)plVar8 - (longlong)plVar2);
    lVar9 = lVar5 + 8;
    lVar10 = param_1[1] - (longlong)plVar8;
  }
  FUN_0056b4d0(lVar9,plVar8,lVar10);
  lVar9 = *param_1;
  if (lVar9 != 0) {
    lVar10 = lVar9;
    if ((0xfff < (param_1[2] - lVar9 & 0xfffffffffffffff8U)) &&
       (lVar10 = *(longlong *)(lVar9 + -8), 0x1f < (lVar9 - lVar10) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      lVar5 = (*pcVar3)();
      return lVar5;
    }
    FUN_0049c290(lVar10);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 8;
  param_1[2] = uVar7 * 8 + lVar4;
  return lVar5;
}

