/* Ghidra decompilation of payload RVA 0xE5D0.
   Recorded boundary 602 bytes; Ghidra body 602 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_0000e5d0(undefined8 param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 extraout_XMM0_Da;
  float fVar10;
  undefined4 uVar11;
  longlong lStack_38;
  longlong lStack_30;
  undefined *puStack_28;
  longlong *plStack_20;
  
  uVar4 = FUN_0000f4e0(param_1,param_3);
  FUN_0000f5b0(extraout_XMM0_Da,&lStack_38,param_3,uVar4);
  if (lStack_30 != 0) {
    *param_2 = lStack_30;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (_DAT_00b6bc30 == 0x3ffffffffffffff) {
    FUN_0049d640(0x643928);
    pcVar1 = (code *)swi(3);
    plVar5 = (longlong *)(*pcVar1)();
    return plVar5;
  }
  puStack_28 = &DAT_00b6bc28;
  plStack_20 = (longlong *)0x0;
  plVar5 = (longlong *)FUN_0049bee4(0x40);
  plVar5[2] = *param_3;
  plVar5[3] = 0;
  plVar5[4] = 0;
  plVar5[5] = 0;
  plVar5[6] = 0;
  lVar7 = param_3[2];
  plVar5[3] = param_3[1];
  plVar5[4] = lVar7;
  lVar7 = param_3[4];
  plVar5[5] = param_3[3];
  plVar5[6] = lVar7;
  *(undefined1 *)(param_3 + 1) = 0;
  param_3[3] = 0;
  param_3[4] = 0xf;
  plVar5[7] = *param_4;
  uVar3 = _DAT_00b6bc58;
  if (_DAT_00b6bc20 < (float)(_DAT_00b6bc30 + 1) / (float)_DAT_00b6bc58) {
    plStack_20 = plVar5;
    fVar10 = (float)FUN_004d37f0((float)(_DAT_00b6bc30 + 1) / _DAT_00b6bc20);
    lVar7 = 0;
    if ((_DAT_00683740 <= fVar10) && (fVar10 = fVar10 - _DAT_00683740, fVar10 < _DAT_00683740)) {
      lVar7 = -0x8000000000000000;
    }
    uVar8 = 8;
    if (8 < (ulonglong)((longlong)fVar10 + lVar7)) {
      uVar8 = (longlong)fVar10 + lVar7;
    }
    uVar9 = uVar3;
    if ((uVar3 < uVar8) && ((0x1ff < uVar3 || (uVar9 = uVar3 * 8, uVar3 * 8 < uVar8)))) {
      uVar9 = uVar8;
    }
    uVar11 = FUN_000113b0(uVar8,uVar9);
    plVar6 = (longlong *)FUN_0000f5b0(uVar11,&puStack_28,plVar5 + 2,uVar4);
    lStack_38 = *plVar6;
  }
  plVar6 = *(longlong **)(lStack_38 + 8);
  _DAT_00b6bc30 = _DAT_00b6bc30 + 1;
  *plVar5 = lStack_38;
  plVar5[1] = (longlong)plVar6;
  *plVar6 = (longlong)plVar5;
  *(longlong **)(lStack_38 + 8) = plVar5;
  lVar2 = _DAT_00b6bc38;
  uVar4 = _DAT_00b6bc50 & uVar4;
  lVar7 = *(longlong *)(_DAT_00b6bc38 + uVar4 * 0x10);
  if (lVar7 == _DAT_00b6bc28) {
    *(longlong **)(_DAT_00b6bc38 + uVar4 * 0x10) = plVar5;
  }
  else {
    if (lVar7 == lStack_38) {
      *(longlong **)(_DAT_00b6bc38 + uVar4 * 0x10) = plVar5;
      goto LAB_0000e7fb;
    }
    if (*(longlong **)(_DAT_00b6bc38 + 8 + uVar4 * 0x10) != plVar6) goto LAB_0000e7fb;
  }
  *(longlong **)(lVar2 + 8 + uVar4 * 0x10) = plVar5;
LAB_0000e7fb:
  *param_2 = (longlong)plVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

