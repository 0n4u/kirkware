/* Ghidra decompilation of payload RVA 0x20BC0.
   Recorded boundary 366 bytes; Ghidra body 366 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00020bc0(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar5 = *param_1;
  lVar8 = param_2 - lVar5 >> 3;
  lVar3 = param_1[1] - lVar5 >> 3;
  if (lVar3 == 0x1fffffffffffffff) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    lVar5 = (*pcVar2)();
    return lVar5;
  }
  uVar6 = param_1[2] - lVar5 >> 3;
  uVar1 = lVar3 + 1;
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
      pcVar2 = (code *)swi(3);
      lVar5 = (*pcVar2)();
      return lVar5;
    }
  }
  lVar4 = FUN_000108e0(uVar7 * 8);
  *(undefined8 *)(lVar4 + lVar8 * 8) = *param_3;
  lVar3 = *param_1;
  lVar5 = lVar4 + lVar8 * 8;
  if (param_2 == param_1[1]) {
    lVar9 = param_1[1] - lVar3;
    lVar8 = lVar4;
    param_2 = lVar3;
  }
  else {
    FUN_0056b4d0(lVar4,lVar3,param_2 - lVar3);
    lVar8 = lVar5 + 8;
    lVar9 = param_1[1] - param_2;
  }
  FUN_0056b4d0(lVar8,param_2,lVar9);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar8 = lVar3;
    if ((0xfff < (param_1[2] - lVar3 & 0xfffffffffffffff8U)) &&
       (lVar8 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar8) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      lVar5 = (*pcVar2)();
      return lVar5;
    }
    FUN_0049c290(lVar8);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 8;
  param_1[2] = uVar7 * 8 + lVar4;
  return lVar5;
}

