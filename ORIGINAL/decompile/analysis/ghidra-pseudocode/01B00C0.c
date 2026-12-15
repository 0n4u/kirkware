/* Ghidra decompilation of payload RVA 0x1B00C0.
   Recorded boundary 552 bytes; Ghidra body 552 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_001b00c0(undefined8 param_1,longlong param_2,undefined4 *param_3)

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
  
  lVar12 = (param_2 - (longlong)_DAT_00b6b610) / 0x28;
  lVar7 = ((longlong)_DAT_00b6b618 - (longlong)_DAT_00b6b610 >> 3) * -0x3333333333333333;
  if (lVar7 == 0x666666666666666) {
    FUN_00021f50();
    pcVar3 = (code *)swi(3);
    puVar10 = (undefined4 *)(*pcVar3)();
    return puVar10;
  }
  uVar1 = lVar7 + 1;
  uVar11 = ((longlong)_DAT_00b6b620 - (longlong)_DAT_00b6b610 >> 3) * -0x3333333333333333;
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
  *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_3 + 8);
  lVar12 = (longlong)_DAT_00b6b610;
  puVar10 = puVar9;
  if ((undefined4 *)param_2 != _DAT_00b6b618) {
    FUN_001b1050(_DAT_00b6b610,param_2,puVar9);
    puVar10 = puVar2 + 10;
    lVar12 = param_2;
  }
  FUN_001b1050(lVar12,_DAT_00b6b618,puVar10);
  lVar7 = (longlong)_DAT_00b6b618;
  lVar12 = (longlong)_DAT_00b6b610;
  if (_DAT_00b6b610 != (undefined4 *)0x0) {
    for (; lVar12 != lVar7; lVar12 = lVar12 + 0x28) {
      FUN_00010ce0(lVar12);
    }
    lVar12 = (longlong)_DAT_00b6b610;
    if ((0xfff < (ulonglong)(((longlong)_DAT_00b6b620 - (longlong)_DAT_00b6b610 >> 3) * 8)) &&
       (lVar12 = *(longlong *)((longlong)_DAT_00b6b610 + -8),
       0x1f < ((longlong)_DAT_00b6b610 - lVar12) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      puVar10 = (undefined4 *)(*pcVar3)();
      return puVar10;
    }
    FUN_0049c290(lVar12);
  }
  _DAT_00b6b610 = puVar9;
  _DAT_00b6b618 = puVar9 + uVar1 * 10;
  _DAT_00b6b620 = puVar9 + uVar8 * 10;
  return puVar2;
}

