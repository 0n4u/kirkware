/* Ghidra decompilation of payload RVA 0xF6E0.
   Recorded boundary 620 bytes; Ghidra body 620 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_0000f6e0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  undefined4 uVar12;
  longlong lStack_28;
  longlong lStack_20;
  undefined *puStack_18;
  longlong *plStack_10;
  
  puVar8 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar8 = (undefined8 *)*param_3;
  }
  uVar9 = 0xcbf29ce484222325;
  uVar5 = 0;
  if (param_3[2] != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)(uVar5 + (longlong)puVar8)) * 0x100000001b3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_3[2]);
  }
  FUN_00010e80(uVar5,&lStack_28,param_3,uVar9);
  if (lStack_20 != 0) {
    *param_2 = lStack_20;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (_DAT_007ce910 == 0x492492492492492) {
    FUN_0049d640(0x643928);
    pcVar1 = (code *)swi(3);
    plVar3 = (longlong *)(*pcVar1)();
    return plVar3;
  }
  puStack_18 = &DAT_007ce908;
  plStack_10 = (longlong *)0x0;
  plVar3 = (longlong *)FUN_0049bee4(0x38);
  plStack_10 = plVar3;
  FUN_0000f400(plVar3 + 2,param_3);
  *(undefined4 *)(plVar3 + 6) = 0;
  uVar5 = _DAT_007ce938;
  if (_DAT_007ce900 < (float)(_DAT_007ce910 + 1) / (float)_DAT_007ce938) {
    fVar11 = (float)FUN_004d37f0((float)(_DAT_007ce910 + 1) / _DAT_007ce900);
    lVar6 = 0;
    if ((_DAT_00683740 <= fVar11) && (fVar11 = fVar11 - _DAT_00683740, fVar11 < _DAT_00683740)) {
      lVar6 = -0x8000000000000000;
    }
    uVar7 = 8;
    if (8 < (ulonglong)((longlong)fVar11 + lVar6)) {
      uVar7 = (longlong)fVar11 + lVar6;
    }
    uVar10 = uVar5;
    if ((uVar5 < uVar7) && ((0x1ff < uVar5 || (uVar10 = uVar5 * 8, uVar5 * 8 < uVar7)))) {
      uVar10 = uVar7;
    }
    uVar12 = FUN_000118d0(uVar7,uVar10);
    plVar4 = (longlong *)FUN_00010e80(uVar12,&puStack_18,plVar3 + 2,uVar9);
    lStack_28 = *plVar4;
  }
  plVar4 = *(longlong **)(lStack_28 + 8);
  _DAT_007ce910 = _DAT_007ce910 + 1;
  *plVar3 = lStack_28;
  plVar3[1] = (longlong)plVar4;
  *plVar4 = (longlong)plVar3;
  *(longlong **)(lStack_28 + 8) = plVar3;
  lVar2 = _DAT_007ce918;
  uVar9 = _DAT_007ce930 & uVar9;
  lVar6 = *(longlong *)(_DAT_007ce918 + uVar9 * 0x10);
  if (lVar6 == _DAT_007ce908) {
    *(longlong **)(_DAT_007ce918 + uVar9 * 0x10) = plVar3;
  }
  else {
    if (lVar6 == lStack_28) {
      *(longlong **)(_DAT_007ce918 + uVar9 * 0x10) = plVar3;
      goto LAB_0000f91a;
    }
    if (*(longlong **)(_DAT_007ce918 + 8 + uVar9 * 0x10) != plVar4) goto LAB_0000f91a;
  }
  *(longlong **)(lVar2 + 8 + uVar9 * 0x10) = plVar3;
LAB_0000f91a:
  *param_2 = (longlong)plVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}

