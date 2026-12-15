/* Ghidra decompilation of payload RVA 0x2E6010.
   Recorded boundary 704 bytes; Ghidra body 704 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_002e6010(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  float fVar13;
  undefined *puVar14;
  
  uVar10 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
             0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
           0x100000001b3;
  puVar7 = *(undefined8 **)(_DAT_00b6ef18 + 8 + (_DAT_00b6ef30 & uVar10) * 0x10);
  puVar11 = _DAT_00b6ef08;
  if (puVar7 != _DAT_00b6ef08) {
    iVar1 = *(int *)(puVar7 + 2);
    puVar11 = puVar7;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar11;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar11 == *(undefined8 **)(_DAT_00b6ef18 + (_DAT_00b6ef30 & uVar10) * 0x10)) break;
      puVar11 = (undefined8 *)puVar11[1];
      iVar1 = *(int *)(puVar11 + 2);
    }
  }
  if (_DAT_00b6ef10 == 0x666666666666666) {
    FUN_0049d640(0x643928);
    pcVar4 = (code *)swi(3);
    puVar7 = (undefined8 *)(*pcVar4)();
    return puVar7;
  }
  puVar14 = &DAT_00b6ef08;
  puVar7 = (undefined8 *)FUN_0049bee4(0x28);
  uVar5 = *(undefined8 *)(param_3 + 8);
  puVar7[2] = *(undefined8 *)param_3;
  puVar7[3] = uVar5;
  puVar7[4] = *(undefined8 *)(param_3 + 0x10);
  uVar6 = _DAT_00b6ef38;
  if (_DAT_00b6ef00 < (float)(_DAT_00b6ef10 + 1) / (float)_DAT_00b6ef38) {
    fVar13 = (float)FUN_004d37f0((float)(_DAT_00b6ef10 + 1) / _DAT_00b6ef00,_DAT_00b6ef10,
                                 (float)_DAT_00b6ef38,_DAT_00b6ef00,puVar14,puVar7);
    lVar8 = 0;
    if ((_DAT_00683740 <= fVar13) && (fVar13 = fVar13 - _DAT_00683740, fVar13 < _DAT_00683740)) {
      lVar8 = -0x8000000000000000;
    }
    uVar9 = 8;
    if (8 < (ulonglong)((longlong)fVar13 + lVar8)) {
      uVar9 = (longlong)fVar13 + lVar8;
    }
    uVar12 = uVar6;
    if ((uVar6 < uVar9) && ((0x1ff < uVar6 || (uVar12 = uVar6 * 8, uVar6 * 8 < uVar9)))) {
      uVar12 = uVar9;
    }
    FUN_002f0ae0(uVar9,uVar12);
    puVar2 = *(undefined8 **)(_DAT_00b6ef18 + 8 + (_DAT_00b6ef30 & uVar10) * 0x10);
    puVar11 = _DAT_00b6ef08;
    if (puVar2 != _DAT_00b6ef08) {
      iVar1 = *(int *)(puVar2 + 2);
      puVar11 = puVar2;
      while (*(int *)(puVar7 + 2) != iVar1) {
        if (puVar11 == *(undefined8 **)(_DAT_00b6ef18 + (_DAT_00b6ef30 & uVar10) * 0x10))
        goto LAB_002e6258;
        puVar11 = (undefined8 *)puVar11[1];
        iVar1 = *(int *)(puVar11 + 2);
      }
      puVar11 = (undefined8 *)*puVar11;
    }
  }
LAB_002e6258:
  puVar2 = (undefined8 *)puVar11[1];
  _DAT_00b6ef10 = _DAT_00b6ef10 + 1;
  *puVar7 = puVar11;
  puVar7[1] = puVar2;
  *puVar2 = puVar7;
  puVar11[1] = puVar7;
  lVar8 = _DAT_00b6ef18;
  uVar10 = _DAT_00b6ef30 & uVar10;
  puVar3 = *(undefined8 **)(_DAT_00b6ef18 + uVar10 * 0x10);
  if (puVar3 == _DAT_00b6ef08) {
    *(undefined8 **)(_DAT_00b6ef18 + uVar10 * 0x10) = puVar7;
  }
  else {
    if (puVar3 == puVar11) {
      *(undefined8 **)(_DAT_00b6ef18 + uVar10 * 0x10) = puVar7;
      goto LAB_002e62b7;
    }
    if (*(undefined8 **)(_DAT_00b6ef18 + 8 + uVar10 * 0x10) != puVar2) goto LAB_002e62b7;
  }
  *(undefined8 **)(lVar8 + 8 + uVar10 * 0x10) = puVar7;
LAB_002e62b7:
  *param_2 = puVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

