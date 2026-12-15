/* Ghidra decompilation of payload RVA 0x84D60.
   Recorded boundary 332 bytes; Ghidra body 332 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_00084d60(undefined8 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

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
  undefined1 auStack_48 [16];
  undefined1 aauStack_38 [3] [16];
  
  cVar2 = (*param_2)[8];
  auVar1 = *param_3;
  auStack_48 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar7 = auStack_48._0_8_;
  param_1[3] = 0;
  uVar12 = auStack_48._0_4_;
  uVar13 = auStack_48._4_4_;
  uVar14 = auStack_48._8_4_;
  uVar15 = auStack_48._12_4_;
  aauStack_38[0] = auVar1;
  if (cVar2 == '\0') {
    auStack_48._8_8_ = auStack_48._8_8_;
    if (plVar7 == (longlong *)0x0) {
LAB_00084ddd:
      plVar7 = (longlong *)0x0;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auStack_48._8_8_;
      auStack_48 = auVar3 << 0x40;
    }
    else {
      if ((*(byte **)plVar7[7] == (byte *)0x0) || (*(int *)plVar7[10] < 1)) {
        uVar5 = (**(code **)(*plVar7 + 0x30))(plVar7);
      }
      else {
        uVar5 = (uint)**(byte **)plVar7[7];
      }
      if (uVar5 == 0xffffffff) goto LAB_00084ddd;
      auStack_48[9] = (char)uVar5;
    }
    auVar4 = auStack_48;
    auStack_48[8] = 1;
    auVar3 = auStack_48;
    auStack_48._0_4_ = auVar4._0_4_;
    auStack_48._4_4_ = auVar4._4_4_;
    auStack_48._8_4_ = auVar3._8_4_;
    auStack_48._12_4_ = auVar4._12_4_;
    uVar12 = auStack_48._0_4_;
    uVar13 = auStack_48._4_4_;
    uVar14 = auStack_48._8_4_;
    uVar15 = auStack_48._12_4_;
    auStack_48 = auVar3;
  }
  plVar6 = auVar1._0_8_;
  uVar8 = auVar1._0_4_;
  uVar9 = auVar1._4_4_;
  uVar10 = auVar1._8_4_;
  uVar11 = auVar1._12_4_;
  if (auVar1[8] == '\0') {
    if (plVar6 == (longlong *)0x0) {
LAB_00084e3c:
      plVar6 = (longlong *)0x0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = aauStack_38[0]._8_8_;
      aauStack_38[0] = auVar1 << 0x40;
    }
    else {
      if ((*(byte **)plVar6[7] == (byte *)0x0) || (*(int *)plVar6[10] < 1)) {
        uVar5 = (**(code **)(*plVar6 + 0x30))(plVar6);
      }
      else {
        uVar5 = (uint)**(byte **)plVar6[7];
      }
      if (uVar5 == 0xffffffff) goto LAB_00084e3c;
      aauStack_38[0][9] = (char)uVar5;
    }
    auVar3 = aauStack_38[0];
    aauStack_38[0][8] = 1;
    auVar1 = aauStack_38[0];
    aauStack_38[0]._0_4_ = auVar3._0_4_;
    aauStack_38[0]._4_4_ = auVar3._4_4_;
    aauStack_38[0]._8_4_ = auVar1._8_4_;
    aauStack_38[0]._12_4_ = auVar3._12_4_;
    uVar8 = aauStack_38[0]._0_4_;
    uVar9 = aauStack_38[0]._4_4_;
    uVar10 = aauStack_38[0]._8_4_;
    uVar11 = aauStack_38[0]._12_4_;
  }
  if (plVar7 == (longlong *)0x0) {
    if (plVar6 == (longlong *)0x0) {
LAB_00084e97:
      param_1[2] = 0;
      param_1[3] = 0xf;
      *(undefined1 *)param_1 = 0;
      return param_1;
    }
  }
  else if (plVar6 != (longlong *)0x0) goto LAB_00084e97;
  aauStack_38[0]._4_4_ = uVar9;
  aauStack_38[0]._0_4_ = uVar8;
  aauStack_38[0]._8_4_ = uVar10;
  aauStack_38[0]._12_4_ = uVar11;
  auStack_48._4_4_ = uVar13;
  auStack_48._0_4_ = uVar12;
  auStack_48._8_4_ = uVar14;
  auStack_48._12_4_ = uVar15;
  FUN_00086dc0(param_1,auStack_48,aauStack_38);
  return param_1;
}

