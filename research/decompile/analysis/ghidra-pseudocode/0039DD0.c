/* Ghidra decompilation of payload RVA 0x39DD0.
   Recorded boundary 571 bytes; Ghidra body 571 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00039dd0(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  
  lVar11 = (param_2 - (longlong)_DAT_007d5f18) / 6 + (param_2 - (longlong)_DAT_007d5f18 >> 0x3f);
  lVar6 = ((longlong)_DAT_007d5f20 - (longlong)_DAT_007d5f18 >> 4) * -0x5555555555555555;
  if (lVar6 == 0x555555555555555) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    puVar9 = (undefined8 *)(*pcVar2)();
    return puVar9;
  }
  uVar1 = lVar6 + 1;
  uVar10 = ((longlong)_DAT_007d5f28 - (longlong)_DAT_007d5f18 >> 4) * -0x5555555555555555;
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
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
  }
  else {
    uVar7 = 0x555555555555555;
  }
  puVar8 = (undefined8 *)FUN_000108e0(uVar7 * 0x30);
  puVar12 = puVar8 + ((lVar11 >> 3) - (lVar11 >> 0x3f)) * 6;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)puVar12 = *param_3;
  *(undefined4 *)((longlong)puVar12 + 4) = uVar3;
  *(undefined4 *)(puVar12 + 1) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0xc) = uVar5;
  uVar3 = param_3[5];
  uVar4 = param_3[6];
  uVar5 = param_3[7];
  *(undefined4 *)(puVar12 + 2) = param_3[4];
  *(undefined4 *)((longlong)puVar12 + 0x14) = uVar3;
  *(undefined4 *)(puVar12 + 3) = uVar4;
  *(undefined4 *)((longlong)puVar12 + 0x1c) = uVar5;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  puVar12[4] = *(undefined8 *)(param_3 + 8);
  *(undefined4 *)(puVar12 + 5) = param_3[10];
  *(undefined1 *)((longlong)puVar12 + 0x2c) = *(undefined1 *)(param_3 + 0xb);
  lVar6 = (longlong)_DAT_007d5f18;
  puVar9 = puVar8;
  if ((undefined8 *)param_2 != _DAT_007d5f20) {
    FUN_0003b970(_DAT_007d5f18,param_2,puVar8);
    puVar9 = puVar12 + 6;
    lVar6 = param_2;
  }
  FUN_0003b970(lVar6,_DAT_007d5f20,puVar9);
  lVar11 = (longlong)_DAT_007d5f20;
  lVar6 = (longlong)_DAT_007d5f18;
  if (_DAT_007d5f18 != (undefined8 *)0x0) {
    for (; lVar6 != lVar11; lVar6 = lVar6 + 0x30) {
      FUN_00010ce0(lVar6);
    }
    lVar6 = (longlong)_DAT_007d5f18;
    if ((0xfff < (ulonglong)(((longlong)_DAT_007d5f28 - (longlong)_DAT_007d5f18 >> 4) * 0x10)) &&
       (lVar6 = *(longlong *)((longlong)_DAT_007d5f18 + -8),
       0x1f < ((longlong)_DAT_007d5f18 - lVar6) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
    FUN_0049c290(lVar6);
  }
  _DAT_007d5f18 = puVar8;
  _DAT_007d5f20 = puVar8 + uVar1 * 6;
  _DAT_007d5f28 = puVar8 + uVar7 * 6;
  return puVar12;
}

