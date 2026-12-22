/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8db40
 * RVA: 0x18DB40
 * Ghidra symbol: FUN_1e5dcd8db40
 * Signature: undefined FUN_1e5dcd8db40(void)
 */

void FUN_1e5dcd8db40(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                    longlong *param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 uVar7;
  longlong *local_198;
  longlong *plStack_190;
  longlong *local_188;
  ulonglong uStack_180;
  longlong local_178 [2];
  longlong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  longlong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  longlong local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined4 local_108;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  longlong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  longlong local_b8 [7];
  longlong *local_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  undefined4 local_60;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined *local_38;
  
  local_38 = &DAT_1e5dd2faa80;
  iVar1 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_198 = param_1;
  plStack_190 = param_2;
  local_188 = param_3;
  FUN_1e5dcd8fd70(local_178,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0,&local_198);
  lVar2 = DAT_1e5dd3d5fc0;
  if (local_178[0] != DAT_1e5dd3d5fc0) {
    lVar2 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar3 = DAT_1e5dd3d5fc0;
    for (lVar6 = lVar2; lVar6 != lVar3; lVar6 = lVar6 + 0x130) {
      FUN_1e5dccd32c0(lVar6);
    }
  }
  DAT_1e5dd3d5fc0 = lVar2;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = 0;
  uVar5 = 0;
  local_108 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0xf;
  local_100 = 0;
  local_e0 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = 0;
  local_80 = (longlong *)0x0;
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  lVar2 = -1;
  local_60 = 0xffffffff;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = 0;
  if (&local_168 != param_1) {
    plVar4 = param_1 + 2;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (longlong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_168,param_1,*plVar4);
  }
  if (&local_148 != param_2) {
    plVar4 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_148,param_2,*plVar4);
  }
  if (&local_128 != param_3) {
    plVar4 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (longlong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_128,param_3,*plVar4);
  }
  local_108 = 2;
  if (&local_100 != param_4) {
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    FUN_1e5dcc2a700(&local_100,plVar4,param_4[2]);
  }
  if (&local_58 != param_5) {
    plVar4 = param_5 + 2;
    if (0xf < (ulonglong)param_5[3]) {
      param_5 = (longlong *)*param_5;
    }
    FUN_1e5dcc2a700(&local_58,param_5,*plVar4);
  }
  if (param_4[2] != 0) {
    do {
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_4[2]);
  }
  lVar3 = FUN_1e5dcc10f60(&DAT_1e5dd3ce860,local_178,param_4);
  lVar6 = DAT_1e5dd3ce868;
  if (*(longlong *)(lVar3 + 8) != 0) {
    lVar6 = *(longlong *)(lVar3 + 8);
  }
  if (lVar6 == DAT_1e5dd3ce868) {
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    local_198 = (longlong *)0x0;
    plStack_190 = (longlong *)0x0;
    local_188 = (longlong *)0x0;
    uStack_180 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)plVar4 + lVar6) != '\0');
    uVar7 = FUN_1e5dcc0ca90(&local_198);
    plVar4 = (longlong *)FUN_1e5dcc200c0(uVar7,local_178);
    *(undefined4 *)(*plVar4 + 0x30) = 0x3f800000;
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    local_198 = (longlong *)0x0;
    plStack_190 = (longlong *)0x0;
    local_188 = (longlong *)0x0;
    uStack_180 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)plVar4 + lVar6) != '\0');
    uVar7 = FUN_1e5dcc0ca90(&local_198);
    plVar4 = (longlong *)FUN_1e5dcc200c0(uVar7,local_178);
    *(undefined4 *)(*plVar4 + 0x34) = 0x3f800000;
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    local_198 = (longlong *)0x0;
    plStack_190 = (longlong *)0x0;
    local_188 = (longlong *)0x0;
    uStack_180 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)plVar4 + lVar6) != '\0');
    uVar7 = FUN_1e5dcc0ca90(&local_198);
    plVar4 = (longlong *)FUN_1e5dcc200c0(uVar7,local_178);
    *(undefined4 *)(*plVar4 + 0x38) = 0x3f800000;
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)param_4[3]) {
      param_4 = (longlong *)*param_4;
    }
    local_198 = (longlong *)0x0;
    plStack_190 = (longlong *)0x0;
    local_188 = (longlong *)0x0;
    uStack_180 = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)((longlong)param_4 + lVar2) != '\0');
    uVar7 = FUN_1e5dcc0ca90(&local_198,param_4,lVar2);
    plVar4 = (longlong *)FUN_1e5dcc200c0(uVar7,local_178);
    *(undefined4 *)(*plVar4 + 0x3c) = 0x3f800000;
    if (0xf < uStack_180) {
      if ((0xfff < uStack_180 + 1) &&
         (0x1f < (ulonglong)((longlong)local_198 + (-8 - local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (DAT_1e5dd3d5fc0 == DAT_1e5dd3d5fc8) {
    FUN_1e5dcd90890();
  }
  else {
    FUN_1e5dcd90cb0();
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fc0 + 0x130;
  }
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U))
    goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250();
  }
  lVar3 = lStack_70;
  lVar6 = local_78;
  lVar2 = local_78;
  if (local_78 != 0) {
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar2 = lVar6;
    if ((0xfff < (local_68 - lVar6 & 0xffffffffffffffe0U)) &&
       (lVar2 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar2) - 8U)) goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  if (local_80 != (longlong *)0x0) {
    (**(code **)(*local_80 + 0x20))(local_80,local_80 != local_b8);
  }
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U))
    goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_e8) {
    if ((0xfff < local_e8 + 1) && (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U))
    goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U))
    goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_130) {
    if ((0xfff < uStack_130 + 1) && (0x1f < (local_148 - *(longlong *)(local_148 + -8)) - 8U))
    goto LAB_1e5dcd8e242;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) && (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U)) {
LAB_1e5dcd8e242:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
}

