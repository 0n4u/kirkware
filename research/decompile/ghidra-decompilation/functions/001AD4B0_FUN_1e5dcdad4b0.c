/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad4b0
 * RVA: 0x1AD4B0
 * Ghidra symbol: FUN_1e5dcdad4b0
 * Signature: undefined FUN_1e5dcdad4b0(void)
 */

longlong * FUN_1e5dcdad4b0(longlong *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 ***local_48;
  longlong lStack_40;
  longlong local_38;
  ulonglong uStack_30;
  
  local_48 = (undefined8 ****)0x0;
  lStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_68 = *param_2;
  auVar1 = *param_3;
  plVar10 = local_68._0_8_;
  uVar15 = local_68._0_4_;
  uVar16 = local_68._4_4_;
  uVar17 = local_68._8_4_;
  uVar18 = local_68._12_4_;
  local_58 = auVar1;
  if ((*param_2)[8] == '\0') {
    if (plVar10 == (longlong *)0x0) {
LAB_1e5dcdad539:
      plVar10 = (longlong *)0x0;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = local_68._8_8_;
      local_68 = auVar5 << 0x40;
    }
    else {
      if ((*(byte **)plVar10[7] == (byte *)0x0) || (*(int *)plVar10[10] < 1)) {
        uVar7 = (**(code **)(*plVar10 + 0x30))(plVar10);
      }
      else {
        uVar7 = (uint)**(byte **)plVar10[7];
      }
      if (uVar7 == 0xffffffff) goto LAB_1e5dcdad539;
      local_68[9] = (char)uVar7;
    }
    auVar6 = local_68;
    local_68[8] = 1;
    auVar5 = local_68;
    local_68._0_4_ = auVar6._0_4_;
    local_68._4_4_ = auVar6._4_4_;
    local_68._8_4_ = auVar5._8_4_;
    local_68._12_4_ = auVar6._12_4_;
    uVar15 = local_68._0_4_;
    uVar16 = local_68._4_4_;
    uVar17 = local_68._8_4_;
    uVar18 = local_68._12_4_;
    local_68 = auVar5;
  }
  plVar9 = auVar1._0_8_;
  uVar11 = auVar1._0_4_;
  uVar12 = auVar1._4_4_;
  uVar13 = auVar1._8_4_;
  uVar14 = auVar1._12_4_;
  if (auVar1[8] == '\0') {
    if (plVar9 == (longlong *)0x0) {
LAB_1e5dcdad58f:
      plVar9 = (longlong *)0x0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_58._8_8_;
      local_58 = auVar1 << 0x40;
    }
    else {
      if ((*(byte **)plVar9[7] == (byte *)0x0) || (*(int *)plVar9[10] < 1)) {
        uVar7 = (**(code **)(*plVar9 + 0x30))(plVar9);
      }
      else {
        uVar7 = (uint)**(byte **)plVar9[7];
      }
      if (uVar7 == 0xffffffff) goto LAB_1e5dcdad58f;
      local_58[9] = (char)uVar7;
    }
    auVar5 = local_58;
    local_58[8] = 1;
    auVar1 = local_58;
    local_58._0_4_ = auVar5._0_4_;
    local_58._4_4_ = auVar5._4_4_;
    local_58._8_4_ = auVar1._8_4_;
    local_58._12_4_ = auVar5._12_4_;
    uVar11 = local_58._0_4_;
    uVar12 = local_58._4_4_;
    uVar13 = local_58._8_4_;
    uVar14 = local_58._12_4_;
    local_58 = auVar1;
  }
  if (plVar10 == (longlong *)0x0) {
    if (plVar9 == (longlong *)0x0) {
LAB_1e5dcdad5f5:
      local_38 = 0;
      uStack_30 = 0xf;
      local_48 = (undefined8 ***)((ulonglong)local_48 & 0xffffffffffffff00);
      goto LAB_1e5dcdad5ca;
    }
  }
  else if (plVar9 != (longlong *)0x0) goto LAB_1e5dcdad5f5;
  local_58._4_4_ = uVar12;
  local_58._0_4_ = uVar11;
  local_58._8_4_ = uVar13;
  local_58._12_4_ = uVar14;
  local_68._4_4_ = uVar16;
  local_68._0_4_ = uVar15;
  local_68._8_4_ = uVar17;
  local_68._12_4_ = uVar18;
  FUN_1e5dcc86dc0(&local_48,local_68,local_58);
LAB_1e5dcdad5ca:
  if ((ulonglong)param_1[3] < uStack_30) {
    ppppuVar8 = (undefined8 ****)*param_1;
    lVar2 = param_1[1];
    lVar3 = param_1[2];
    uVar4 = param_1[3];
    *param_1 = (longlong)local_48;
    param_1[1] = lStack_40;
    param_1[2] = local_38;
    param_1[3] = uStack_30;
    local_48 = ppppuVar8;
    lStack_40 = lVar2;
    local_38 = lVar3;
    uStack_30 = uVar4;
  }
  else {
    ppppuVar8 = &local_48;
    if (0xf < uStack_30) {
      ppppuVar8 = (undefined8 ****)local_48;
    }
    param_1 = (longlong *)FUN_1e5dcc2a700(param_1,ppppuVar8,local_38);
  }
  if (0xf < uStack_30) {
    ppppuVar8 = (undefined8 ****)local_48;
    if (0xfff < uStack_30 + 1) {
      ppppuVar8 = (undefined8 ****)local_48[-1];
      if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250(ppppuVar8);
  }
  return param_1;
}

