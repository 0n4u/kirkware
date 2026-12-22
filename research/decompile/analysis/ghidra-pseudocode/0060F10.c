/* Ghidra decompilation of payload RVA 0x60F10.
   Recorded boundary 54 bytes; Ghidra body 54 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00060f10(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar3 = param_1[1];
  if (lVar3 != param_1[2]) {
    lVar3 = FUN_00057a00(lVar3);
    param_1[1] = param_1[1] + 0x28;
    return lVar3;
  }
  lVar1 = *param_1;
  lVar9 = (param_1[1] - lVar1 >> 3) * -0x3333333333333333;
  if (lVar9 == 0x666666666666666) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    lVar3 = (*pcVar2)();
    return lVar3;
  }
  uVar10 = lVar9 + 1;
  uVar6 = (param_1[2] - lVar1 >> 3) * -0x3333333333333333;
  uVar4 = 0x666666666666666 - (uVar6 >> 1);
  if (uVar6 < uVar4 || uVar6 - uVar4 == 0) {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar4 = uVar10;
    if (uVar10 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0x666666666666666 < uVar4) {
      FUN_00005b10();
      goto LAB_000633bb;
    }
  }
  else {
    uVar4 = 0x666666666666666;
  }
  lVar5 = FUN_000108e0(uVar4 * 0x28);
  lVar1 = lVar5 + ((lVar3 - lVar1) / 0x28) * 0x28;
  FUN_00057a00(lVar1,param_2);
  lVar9 = param_1[1];
  lVar7 = *param_1;
  lVar8 = lVar5;
  if (lVar3 != lVar9) {
    FUN_000638a0(*param_1,lVar3,lVar5);
    lVar9 = param_1[1];
    lVar7 = lVar3;
    lVar8 = lVar1 + 0x28;
  }
  FUN_000638a0(lVar7,lVar9,lVar8);
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar9 = param_1[1];
    for (; lVar3 != lVar9; lVar3 = lVar3 + 0x28) {
      FUN_000579e0(lVar3);
    }
    lVar3 = *param_1;
    lVar9 = lVar3;
    if ((0xfff < (ulonglong)((param_1[2] - lVar3 >> 3) * 8)) &&
       (lVar9 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar9) - 8U)) {
LAB_000633bb:
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      lVar3 = (*pcVar2)();
      return lVar3;
    }
    FUN_0049c290(lVar9);
  }
  *param_1 = lVar5;
  param_1[1] = lVar5 + uVar10 * 0x28;
  param_1[2] = lVar5 + uVar4 * 0x28;
  return lVar1;
}

