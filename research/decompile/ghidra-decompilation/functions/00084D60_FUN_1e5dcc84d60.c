/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc84d60
 * RVA: 0x84D60
 * Ghidra symbol: FUN_1e5dcc84d60
 * Signature: undefined FUN_1e5dcc84d60(void)
 */

undefined8 *
FUN_1e5dcc84d60(undefined8 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_48 [16];
  undefined1 local_38 [3] [16];
  
  cVar2 = (*param_2)[8];
  auVar1 = *param_3;
  local_48 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar7 = local_48._0_8_;
  param_1[3] = 0;
  uVar12 = local_48._0_4_;
  uVar13 = local_48._4_4_;
  uVar14 = local_48._8_4_;
  uVar15 = local_48._12_4_;
  local_38[0] = auVar1;
  if (cVar2 == '\0') {
    if (plVar7 == (longlong *)0x0) {
LAB_1e5dcc84ddd:
      plVar7 = (longlong *)0x0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = local_48._8_8_;
      local_48 = auVar3 << 0x40;
    }
    else {
      if ((*(byte **)plVar7[7] == (byte *)0x0) || (*(int *)plVar7[10] < 1)) {
        uVar5 = (**(code **)(*plVar7 + 0x30))(plVar7);
      }
      else {
        uVar5 = (uint)**(byte **)plVar7[7];
      }
      if (uVar5 == 0xffffffff) goto LAB_1e5dcc84ddd;
      local_48[9] = (char)uVar5;
    }
    auVar4 = local_48;
    local_48[8] = 1;
    auVar3 = local_48;
    local_48._0_4_ = auVar4._0_4_;
    local_48._4_4_ = auVar4._4_4_;
    local_48._8_4_ = auVar3._8_4_;
    local_48._12_4_ = auVar4._12_4_;
    uVar12 = local_48._0_4_;
    uVar13 = local_48._4_4_;
    uVar14 = local_48._8_4_;
    uVar15 = local_48._12_4_;
    local_48 = auVar3;
  }
  plVar6 = auVar1._0_8_;
  uVar8 = auVar1._0_4_;
  uVar9 = auVar1._4_4_;
  uVar10 = auVar1._8_4_;
  uVar11 = auVar1._12_4_;
  if (auVar1[8] == '\0') {
    if (plVar6 == (longlong *)0x0) {
LAB_1e5dcc84e3c:
      plVar6 = (longlong *)0x0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = local_38[0]._8_8_;
      local_38[0] = auVar1 << 0x40;
    }
    else {
      if ((*(byte **)plVar6[7] == (byte *)0x0) || (*(int *)plVar6[10] < 1)) {
        uVar5 = (**(code **)(*plVar6 + 0x30))(plVar6);
      }
      else {
        uVar5 = (uint)**(byte **)plVar6[7];
      }
      if (uVar5 == 0xffffffff) goto LAB_1e5dcc84e3c;
      local_38[0][9] = (char)uVar5;
    }
    auVar3 = local_38[0];
    local_38[0][8] = 1;
    auVar1 = local_38[0];
    local_38[0]._0_4_ = auVar3._0_4_;
    local_38[0]._4_4_ = auVar3._4_4_;
    local_38[0]._8_4_ = auVar1._8_4_;
    local_38[0]._12_4_ = auVar3._12_4_;
    uVar8 = local_38[0]._0_4_;
    uVar9 = local_38[0]._4_4_;
    uVar10 = local_38[0]._8_4_;
    uVar11 = local_38[0]._12_4_;
  }
  if (plVar7 == (longlong *)0x0) {
    if (plVar6 == (longlong *)0x0) {
LAB_1e5dcc84e97:
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
      return param_1;
    }
  }
  else if (plVar6 != (longlong *)0x0) goto LAB_1e5dcc84e97;
  local_38[0]._4_4_ = uVar9;
  local_38[0]._0_4_ = uVar8;
  local_38[0]._8_4_ = uVar10;
  local_38[0]._12_4_ = uVar11;
  local_48._4_4_ = uVar13;
  local_48._0_4_ = uVar12;
  local_48._8_4_ = uVar14;
  local_48._12_4_ = uVar15;
  FUN_1e5dcc86dc0(param_1,local_48,local_38);
  return param_1;
}

