/* Ghidra decompilation of payload RVA 0x20E50.
   Recorded boundary 453 bytes; Ghidra body 453 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00020e50(longlong *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar2 = param_1[2];
  if (uVar2 < param_2) {
    FUN_00020e30();
    pcVar5 = (code *)swi(3);
    plVar7 = (longlong *)(*pcVar5)();
    return plVar7;
  }
  uVar3 = param_1[3];
  if (uVar3 - uVar2 < param_4) {
    if (0x7fffffffffffffff - uVar2 < param_4) {
      FUN_00005ce0();
      pcVar5 = (code *)swi(3);
      plVar7 = (longlong *)(*pcVar5)();
      return plVar7;
    }
    uVar8 = uVar2 + param_4 | 0xf;
    uVar9 = 0x7fffffffffffffff;
    if (((uVar8 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar9 = uVar8, uVar8 < uVar1)) {
      uVar9 = uVar1;
    }
    lVar6 = FUN_000108e0(uVar9 + 1);
    param_1[3] = uVar9;
    lVar10 = lVar6 + param_2;
    param_1[2] = uVar2 + param_4;
    if (uVar3 < 0x10) {
      FUN_0056b4d0(lVar6,param_1,param_2);
      FUN_0056b4d0(lVar10,param_3,param_4);
      FUN_0056b4d0(param_4 + lVar10,(longlong)param_1 + param_2,(uVar2 - param_2) + 1);
    }
    else {
      lVar4 = *param_1;
      FUN_0056b4d0(lVar6,lVar4,param_2);
      FUN_0056b4d0(lVar6 + param_2,param_3,param_4);
      FUN_0056b4d0(param_4 + lVar10,lVar4 + param_2,(uVar2 - param_2) + 1);
      FUN_00011830(param_1,lVar4,uVar3);
    }
    *param_1 = lVar6;
  }
  else {
    param_1[2] = uVar2 + param_4;
    plVar7 = param_1;
    if (0xf < uVar3) {
      plVar7 = (longlong *)*param_1;
    }
    uVar3 = (longlong)plVar7 + param_2;
    uVar9 = param_4;
    if ((uVar3 < param_3 + param_4) && (param_3 <= uVar2 + (longlong)plVar7)) {
      if (param_3 < uVar3) {
        uVar9 = uVar3 - param_3;
      }
      else {
        uVar9 = 0;
      }
    }
    FUN_0056b4d0(uVar3 + param_4,uVar3,(uVar2 - param_2) + 1);
    FUN_0056b4d0(uVar3,param_3,uVar9);
    FUN_0056b4d0(uVar9 + uVar3,uVar9 + param_3 + param_4,param_4 - uVar9);
  }
  return param_1;
}

