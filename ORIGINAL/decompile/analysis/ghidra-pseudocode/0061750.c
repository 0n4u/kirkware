/* Ghidra decompilation of payload RVA 0x61750.
   Recorded boundary 79 bytes; Ghidra body 79 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_00061750(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 *puVar16;
  longlong lVar17;
  
  puVar3 = (undefined8 *)param_1[1];
  if (puVar3 != (undefined8 *)param_1[2]) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    uVar8 = param_2[1];
    *puVar3 = *param_2;
    puVar3[1] = uVar8;
    uVar8 = param_2[3];
    puVar3[2] = param_2[2];
    puVar3[3] = uVar8;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    puVar12 = (undefined4 *)param_2[4];
    puVar3[4] = puVar12;
    param_1[1] = param_1[1] + 0x28;
    return puVar12;
  }
  lVar17 = *param_1;
  lVar15 = ((longlong)puVar3 - lVar17) / 0x28;
  lVar9 = (param_1[1] - lVar17 >> 3) * -0x3333333333333333;
  if (lVar9 != 0x666666666666666) {
    uVar1 = lVar9 + 1;
    uVar13 = (param_1[2] - lVar17 >> 3) * -0x3333333333333333;
    uVar10 = 0x666666666666666 - (uVar13 >> 1);
    if (uVar13 < uVar10 || uVar13 - uVar10 == 0) {
      uVar13 = (uVar13 >> 1) + uVar13;
      uVar10 = uVar1;
      if (uVar1 <= uVar13) {
        uVar10 = uVar13;
      }
      if (0x666666666666666 < uVar10) {
        FUN_00005b10();
        pcVar4 = (code *)swi(3);
        puVar12 = (undefined4 *)(*pcVar4)();
        return puVar12;
      }
    }
    else {
      uVar10 = 0x666666666666666;
    }
    puVar11 = (undefined4 *)FUN_000108e0(uVar10 * 0x28);
    *(undefined8 *)(puVar11 + lVar15 * 10) = 0;
    *(undefined8 *)((longlong)(puVar11 + lVar15 * 10) + 8) = 0;
    puVar2 = puVar11 + lVar15 * 10;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    uVar5 = *(undefined4 *)((longlong)param_2 + 4);
    uVar6 = *(undefined4 *)(param_2 + 1);
    uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
    *puVar2 = *(undefined4 *)param_2;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    uVar5 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar6 = *(undefined4 *)(param_2 + 3);
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x1c);
    puVar2[4] = *(undefined4 *)(param_2 + 2);
    puVar2[5] = uVar5;
    puVar2[6] = uVar6;
    puVar2[7] = uVar7;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined8 *)(puVar2 + 8) = param_2[4];
    puVar16 = (undefined8 *)param_1[1];
    puVar14 = (undefined8 *)*param_1;
    puVar12 = puVar11;
    if (puVar3 != puVar16) {
      FUN_00063830((undefined8 *)*param_1,puVar3,puVar11);
      puVar16 = (undefined8 *)param_1[1];
      puVar12 = puVar2 + 10;
      puVar14 = puVar3;
    }
    FUN_00063830(puVar14,puVar16,puVar12);
    lVar17 = *param_1;
    if (lVar17 != 0) {
      lVar15 = param_1[1];
      for (; lVar17 != lVar15; lVar17 = lVar17 + 0x28) {
        FUN_00010ce0(lVar17);
      }
      lVar17 = *param_1;
      lVar15 = lVar17;
      if ((0xfff < (ulonglong)((param_1[2] - lVar17 >> 3) * 8)) &&
         (lVar15 = *(longlong *)(lVar17 + -8), 0x1f < (lVar17 - lVar15) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        puVar12 = (undefined4 *)(*pcVar4)();
        return puVar12;
      }
      FUN_0049c290(lVar15);
    }
    *param_1 = (longlong)puVar11;
    param_1[1] = (longlong)(puVar11 + uVar1 * 10);
    param_1[2] = (longlong)(puVar11 + uVar10 * 10);
    return puVar2;
  }
  FUN_00021f50();
  pcVar4 = (code *)swi(3);
  puVar12 = (undefined4 *)(*pcVar4)();
  return puVar12;
}

