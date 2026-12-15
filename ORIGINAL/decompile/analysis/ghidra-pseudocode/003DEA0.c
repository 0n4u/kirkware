/* Ghidra decompilation of payload RVA 0x3DEA0.
   Recorded boundary 123 bytes; Ghidra body 123 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0003dea0(longlong *param_1,undefined8 *param_2)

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
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  
  puVar11 = (undefined8 *)param_1[1];
  if (puVar11 != (undefined8 *)param_1[2]) {
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    uVar7 = param_2[1];
    *puVar11 = *param_2;
    puVar11[1] = uVar7;
    uVar7 = param_2[3];
    puVar11[2] = param_2[2];
    puVar11[3] = uVar7;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar11 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined1 *)(puVar11 + 5) = *(undefined1 *)(param_2 + 5);
    *(undefined4 *)((longlong)puVar11 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((longlong)puVar11 + 0x34) = *(undefined1 *)((longlong)param_2 + 0x34);
    bVar2 = *(byte *)((longlong)param_2 + 0x35);
    *(byte *)((longlong)puVar11 + 0x35) = bVar2;
    param_1[1] = param_1[1] + 0x38;
    return (undefined8 *)(ulonglong)bVar2;
  }
  lVar15 = *param_1;
  lVar8 = (param_1[1] - lVar15 >> 3) * 0x6db6db6db6db6db7;
  if (lVar8 != 0x492492492492492) {
    uVar1 = lVar8 + 1;
    uVar12 = (param_1[2] - lVar15 >> 3) * 0x6db6db6db6db6db7;
    uVar9 = 0x492492492492492 - (uVar12 >> 1);
    if (uVar12 < uVar9 || uVar12 - uVar9 == 0) {
      uVar12 = (uVar12 >> 1) + uVar12;
      uVar9 = uVar1;
      if (uVar1 <= uVar12) {
        uVar9 = uVar12;
      }
      if (0x492492492492492 < uVar9) {
        FUN_00005b10();
        pcVar3 = (code *)swi(3);
        puVar11 = (undefined8 *)(*pcVar3)();
        return puVar11;
      }
    }
    else {
      uVar9 = 0x492492492492492;
    }
    puVar10 = (undefined8 *)FUN_000108e0(uVar9 * 0x38);
    puVar17 = puVar10 + (((longlong)puVar11 - lVar15) / 0x38) * 7;
    *puVar17 = 0;
    puVar17[1] = 0;
    puVar17[2] = 0;
    puVar17[3] = 0;
    uVar4 = *(undefined4 *)((longlong)param_2 + 4);
    uVar5 = *(undefined4 *)(param_2 + 1);
    uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(undefined4 *)puVar17 = *(undefined4 *)param_2;
    *(undefined4 *)((longlong)puVar17 + 4) = uVar4;
    *(undefined4 *)(puVar17 + 1) = uVar5;
    *(undefined4 *)((longlong)puVar17 + 0xc) = uVar6;
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar5 = *(undefined4 *)(param_2 + 3);
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)((longlong)puVar17 + 0x14) = uVar4;
    *(undefined4 *)(puVar17 + 3) = uVar5;
    *(undefined4 *)((longlong)puVar17 + 0x1c) = uVar6;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)((longlong)puVar17 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
    *(undefined1 *)(puVar17 + 5) = *(undefined1 *)(param_2 + 5);
    *(undefined4 *)((longlong)puVar17 + 0x2c) = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(param_2 + 6);
    *(undefined1 *)((longlong)puVar17 + 0x34) = *(undefined1 *)((longlong)param_2 + 0x34);
    *(undefined1 *)((longlong)puVar17 + 0x35) = *(undefined1 *)((longlong)param_2 + 0x35);
    puVar14 = (undefined8 *)param_1[1];
    puVar13 = (undefined8 *)*param_1;
    puVar16 = puVar10;
    if (puVar11 != puVar14) {
      FUN_0003e270((undefined8 *)*param_1,puVar11,puVar10);
      puVar14 = (undefined8 *)param_1[1];
      puVar16 = puVar17 + 7;
      puVar13 = puVar11;
    }
    FUN_0003e270(puVar13,puVar14,puVar16);
    lVar15 = *param_1;
    if (lVar15 != 0) {
      lVar8 = param_1[1];
      for (; lVar15 != lVar8; lVar15 = lVar15 + 0x38) {
        FUN_00010ce0(lVar15);
      }
      lVar15 = *param_1;
      lVar8 = lVar15;
      if ((0xfff < (ulonglong)((param_1[2] - lVar15 >> 3) * 8)) &&
         (lVar8 = *(longlong *)(lVar15 + -8), 0x1f < (lVar15 - lVar8) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        puVar11 = (undefined8 *)(*pcVar3)();
        return puVar11;
      }
      FUN_0049c290(lVar8);
    }
    *param_1 = (longlong)puVar10;
    param_1[1] = (longlong)(puVar10 + uVar1 * 7);
    param_1[2] = (longlong)(puVar10 + uVar9 * 7);
    return puVar17;
  }
  FUN_00021f50();
  pcVar3 = (code *)swi(3);
  puVar11 = (undefined8 *)(*pcVar3)();
  return puVar11;
}

