/* Ghidra decompilation of payload RVA 0x1BA350.
   Recorded boundary 828 bytes; Ghidra body 828 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_001ba350(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,char param_5)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar10;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined1 auStack_78 [16];
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulonglong uStack_50;
  
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  plVar7 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
  lVar8 = (**(code **)(*plVar7 + 0x48))(plVar7);
  if (lVar8 == 0) {
    return 0;
  }
  lVar8 = (**(code **)(*_DAT_007ea880 + 0xe0))(_DAT_007ea880,lVar8);
  if (lVar8 == 0) {
    return 0;
  }
  plVar7 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar7 == (longlong *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  uVar6 = 0xffffffff;
  lVar8 = FUN_001b7d60(uVar5);
  plVar7 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar7 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar7 + 0x48))(plVar7);
  }
  lVar9 = FUN_001b7d00(uVar6);
  uStack_58 = _DAT_00683980;
  uStack_50 = uRam0000000000683988;
  puStack_68 = _DAT_0066ddc0;
  uStack_60 = (ulonglong)CONCAT16(DAT_0066ddce,CONCAT24(_DAT_0066ddcc,_DAT_0066ddc8));
  plVar7 = (longlong *)FUN_00010600(0xb6e200,auStack_78,&puStack_68);
  if (((*(char *)(*plVar7 + 0x30) == '\0') || (lVar9 == 0)) || (param_5 != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  bVar3 = false;
  uVar10 = extraout_XMM0_Qa;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - puStack_68[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar10 = (*pcVar1)();
      return uVar10;
    }
    uVar10 = FUN_0049c290();
  }
  if ((bVar2) && (cVar4 = FUN_001b7dd0(uVar10,lVar9,param_2,param_3,param_4), cVar4 != '\0')) {
    *(longlong *)(param_1 + 0x18) = lVar9;
    return 1;
  }
  cVar4 = FUN_001b90d0(param_1,param_2,param_3,param_4);
  if (cVar4 != '\0') {
    if (DAT_007e8fa4 != '\0') {
      FUN_000163b0();
    }
    return 1;
  }
  uVar10 = extraout_XMM0_Qa_00;
  if (lVar8 != 0) {
    puStack_68 = (undefined8 *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    puStack_68 = (undefined8 *)FUN_000108e0(0x20);
    uVar10 = uRam000000000066dca8;
    uStack_58 = _DAT_006839b0;
    uStack_50 = uRam00000000006839b8;
    *puStack_68 = _DAT_0066dca0;
    puStack_68[1] = uVar10;
    *(undefined2 *)(puStack_68 + 2) = _DAT_0066dcb0;
    *(undefined1 *)((longlong)puStack_68 + 0x12) = 0;
    bVar3 = true;
    plVar7 = (longlong *)FUN_00010600(0xb6e200,auStack_78,&puStack_68);
    uVar10 = extraout_XMM0_Qa_01;
    if ((*(char *)(*plVar7 + 0x30) != '\0') && (param_5 == '\0')) {
      bVar2 = true;
      goto LAB_001ba5e4;
    }
  }
  bVar2 = false;
LAB_001ba5e4:
  if ((bVar3) && (0xf < uStack_50)) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_68 + (-8 - puStack_68[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      uVar10 = (*pcVar1)();
      return uVar10;
    }
    FUN_0049c290();
    uVar10 = extraout_XMM0_Qa_02;
  }
  if ((bVar2) && (cVar4 = FUN_001b7dd0(uVar10,lVar8,param_2,param_3,param_4), cVar4 != '\0')) {
    *(longlong *)(param_1 + 0x18) = lVar8;
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  return uVar10;
}

