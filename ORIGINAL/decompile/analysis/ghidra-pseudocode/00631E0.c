/* Ghidra decompilation of payload RVA 0x631E0.
   Recorded boundary 497 bytes; Ghidra body 497 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000631e0(longlong *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  lVar4 = *param_1;
  lVar8 = (param_1[1] - lVar4 >> 3) * -0x3333333333333333;
  if (lVar8 == 0x666666666666666) {
    FUN_00021f50();
    pcVar1 = (code *)swi(3);
    lVar4 = (*pcVar1)();
    return lVar4;
  }
  uVar9 = lVar8 + 1;
  uVar5 = (param_1[2] - lVar4 >> 3) * -0x3333333333333333;
  uVar2 = 0x666666666666666 - (uVar5 >> 1);
  if (uVar5 < uVar2 || uVar5 - uVar2 == 0) {
    uVar5 = (uVar5 >> 1) + uVar5;
    uVar2 = uVar9;
    if (uVar9 <= uVar5) {
      uVar2 = uVar5;
    }
    if (0x666666666666666 < uVar2) {
      FUN_00005b10();
      goto LAB_000633bb;
    }
  }
  else {
    uVar2 = 0x666666666666666;
  }
  lVar3 = FUN_000108e0(uVar2 * 0x28);
  lVar4 = lVar3 + ((param_2 - lVar4) / 0x28) * 0x28;
  FUN_00057a00(lVar4,param_3);
  lVar8 = param_1[1];
  lVar6 = *param_1;
  lVar7 = lVar3;
  if (param_2 != lVar8) {
    FUN_000638a0(*param_1,param_2,lVar3);
    lVar8 = param_1[1];
    lVar6 = param_2;
    lVar7 = lVar4 + 0x28;
  }
  FUN_000638a0(lVar6,lVar8,lVar7);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    lVar6 = param_1[1];
    for (; lVar8 != lVar6; lVar8 = lVar8 + 0x28) {
      FUN_000579e0(lVar8);
    }
    lVar8 = *param_1;
    lVar6 = lVar8;
    if ((0xfff < (ulonglong)((param_1[2] - lVar8 >> 3) * 8)) &&
       (lVar6 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar6) - 8U)) {
LAB_000633bb:
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      lVar4 = (*pcVar1)();
      return lVar4;
    }
    FUN_0049c290(lVar6);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3 + uVar9 * 0x28;
  param_1[2] = lVar3 + uVar2 * 0x28;
  return lVar4;
}

