/* Ghidra decompilation of payload RVA 0x367A0.
   Recorded boundary 88 bytes; Ghidra body 88 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 * FUN_000367a0(longlong *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  undefined4 *puVar15;
  longlong lVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  puVar11 = (undefined4 *)param_1[1];
  if (puVar11 != (undefined4 *)param_1[2]) {
    *puVar11 = *param_2;
    *(undefined8 *)(puVar11 + 2) = 0;
    *(undefined8 *)(puVar11 + 4) = 0;
    *(undefined8 *)(puVar11 + 6) = 0;
    *(undefined8 *)(puVar11 + 8) = 0;
    uVar7 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(puVar11 + 4) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(puVar11 + 8) = uVar7;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 8) = 0xf;
    bVar2 = *(byte *)(param_2 + 10);
    *(byte *)(puVar11 + 10) = bVar2;
    param_1[1] = param_1[1] + 0x30;
    return (undefined4 *)(ulonglong)bVar2;
  }
  lVar16 = *param_1;
  lVar14 = ((longlong)puVar11 - lVar16) / 6 + ((longlong)puVar11 - lVar16 >> 0x3f);
  lVar8 = (param_1[1] - lVar16 >> 4) * -0x5555555555555555;
  if (lVar8 != 0x555555555555555) {
    uVar1 = lVar8 + 1;
    uVar12 = (param_1[2] - lVar16 >> 4) * -0x5555555555555555;
    uVar9 = 0x555555555555555 - (uVar12 >> 1);
    if (uVar12 < uVar9 || uVar12 - uVar9 == 0) {
      uVar12 = (uVar12 >> 1) + uVar12;
      uVar9 = uVar1;
      if (uVar1 <= uVar12) {
        uVar9 = uVar12;
      }
      if (0x555555555555555 < uVar9) {
        FUN_00005b10();
        pcVar3 = (code *)swi(3);
        puVar11 = (undefined4 *)(*pcVar3)();
        return puVar11;
      }
    }
    else {
      uVar9 = 0x555555555555555;
    }
    puVar10 = (undefined4 *)FUN_000108e0(uVar9 * 0x30);
    puVar18 = puVar10 + ((lVar14 >> 3) - (lVar14 >> 0x3f)) * 0xc;
    *puVar18 = *param_2;
    *(undefined8 *)(puVar18 + 2) = 0;
    *(undefined8 *)(puVar18 + 4) = 0;
    *(undefined8 *)(puVar18 + 6) = 0;
    *(undefined8 *)(puVar18 + 8) = 0;
    uVar4 = param_2[3];
    uVar5 = param_2[4];
    uVar6 = param_2[5];
    puVar18[2] = param_2[2];
    puVar18[3] = uVar4;
    puVar18[4] = uVar5;
    puVar18[5] = uVar6;
    uVar4 = param_2[7];
    uVar5 = param_2[8];
    uVar6 = param_2[9];
    puVar18[6] = param_2[6];
    puVar18[7] = uVar4;
    puVar18[8] = uVar5;
    puVar18[9] = uVar6;
    *(undefined1 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 8) = 0xf;
    *(undefined1 *)(puVar18 + 10) = *(undefined1 *)(param_2 + 10);
    puVar15 = (undefined4 *)param_1[1];
    puVar13 = (undefined4 *)*param_1;
    puVar17 = puVar10;
    if (puVar11 != puVar15) {
      FUN_0003b9f0((undefined4 *)*param_1,puVar11,puVar10);
      puVar15 = (undefined4 *)param_1[1];
      puVar17 = puVar18 + 0xc;
      puVar13 = puVar11;
    }
    FUN_0003b9f0(puVar13,puVar15,puVar17);
    lVar16 = *param_1;
    if (lVar16 != 0) {
      lVar8 = param_1[1];
      for (; lVar16 != lVar8; lVar16 = lVar16 + 0x30) {
        FUN_00010ce0(lVar16 + 8);
      }
      lVar16 = *param_1;
      lVar8 = lVar16;
      if ((0xfff < (ulonglong)((param_1[2] - lVar16 >> 4) * 0x10)) &&
         (lVar8 = *(longlong *)(lVar16 + -8), 0x1f < (lVar16 - lVar8) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        puVar11 = (undefined4 *)(*pcVar3)();
        return puVar11;
      }
      FUN_0049c290(lVar8);
    }
    *param_1 = (longlong)puVar10;
    param_1[1] = (longlong)(puVar10 + uVar1 * 0xc);
    param_1[2] = (longlong)(puVar10 + uVar9 * 0xc);
    return puVar18;
  }
  FUN_00021f50();
  pcVar3 = (code *)swi(3);
  puVar11 = (undefined4 *)(*pcVar3)();
  return puVar11;
}

