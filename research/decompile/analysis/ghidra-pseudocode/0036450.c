/* Ghidra decompilation of payload RVA 0x36450.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00036450(undefined8 param_1,undefined8 *param_2)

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
  longlong lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
  puVar11 = _DAT_007d5f20;
  if (_DAT_007d5f20 != _DAT_007d5f28) {
    *_DAT_007d5f20 = 0;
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
    puVar11[4] = param_2[4];
    *(undefined4 *)(puVar11 + 5) = *(undefined4 *)(param_2 + 5);
    bVar2 = *(byte *)((longlong)param_2 + 0x2c);
    *(byte *)((longlong)puVar11 + 0x2c) = bVar2;
    _DAT_007d5f20 = _DAT_007d5f20 + 6;
    return (undefined8 *)(ulonglong)bVar2;
  }
  lVar14 = ((longlong)_DAT_007d5f20 - (longlong)_DAT_007d5f18) / 6 +
           ((longlong)_DAT_007d5f20 - (longlong)_DAT_007d5f18 >> 0x3f);
  lVar8 = ((longlong)_DAT_007d5f20 - (longlong)_DAT_007d5f18 >> 4) * -0x5555555555555555;
  if (lVar8 == 0x555555555555555) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    puVar11 = (undefined8 *)(*pcVar3)();
    return puVar11;
  }
  uVar1 = lVar8 + 1;
  uVar12 = ((longlong)_DAT_007d5f28 - (longlong)_DAT_007d5f18 >> 4) * -0x5555555555555555;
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
      puVar11 = (undefined8 *)(*pcVar3)();
      return puVar11;
    }
  }
  else {
    uVar9 = 0x555555555555555;
  }
  puVar10 = (undefined8 *)FUN_000108e0(uVar9 * 0x30);
  puVar15 = puVar10 + ((lVar14 >> 3) - (lVar14 >> 0x3f)) * 6;
  *puVar15 = 0;
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 1);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar15 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar15 + 4) = uVar4;
  *(undefined4 *)(puVar15 + 1) = uVar5;
  *(undefined4 *)((longlong)puVar15 + 0xc) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 3);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar15 + 0x14) = uVar4;
  *(undefined4 *)(puVar15 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar15 + 0x1c) = uVar6;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  puVar15[4] = param_2[4];
  *(undefined4 *)(puVar15 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined1 *)((longlong)puVar15 + 0x2c) = *(undefined1 *)((longlong)param_2 + 0x2c);
  puVar13 = _DAT_007d5f18;
  puVar16 = puVar10;
  if (puVar11 != _DAT_007d5f20) {
    FUN_0003b970(_DAT_007d5f18,puVar11,puVar10);
    puVar16 = puVar15 + 6;
    puVar13 = puVar11;
  }
  FUN_0003b970(puVar13,_DAT_007d5f20,puVar16);
  puVar16 = _DAT_007d5f20;
  puVar11 = _DAT_007d5f18;
  if (_DAT_007d5f18 != (undefined8 *)0x0) {
    for (; puVar11 != puVar16; puVar11 = puVar11 + 6) {
      FUN_00010ce0(puVar11);
    }
    puVar11 = _DAT_007d5f18;
    if ((0xfff < (ulonglong)(((longlong)_DAT_007d5f28 - (longlong)_DAT_007d5f18 >> 4) * 0x10)) &&
       (puVar11 = (undefined8 *)_DAT_007d5f18[-1],
       0x1f < (ulonglong)((longlong)_DAT_007d5f18 + (-8 - (longlong)puVar11)))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      puVar11 = (undefined8 *)(*pcVar3)();
      return puVar11;
    }
    FUN_0049c290(puVar11);
  }
  _DAT_007d5f18 = puVar10;
  _DAT_007d5f20 = puVar10 + uVar1 * 6;
  _DAT_007d5f28 = puVar10 + uVar9 * 6;
  return puVar15;
}

