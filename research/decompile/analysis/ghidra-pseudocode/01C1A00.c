/* Ghidra decompilation of payload RVA 0x1C1A00.
   Recorded boundary 725 bytes; Ghidra body 725 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_001c1a00(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  code *pcVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  float fVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  
  uVar10 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
           0x100000001b3;
  puVar6 = *(undefined8 **)(_DAT_00b6b298 + 8 + (uVar10 & _DAT_00b6b2b0) * 0x10);
  puVar11 = _DAT_00b6b288;
  if (puVar6 != _DAT_00b6b288) {
    iVar1 = *(int *)(puVar6 + 2);
    puVar11 = puVar6;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar11;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar11 == *(undefined8 **)(_DAT_00b6b298 + (uVar10 & _DAT_00b6b2b0) * 0x10)) break;
      puVar11 = (undefined8 *)puVar11[1];
      iVar1 = *(int *)(puVar11 + 2);
    }
  }
  if (_DAT_00b6b290 == 0x3ffffffffffffff) {
    FUN_0049d640(0x643928);
    pcVar2 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar2)();
    return puVar6;
  }
  puVar13 = &DAT_00b6b288;
  puVar4 = (undefined8 *)FUN_0049bee4(0x40);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)param_3;
  puVar6 = puVar4 + 3;
  *puVar6 = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar14 = puVar4;
  puVar5 = (undefined8 *)FUN_0049bee4(0x10);
  puVar5[1] = 0;
  *puVar6 = puVar5;
  *puVar5 = puVar6;
  uVar3 = _DAT_00b6b2b8;
  if (_DAT_00b6b280 < (float)(_DAT_00b6b290 + 1) / (float)_DAT_00b6b2b8) {
    fVar12 = (float)FUN_004d37f0((float)(_DAT_00b6b290 + 1) / _DAT_00b6b280,_DAT_00b6b290,
                                 (float)_DAT_00b6b2b8,_DAT_00b6b280,puVar13,puVar14);
    lVar7 = 0;
    if ((_DAT_00683740 <= fVar12) && (fVar12 = fVar12 - _DAT_00683740, fVar12 < _DAT_00683740)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar7)) {
      uVar8 = (longlong)fVar12 + lVar7;
    }
    uVar9 = uVar3;
    if ((uVar3 < uVar8) && ((0x1ff < uVar3 || (uVar9 = uVar3 * 8, uVar3 * 8 < uVar8)))) {
      uVar9 = uVar8;
    }
    FUN_001c1d40(uVar8,uVar9);
    puVar6 = *(undefined8 **)(_DAT_00b6b298 + 8 + (_DAT_00b6b2b0 & uVar10) * 0x10);
    puVar11 = _DAT_00b6b288;
    if (puVar6 != _DAT_00b6b288) {
      iVar1 = *(int *)(puVar6 + 2);
      puVar11 = puVar6;
      while (*(int *)(puVar4 + 2) != iVar1) {
        if (puVar11 == *(undefined8 **)(_DAT_00b6b298 + (_DAT_00b6b2b0 & uVar10) * 0x10))
        goto LAB_001c1c5d;
        puVar11 = (undefined8 *)puVar11[1];
        iVar1 = *(int *)(puVar11 + 2);
      }
      puVar11 = (undefined8 *)*puVar11;
    }
  }
LAB_001c1c5d:
  puVar6 = (undefined8 *)puVar11[1];
  _DAT_00b6b290 = _DAT_00b6b290 + 1;
  *puVar4 = puVar11;
  puVar4[1] = puVar6;
  *puVar6 = puVar4;
  puVar11[1] = puVar4;
  lVar7 = _DAT_00b6b298;
  uVar10 = _DAT_00b6b2b0 & uVar10;
  puVar14 = *(undefined8 **)(_DAT_00b6b298 + uVar10 * 0x10);
  if (puVar14 == _DAT_00b6b288) {
    *(undefined8 **)(_DAT_00b6b298 + uVar10 * 0x10) = puVar4;
  }
  else {
    if (puVar14 == puVar11) {
      *(undefined8 **)(_DAT_00b6b298 + uVar10 * 0x10) = puVar4;
      goto LAB_001c1cbc;
    }
    if (*(undefined8 **)(_DAT_00b6b298 + 8 + uVar10 * 0x10) != puVar6) goto LAB_001c1cbc;
  }
  *(undefined8 **)(lVar7 + 8 + uVar10 * 0x10) = puVar4;
LAB_001c1cbc:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

