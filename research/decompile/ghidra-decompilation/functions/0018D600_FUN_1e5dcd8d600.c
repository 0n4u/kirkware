/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8d600
 * RVA: 0x18D600
 * Ghidra symbol: FUN_1e5dcd8d600
 * Signature: undefined FUN_1e5dcd8d600(void)
 */

void FUN_1e5dcd8d600(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                    undefined4 param_5,undefined4 param_6,longlong *param_7)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong local_1a8 [2];
  longlong local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  longlong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  longlong local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined4 local_138;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 local_110;
  longlong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  longlong local_e8 [7];
  longlong *local_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  undefined4 local_90;
  longlong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58;
  undefined *local_48;
  
  local_48 = &DAT_1e5dd2faa80;
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faacc == 0x7fffffff) {
    DAT_1e5dd2faacc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_68 = param_1;
  local_60 = param_2;
  local_58 = param_3;
  FUN_1e5dcd8fd70(local_1a8,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0,&local_68);
  lVar3 = DAT_1e5dd3d5fc0;
  if (local_1a8[0] != DAT_1e5dd3d5fc0) {
    lVar3 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar1 = DAT_1e5dd3d5fc0;
    for (lVar6 = lVar3; lVar6 != lVar1; lVar6 = lVar6 + 0x130) {
      FUN_1e5dccd32c0(lVar6);
    }
  }
  DAT_1e5dd3d5fc0 = lVar3;
  uStack_190 = 0;
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = 0;
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  uVar5 = 0;
  local_138 = 0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0xf;
  local_130 = 0;
  local_110 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = 0;
  local_b0 = (longlong *)0x0;
  local_a8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = 0xffffffff;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  if (&local_198 != param_1) {
    plVar4 = param_1 + 2;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (longlong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_198,param_1,*plVar4);
  }
  if (&local_178 != param_2) {
    plVar4 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_178,param_2,*plVar4);
  }
  if (&local_158 != param_3) {
    plVar4 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (longlong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_158,param_3,*plVar4);
  }
  local_138 = 1;
  if (&local_130 != param_4) {
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    FUN_1e5dcc2a700(&local_130,plVar4,param_4[2]);
  }
  local_110 = CONCAT44(param_6,param_5);
  if (&local_88 != param_7) {
    plVar4 = param_7 + 2;
    if (0xf < (ulonglong)param_7[3]) {
      param_7 = (longlong *)*param_7;
    }
    FUN_1e5dcc2a700(&local_88,param_7,*plVar4);
  }
  if (param_4[2] != 0) {
    do {
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulonglong)param_4[2]);
  }
  lVar6 = FUN_1e5dcc10f60(&DAT_1e5dd76caf0,local_1a8,param_4);
  lVar3 = DAT_1e5dd76caf8;
  if (*(longlong *)(lVar6 + 8) != 0) {
    lVar3 = *(longlong *)(lVar6 + 8);
  }
  if (lVar3 == DAT_1e5dd76caf8) {
    plVar4 = (longlong *)FUN_1e5dccd2260(&DAT_1e5dd76caf0,local_1a8,param_4);
    *(undefined4 *)(*plVar4 + 0x30) = param_5;
  }
  if (DAT_1e5dd3d5fc0 == DAT_1e5dd3d5fc8) {
    FUN_1e5dcd90890();
  }
  else {
    FUN_1e5dcd90cb0();
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fc0 + 0x130;
  }
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U))
    goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250();
  }
  lVar1 = lStack_a0;
  lVar6 = local_a8;
  lVar3 = local_a8;
  if (local_a8 != 0) {
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar3 = lVar6;
    if ((0xfff < (local_98 - lVar6 & 0xffffffffffffffe0U)) &&
       (lVar3 = *(longlong *)(lVar6 + -8), 0x1f < (lVar6 - lVar3) - 8U)) goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  if (local_b0 != (longlong *)0x0) {
    (**(code **)(*local_b0 + 0x20))(local_b0,local_b0 != local_e8);
  }
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) && (0x1f < (local_108 - *(longlong *)(local_108 + -8)) - 8U))
    goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_118) {
    if ((0xfff < local_118 + 1) && (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U))
    goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_140) {
    if ((0xfff < uStack_140 + 1) && (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U))
    goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) && (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U))
    goto LAB_1e5dcd8db03;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
LAB_1e5dcd8db03:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
}

