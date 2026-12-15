/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8d0c0
 * RVA: 0x18D0C0
 * Ghidra symbol: FUN_1e5dcd8d0c0
 * Signature: undefined FUN_1e5dcd8d0c0(void)
 */

void FUN_1e5dcd8d0c0(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,longlong *param_4,
                    ulonglong *param_5)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_1e8 [2];
  ulonglong local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined4 local_178;
  ulonglong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 local_150;
  ulonglong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  longlong local_128 [7];
  longlong *local_f0;
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  undefined4 local_d0;
  ulonglong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  ulonglong *local_a8;
  ulonglong *local_a0;
  ulonglong *local_98;
  undefined *local_88;
  longlong local_80 [7];
  longlong *local_48;
  
  local_88 = &DAT_1e5dd2faa80;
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
  local_a8 = param_1;
  local_a0 = param_2;
  local_98 = param_3;
  FUN_1e5dcd8fd70(local_1e8,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0);
  lVar6 = DAT_1e5dd3d5fc0;
  if (local_1e8[0] != DAT_1e5dd3d5fc0) {
    lVar6 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar4 = DAT_1e5dd3d5fc0;
    for (lVar7 = lVar6; lVar7 != lVar4; lVar7 = lVar7 + 0x130) {
      FUN_1e5dccd32c0(lVar7);
    }
  }
  DAT_1e5dd3d5fc0 = lVar6;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = 0;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = 0;
  local_178 = 0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0xf;
  local_170 = 0;
  local_150 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  local_f0 = (longlong *)0x0;
  local_e8 = 0;
  lStack_e0 = 0;
  local_d8 = 0;
  local_d0 = 0xffffffff;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = 0;
  if (&local_1d8 != param_1) {
    puVar1 = param_1 + 2;
    if (0xf < param_1[3]) {
      param_1 = (ulonglong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_1d8,param_1,*puVar1);
  }
  if (&local_1b8 != param_2) {
    puVar1 = param_2 + 2;
    if (0xf < param_2[3]) {
      param_2 = (ulonglong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_1b8,param_2,*puVar1);
  }
  if (&local_198 != param_3) {
    puVar1 = param_3 + 2;
    if (0xf < param_3[3]) {
      param_3 = (ulonglong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_198,param_3,*puVar1);
  }
  local_178 = 5;
  local_48 = (longlong *)0x0;
  puVar2 = (undefined8 *)param_4[7];
  if (puVar2 != (undefined8 *)0x0) {
    local_48 = (longlong *)(**(code **)*puVar2)(puVar2,local_80);
  }
  FUN_1e5dcd0de80(local_80,local_128);
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x20))(local_48,local_48 != local_80);
  }
  if (&local_c8 != param_5) {
    puVar1 = param_5 + 2;
    if (0xf < param_5[3]) {
      param_5 = (ulonglong *)*param_5;
    }
    FUN_1e5dcc2a700(&local_c8,param_5,*puVar1);
  }
  if (DAT_1e5dd3d5fc0 == DAT_1e5dd3d5fc8) {
    FUN_1e5dcd90890();
  }
  else {
    FUN_1e5dcd90cb0();
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fc0 + 0x130;
  }
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8))
    goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250();
  }
  lVar7 = lStack_e0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = local_c8 & 0xffffffffffffff00;
  lVar6 = local_e8;
  if (local_e8 != 0) {
    for (; lVar6 != lVar7; lVar6 = lVar6 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar6 = local_e8;
    if ((0xfff < (local_d8 - local_e8 & 0xffffffffffffffe0U)) &&
       (lVar6 = *(longlong *)(local_e8 + -8), 0x1f < (local_e8 - lVar6) - 8U)) goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250(lVar6);
    local_e8 = 0;
    lStack_e0 = 0;
    local_d8 = 0;
  }
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x20))(local_f0,local_f0 != local_128);
    local_f0 = (longlong *)0x0;
  }
  if (0xf < uStack_130) {
    if ((0xfff < uStack_130 + 1) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8))
    goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250();
  }
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = local_148 & 0xffffffffffffff00;
  if (0xf < local_158) {
    if ((0xfff < local_158 + 1) && (0x1f < (local_170 - *(longlong *)(local_170 - 8)) - 8))
    goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250();
  }
  local_160 = 0;
  local_158 = 0xf;
  local_170 = local_170 & 0xffffffffffffff00;
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8))
    goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = local_198 & 0xffffffffffffff00;
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8))
    goto LAB_1e5dcd8d5bd;
    thunk_FUN_1e5dcd2e250();
  }
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = local_1b8 & 0xffffffffffffff00;
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) && (0x1f < (local_1d8 - *(longlong *)(local_1d8 - 8)) - 8)) {
LAB_1e5dcd8d5bd:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = local_1d8 & 0xffffffffffffff00;
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  plVar3 = (longlong *)param_4[7];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != param_4);
    param_4[7] = 0;
  }
  return;
}

