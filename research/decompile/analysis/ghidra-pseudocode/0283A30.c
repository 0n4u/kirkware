/* Ghidra decompilation of payload RVA 0x283A30.
   Recorded boundary 564 bytes; Ghidra body 564 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00283a30(undefined8 param_1,longlong param_2,undefined4 *param_3)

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
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  
  lVar10 = param_2 - (longlong)_DAT_00b6b7e0;
  lVar6 = ((longlong)_DAT_00b6b7e8 - (longlong)_DAT_00b6b7e0 >> 3) * 0x6db6db6db6db6db7;
  if (lVar6 == 0x492492492492492) {
    FUN_00021f50();
    pcVar2 = (code *)swi(3);
    puVar9 = (undefined8 *)(*pcVar2)();
    return puVar9;
  }
  uVar1 = lVar6 + 1;
  uVar11 = ((longlong)_DAT_00b6b7f0 - (longlong)_DAT_00b6b7e0 >> 3) * 0x6db6db6db6db6db7;
  uVar7 = 0x492492492492492 - (uVar11 >> 1);
  if (uVar11 < uVar7 || uVar11 - uVar7 == 0) {
    uVar11 = (uVar11 >> 1) + uVar11;
    uVar7 = uVar1;
    if (uVar1 <= uVar11) {
      uVar7 = uVar11;
    }
    if (0x492492492492492 < uVar7) {
      FUN_00005b10();
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
  }
  else {
    uVar7 = 0x492492492492492;
  }
  puVar8 = (undefined8 *)FUN_000108e0(uVar7 * 0x38);
  puVar12 = puVar8 + (lVar10 / 0x38) * 7;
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
  *(undefined4 *)(puVar12 + 4) = param_3[8];
  puVar12[5] = *(undefined8 *)(param_3 + 10);
  puVar12[6] = *(undefined8 *)(param_3 + 0xc);
  lVar6 = (longlong)_DAT_00b6b7e0;
  puVar9 = puVar8;
  if ((undefined8 *)param_2 != _DAT_00b6b7e8) {
    FUN_00283d80(_DAT_00b6b7e0,param_2,puVar8);
    puVar9 = puVar12 + 7;
    lVar6 = param_2;
  }
  FUN_00283d80(lVar6,_DAT_00b6b7e8,puVar9);
  lVar10 = (longlong)_DAT_00b6b7e8;
  lVar6 = (longlong)_DAT_00b6b7e0;
  if (_DAT_00b6b7e0 != (undefined8 *)0x0) {
    for (; lVar6 != lVar10; lVar6 = lVar6 + 0x38) {
      FUN_00010ce0(lVar6);
    }
    lVar6 = (longlong)_DAT_00b6b7e0;
    if ((0xfff < (ulonglong)(((longlong)_DAT_00b6b7f0 - (longlong)_DAT_00b6b7e0 >> 3) * 8)) &&
       (lVar6 = *(longlong *)((longlong)_DAT_00b6b7e0 + -8),
       0x1f < ((longlong)_DAT_00b6b7e0 - lVar6) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      puVar9 = (undefined8 *)(*pcVar2)();
      return puVar9;
    }
    FUN_0049c290(lVar6);
  }
  _DAT_00b6b7e0 = puVar8;
  _DAT_00b6b7e8 = puVar8 + uVar1 * 7;
  _DAT_00b6b7f0 = puVar8 + uVar7 * 7;
  return puVar12;
}

