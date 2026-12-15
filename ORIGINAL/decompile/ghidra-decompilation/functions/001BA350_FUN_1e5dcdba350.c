/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdba350
 * RVA: 0x1BA350
 * Ghidra symbol: FUN_1e5dcdba350
 * Signature: undefined FUN_1e5dcdba350(void)
 */

undefined8
FUN_1e5dcdba350(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
               char param_5)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar9;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined1 local_78 [16];
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  if (param_2 == (longlong *)0x0) {
    return 0;
  }
  plVar6 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
  lVar7 = (**(code **)(*plVar6 + 0x48))(plVar6);
  if (lVar7 == 0) {
    return 0;
  }
  lVar7 = (**(code **)(*DAT_1e5dd3ea880 + 0xe0))(DAT_1e5dd3ea880,lVar7);
  if (lVar7 == 0) {
    return 0;
  }
  plVar6 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar6 == (longlong *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
  }
  uVar5 = 0xffffffff;
  lVar7 = FUN_1e5dcdb7d60(uVar4);
  plVar6 = (longlong *)(**(code **)(*param_2 + 0x20))(param_2);
  if (plVar6 != (longlong *)0x0) {
    uVar5 = (**(code **)(*plVar6 + 0x48))(plVar6);
  }
  lVar8 = FUN_1e5dcdb7d00(uVar5);
  local_58 = 0xf;
  uStack_50 = 0xf;
  local_68 = (char *)0x6d69735f65676172;
  uStack_60 = 0x6e6f6974616c75;
  plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
  if (((*(char *)(*plVar6 + 0x30) == '\0') || (lVar8 == 0)) || (param_5 != '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  bVar2 = false;
  uVar9 = extraout_XMM0_Qa;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar9 = thunk_FUN_1e5dcd2e250();
  }
  if ((bVar1) && (cVar3 = FUN_1e5dcdb7dd0(uVar9,lVar8,param_2,param_3,param_4), cVar3 != '\0')) {
    *(longlong *)(param_1 + 0x18) = lVar8;
    return 1;
  }
  cVar3 = FUN_1e5dcdb90d0(param_1,param_2);
  if (cVar3 != '\0') {
    if (DAT_1e5dd3e8fa4 != '\0') {
      FUN_1e5dcc163b0();
    }
    return 1;
  }
  uVar9 = extraout_XMM0_Qa_00;
  if (lVar7 != 0) {
    local_68 = (char *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = (char *)FUN_1e5dcc108e0(0x20);
    local_58 = 0x12;
    uStack_50 = 0x1f;
    builtin_strncpy(local_68,"rage_aim_backtrack",0x13);
    bVar2 = true;
    plVar6 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_78);
    uVar9 = extraout_XMM0_Qa_01;
    if ((*(char *)(*plVar6 + 0x30) != '\0') && (param_5 == '\0')) {
      bVar1 = true;
      goto LAB_1e5dcdba5e4;
    }
  }
  bVar1 = false;
LAB_1e5dcdba5e4:
  if ((bVar2) && (0xf < uStack_50)) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    uVar9 = extraout_XMM0_Qa_02;
  }
  if ((bVar1) && (cVar3 = FUN_1e5dcdb7dd0(uVar9,lVar7,param_2,param_3,param_4), cVar3 != '\0')) {
    *(longlong *)(param_1 + 0x18) = lVar7;
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

