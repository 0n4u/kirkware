/* Ghidra decompilation of payload RVA 0x3A010.
   Recorded boundary 538 bytes; Ghidra body 538 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_0003a010(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 *puVar13;
  
  lVar12 = *param_1;
  lVar11 = (param_2 - lVar12) / 6 + (param_2 - lVar12 >> 0x3f);
  lVar6 = (param_1[1] - lVar12 >> 4) * -0x5555555555555555;
  if (lVar6 == 0x555555555555555) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar2)();
    return puVar9;
  }
  uVar1 = lVar6 + 1;
  uVar10 = (param_1[2] - lVar12 >> 4) * -0x5555555555555555;
  uVar7 = 0x555555555555555 - (uVar10 >> 1);
  if (uVar10 < uVar7 || uVar10 - uVar7 == 0) {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar7 = uVar1;
    if (uVar1 <= uVar10) {
      uVar7 = uVar10;
    }
    if (0x555555555555555 < uVar7) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined4 *)(*pcVar2)();
      return puVar9;
    }
  }
  else {
    uVar7 = 0x555555555555555;
  }
  puVar8 = (undefined4 *)FUN_000108e0(uVar7 * 0x30);
  puVar13 = puVar8 + ((lVar11 >> 3) - (lVar11 >> 0x3f)) * 0xc;
  *puVar13 = *param_3;
  *(undefined8 *)(puVar13 + 2) = 0;
  *(undefined8 *)(puVar13 + 4) = 0;
  *(undefined8 *)(puVar13 + 6) = 0;
  *(undefined8 *)(puVar13 + 8) = 0;
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  uVar5 = param_3[5];
  puVar13[2] = param_3[2];
  puVar13[3] = uVar3;
  puVar13[4] = uVar4;
  puVar13[5] = uVar5;
  uVar3 = param_3[7];
  uVar4 = param_3[8];
  uVar5 = param_3[9];
  puVar13[6] = param_3[6];
  puVar13[7] = uVar3;
  puVar13[8] = uVar4;
  puVar13[9] = uVar5;
  *(undefined1 *)(param_3 + 2) = 0;
  *(undefined8 *)(param_3 + 6) = 0;
  *(undefined8 *)(param_3 + 8) = 0xf;
  *(undefined1 *)(puVar13 + 10) = *(undefined1 *)(param_3 + 10);
  lVar12 = param_1[1];
  lVar6 = *param_1;
  puVar9 = puVar8;
  if (param_2 != lVar12) {
    FUN_0003b9f0(*param_1,param_2,puVar8);
    lVar12 = param_1[1];
    puVar9 = puVar13 + 0xc;
    lVar6 = param_2;
  }
  FUN_0003b9f0(lVar6,lVar12,puVar9);
  lVar12 = *param_1;
  if (lVar12 != 0) {
    lVar6 = param_1[1];
    for (; lVar12 != lVar6; lVar12 = lVar12 + 0x30) {
      FUN_00010ce0(lVar12 + 8);
    }
    lVar12 = *param_1;
    lVar6 = lVar12;
    if ((0xfff < (ulonglong)((param_1[2] - lVar12 >> 4) * 0x10)) &&
       (lVar6 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar6) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined4 *)(*pcVar2)();
      return puVar9;
    }
    FUN_0049c290(lVar6);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 0xc);
  param_1[2] = (longlong)(puVar8 + uVar7 * 0xc);
  return puVar13;
}

