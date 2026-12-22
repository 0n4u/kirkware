/* Ghidra decompilation of payload RVA 0x2E65B0.
   Recorded boundary 689 bytes; Ghidra body 689 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_002e65b0(undefined8 param_1,undefined8 *param_2,byte *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  float fVar12;
  undefined *puVar13;
  
  uVar9 = (((((ulonglong)*param_3 ^ 0xcbf29ce484222325) * 0x100000001b3 ^ (ulonglong)param_3[1]) *
            0x100000001b3 ^ (ulonglong)param_3[2]) * 0x100000001b3 ^ (ulonglong)param_3[3]) *
          0x100000001b3;
  puVar6 = *(undefined8 **)(_DAT_00b6f0a8 + 8 + (_DAT_00b6f0c0 & uVar9) * 0x10);
  puVar10 = _DAT_00b6f098;
  if (puVar6 != _DAT_00b6f098) {
    iVar1 = *(int *)(puVar6 + 2);
    puVar10 = puVar6;
    while( true ) {
      if (*(int *)param_3 == iVar1) {
        *param_2 = puVar10;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if (puVar10 == *(undefined8 **)(_DAT_00b6f0a8 + (_DAT_00b6f0c0 & uVar9) * 0x10)) break;
      puVar10 = (undefined8 *)puVar10[1];
      iVar1 = *(int *)(puVar10 + 2);
    }
  }
  if (_DAT_00b6f0a0 == 0xaaaaaaaaaaaaaaa) {
    FUN_0049d640(0x643928);
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar4)();
    return puVar6;
  }
  puVar13 = &DAT_00b6f098;
  puVar6 = (undefined8 *)FUN_0049bee4(0x18);
  puVar6[2] = *(undefined8 *)param_3;
  uVar5 = _DAT_00b6f0c8;
  if (_DAT_00b6f090 < (float)(_DAT_00b6f0a0 + 1) / (float)_DAT_00b6f0c8) {
    fVar12 = (float)FUN_004d37f0((float)(_DAT_00b6f0a0 + 1) / _DAT_00b6f090,_DAT_00b6f0a0,
                                 (float)_DAT_00b6f0c8,_DAT_00b6f090,puVar13,puVar6);
    lVar7 = 0;
    if ((_DAT_00683740 <= fVar12) && (fVar12 = fVar12 - _DAT_00683740, fVar12 < _DAT_00683740)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar12 + lVar7)) {
      uVar8 = (longlong)fVar12 + lVar7;
    }
    uVar11 = uVar5;
    if ((uVar5 < uVar8) && ((0x1ff < uVar5 || (uVar11 = uVar5 * 8, uVar5 * 8 < uVar8)))) {
      uVar11 = uVar8;
    }
    FUN_002f0e60(uVar8,uVar11);
    puVar2 = *(undefined8 **)(_DAT_00b6f0a8 + 8 + (_DAT_00b6f0c0 & uVar9) * 0x10);
    puVar10 = _DAT_00b6f098;
    if (puVar2 != _DAT_00b6f098) {
      iVar1 = *(int *)(puVar2 + 2);
      puVar10 = puVar2;
      while (*(int *)(puVar6 + 2) != iVar1) {
        if (puVar10 == *(undefined8 **)(_DAT_00b6f0a8 + (_DAT_00b6f0c0 & uVar9) * 0x10))
        goto LAB_002e67e9;
        puVar10 = (undefined8 *)puVar10[1];
        iVar1 = *(int *)(puVar10 + 2);
      }
      puVar10 = (undefined8 *)*puVar10;
    }
  }
LAB_002e67e9:
  puVar2 = (undefined8 *)puVar10[1];
  _DAT_00b6f0a0 = _DAT_00b6f0a0 + 1;
  *puVar6 = puVar10;
  puVar6[1] = puVar2;
  *puVar2 = puVar6;
  puVar10[1] = puVar6;
  lVar7 = _DAT_00b6f0a8;
  uVar9 = _DAT_00b6f0c0 & uVar9;
  puVar3 = *(undefined8 **)(_DAT_00b6f0a8 + uVar9 * 0x10);
  if (puVar3 == _DAT_00b6f098) {
    *(undefined8 **)(_DAT_00b6f0a8 + uVar9 * 0x10) = puVar6;
  }
  else {
    if (puVar3 == puVar10) {
      *(undefined8 **)(_DAT_00b6f0a8 + uVar9 * 0x10) = puVar6;
      goto LAB_002e6848;
    }
    if (*(undefined8 **)(_DAT_00b6f0a8 + 8 + uVar9 * 0x10) != puVar2) goto LAB_002e6848;
  }
  *(undefined8 **)(lVar7 + 8 + uVar9 * 0x10) = puVar6;
LAB_002e6848:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

