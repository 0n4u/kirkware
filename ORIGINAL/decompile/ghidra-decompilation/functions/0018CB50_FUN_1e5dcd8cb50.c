/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8cb50
 * RVA: 0x18CB50
 * Ghidra symbol: FUN_1e5dcd8cb50
 * Signature: undefined FUN_1e5dcd8cb50(void)
 */

void FUN_1e5dcd8cb50(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,undefined4 param_4,
                    longlong *param_5,ulonglong *param_6)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_208 [2];
  ulonglong local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  ulonglong local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined4 local_198;
  ulonglong local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  longlong local_148 [7];
  longlong *local_110;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  undefined4 local_f0;
  ulonglong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined *local_a8;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78 [7];
  longlong *local_40;
  
  local_a8 = &DAT_1e5dd2faa80;
  iVar5 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  uStack_ac = uStack_7c;
  local_c8._0_4_ = SUB84(param_1,0);
  local_c8._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  uStack_c0._0_4_ = SUB84(param_2,0);
  uStack_c0._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
  local_98 = (undefined4)local_c8;
  uStack_94 = local_c8._4_4_;
  uStack_90 = (undefined4)uStack_c0;
  uStack_8c = uStack_c0._4_4_;
  local_b8._0_4_ = SUB84(param_3,0);
  local_b8._4_4_ = (undefined4)((ulonglong)param_3 >> 0x20);
  local_88 = (undefined4)local_b8;
  uStack_84 = local_b8._4_4_;
  local_c8 = param_1;
  uStack_c0 = param_2;
  local_b8 = param_3;
  uStack_b0 = param_4;
  uStack_80 = param_4;
  FUN_1e5dcd90000(local_208,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0);
  lVar6 = DAT_1e5dd3d5fc0;
  if (local_208[0] != DAT_1e5dd3d5fc0) {
    lVar6 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar4 = DAT_1e5dd3d5fc0;
    for (lVar7 = lVar6; lVar7 != lVar4; lVar7 = lVar7 + 0x130) {
      FUN_1e5dccd32c0(lVar7);
    }
  }
  DAT_1e5dd3d5fc0 = lVar6;
  uStack_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0xf;
  local_1f8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = 0;
  local_198 = 0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0xf;
  local_190 = 0;
  local_170 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  local_110 = (longlong *)0x0;
  local_108 = 0;
  lStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0xffffffff;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = 0;
  if (&local_1f8 != param_1) {
    puVar1 = param_1 + 2;
    if (0xf < param_1[3]) {
      param_1 = (ulonglong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_1f8,param_1,*puVar1);
  }
  if (&local_1d8 != param_2) {
    puVar1 = param_2 + 2;
    if (0xf < param_2[3]) {
      param_2 = (ulonglong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_1d8,param_2,*puVar1);
  }
  if (&local_1b8 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < param_3[3]) {
      param_3 = (ulonglong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_1b8,param_3,*puVar1);
  }
  local_198 = 5;
  local_40 = (longlong *)0x0;
  puVar2 = (undefined8 *)param_5[7];
  local_f0 = param_4;
  if (puVar2 != (undefined8 *)0x0) {
    local_40 = (longlong *)(**(code **)*puVar2)(puVar2,local_78);
  }
  FUN_1e5dcd0de80(local_78,local_148);
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x20))(local_40,local_40 != local_78);
  }
  if (&local_e8 != param_6) {
    puVar1 = param_6 + 2;
    if (0xf < param_6[3]) {
      param_6 = (ulonglong *)*param_6;
    }
    FUN_1e5dcc2a700(&local_e8,param_6,*puVar1);
  }
  if (DAT_1e5dd3d5fc0 == DAT_1e5dd3d5fc8) {
    FUN_1e5dcd90890();
  }
  else {
    FUN_1e5dcd90cb0();
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fc0 + 0x130;
  }
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 - 8)) - 8))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250();
  }
  lVar7 = lStack_100;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = local_e8 & 0xffffffffffffff00;
  lVar6 = local_108;
  if (local_108 != 0) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar6 = local_108;
    if ((0xfff < (local_f8 - local_108 & 0xffffffffffffffe0U)) &&
       (lVar6 = *(longlong *)(local_108 + -8), 0x1f < (local_108 - lVar6) - 8U))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250(lVar6);
    local_108 = 0;
    lStack_100 = 0;
    local_f8 = 0;
  }
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x20))(local_110,local_110 != local_148);
    local_110 = (longlong *)0x0;
  }
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = local_168 & 0xffffffffffffff00;
  if (0xf < local_178) {
    if ((0xfff < local_178 + 1) && (0x1f < (local_190 - *(longlong *)(local_190 - 8)) - 8))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250();
  }
  local_180 = 0;
  local_178 = 0xf;
  local_190 = local_190 & 0xffffffffffffff00;
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250();
  }
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = local_1b8 & 0xffffffffffffff00;
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) && (0x1f < (local_1d8 - *(longlong *)(local_1d8 - 8)) - 8))
    goto LAB_1e5dcd8d082;
    thunk_FUN_1e5dcd2e250();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = local_1d8 & 0xffffffffffffff00;
  if (0xf < uStack_1e0) {
    if ((0xfff < uStack_1e0 + 1) && (0x1f < (local_1f8 - *(longlong *)(local_1f8 - 8)) - 8)) {
LAB_1e5dcd8d082:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1e8 = 0;
  uStack_1e0 = 0xf;
  local_1f8 = local_1f8 & 0xffffffffffffff00;
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  plVar3 = (longlong *)param_5[7];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != param_5);
    param_5[7] = 0;
  }
  return;
}

