/* Ghidra decompilation of payload RVA 0x63460.
   Recorded boundary 516 bytes; Ghidra body 516 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_00063460(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar13 = *param_1;
  lVar12 = (param_2 - lVar13) / 0x28;
  lVar7 = (param_1[1] - lVar13 >> 3) * -0x3333333333333333;
  if (lVar7 == 0x666666666666666) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar3)();
    return puVar10;
  }
  uVar1 = lVar7 + 1;
  uVar11 = (param_1[2] - lVar13 >> 3) * -0x3333333333333333;
  uVar8 = 0x666666666666666 - (uVar11 >> 1);
  if (uVar11 < uVar8 || uVar11 - uVar8 == 0) {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar8 = uVar1;
    if (uVar1 <= uVar11) {
      uVar8 = uVar11;
    }
    if (0x666666666666666 < uVar8) {
      FUN_00005b10();
      pcVar3 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar3)();
      return puVar10;
    }
  }
  else {
    uVar8 = 0x666666666666666;
  }
  puVar9 = (undefined4 *)FUN_000108e0(uVar8 * 0x28);
  *(undefined8 *)(puVar9 + lVar12 * 10) = 0;
  *(undefined8 *)((longlong)(puVar9 + lVar12 * 10) + 8) = 0;
  puVar2 = puVar9 + lVar12 * 10;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *puVar2 = *param_3;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  uVar4 = param_3[5];
  uVar5 = param_3[6];
  uVar6 = param_3[7];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = uVar6;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(param_3 + 8);
  lVar13 = param_1[1];
  lVar12 = *param_1;
  puVar10 = puVar9;
  if (param_2 != lVar13) {
    FUN_00063830(*param_1,param_2,puVar9);
    lVar13 = param_1[1];
    puVar10 = puVar2 + 10;
    lVar12 = param_2;
  }
  FUN_00063830(lVar12,lVar13,puVar10);
  lVar13 = *param_1;
  if (lVar13 != 0) {
    lVar12 = param_1[1];
    for (; lVar13 != lVar12; lVar13 = lVar13 + 0x28) {
      FUN_00010ce0(lVar13);
    }
    lVar13 = *param_1;
    lVar12 = lVar13;
    if ((0xfff < (ulonglong)((param_1[2] - lVar13 >> 3) * 8)) &&
       (lVar12 = *(longlong *)(lVar13 + -8), 0x1f < (lVar13 - lVar12) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar3)();
      return puVar10;
    }
    FUN_0049c290(lVar12);
  }
  *param_1 = (longlong)puVar9;
  param_1[1] = (longlong)(puVar9 + uVar1 * 10);
  param_1[2] = (longlong)(puVar9 + uVar8 * 10);
  return puVar2;
}

