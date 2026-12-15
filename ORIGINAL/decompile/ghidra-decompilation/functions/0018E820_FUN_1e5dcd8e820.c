/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8e820
 * RVA: 0x18E820
 * Ghidra symbol: FUN_1e5dcd8e820
 * Signature: undefined FUN_1e5dcd8e820(void)
 */

void FUN_1e5dcd8e820(longlong *param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                    longlong *param_5)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong local_198 [2];
  longlong local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  longlong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  longlong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined4 local_128;
  longlong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 local_100;
  longlong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  longlong local_d8 [7];
  longlong *local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong *local_58;
  longlong *local_50;
  longlong *local_48;
  undefined *local_38;
  
  local_38 = &DAT_1e5dd2faa80;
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
  local_58 = param_1;
  local_50 = param_2;
  local_48 = param_3;
  FUN_1e5dcd8fd70(local_198,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0,&local_58);
  lVar3 = DAT_1e5dd3d5fc0;
  if (local_198[0] != DAT_1e5dd3d5fc0) {
    lVar3 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar1 = DAT_1e5dd3d5fc0;
    for (lVar7 = lVar3; lVar7 != lVar1; lVar7 = lVar7 + 0x130) {
      FUN_1e5dccd32c0(lVar7);
    }
  }
  DAT_1e5dd3d5fc0 = lVar3;
  uStack_180 = 0;
  local_178 = 0;
  uStack_170 = 0xf;
  local_188 = 0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  uVar6 = 0;
  local_128 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  local_100 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = 0;
  local_a0 = (longlong *)0x0;
  local_98 = 0;
  lStack_90 = 0;
  local_88 = 0;
  local_80 = 0xffffffff;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = 0;
  if (&local_188 != param_1) {
    plVar4 = param_1 + 2;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (longlong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_188,param_1,*plVar4);
  }
  if (&local_168 != param_2) {
    plVar4 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (longlong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_168,param_2,*plVar4);
  }
  if (&local_148 != param_3) {
    plVar4 = param_3 + 2;
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (longlong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_148,param_3,*plVar4);
  }
  local_128 = 6;
  if (&local_120 != param_4) {
    plVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      plVar4 = (longlong *)*param_4;
    }
    FUN_1e5dcc2a700(&local_120,plVar4,param_4[2]);
  }
  if (&local_78 != param_5) {
    plVar4 = param_5 + 2;
    if (0xf < (ulonglong)param_5[3]) {
      param_5 = (longlong *)*param_5;
    }
    FUN_1e5dcc2a700(&local_78,param_5,*plVar4);
  }
  if (param_4[2] != 0) {
    do {
      uVar6 = uVar6 + 1;
    } while (uVar6 < (ulonglong)param_4[2]);
  }
  lVar7 = FUN_1e5dcc10f60(&DAT_1e5dd76e260,local_198,param_4);
  lVar3 = DAT_1e5dd76e268;
  if (*(longlong *)(lVar7 + 8) != 0) {
    lVar3 = *(longlong *)(lVar7 + 8);
  }
  if (lVar3 == DAT_1e5dd76e268) {
    plVar4 = (longlong *)FUN_1e5dccd16c0(&DAT_1e5dd76e260,local_198,param_4);
    lVar3 = *plVar4;
    puVar5 = (undefined1 *)(lVar3 + 0x30);
    if (0xf < *(ulonglong *)(lVar3 + 0x48)) {
      puVar5 = *(undefined1 **)(lVar3 + 0x30);
    }
    *(undefined8 *)(lVar3 + 0x40) = 0;
    *puVar5 = 0;
  }
  if (DAT_1e5dd3d5fc0 == DAT_1e5dd3d5fc8) {
    FUN_1e5dcd90890();
  }
  else {
    FUN_1e5dcd90cb0();
    DAT_1e5dd3d5fc0 = DAT_1e5dd3d5fc0 + 0x130;
  }
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U))
    goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250();
  }
  lVar1 = lStack_90;
  lVar7 = local_98;
  lVar3 = local_98;
  if (local_98 != 0) {
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar3 = lVar7;
    if ((0xfff < (local_88 - lVar7 & 0xffffffffffffffe0U)) &&
       (lVar3 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar3) - 8U)) goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250(lVar3);
  }
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x20))(local_a0,local_a0 != local_d8);
  }
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) && (0x1f < (local_f8 - *(longlong *)(local_f8 + -8)) - 8U))
    goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_108) {
    if ((0xfff < local_108 + 1) && (0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U))
    goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_130) {
    if ((0xfff < uStack_130 + 1) && (0x1f < (local_148 - *(longlong *)(local_148 + -8)) - 8U))
    goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) && (0x1f < (local_168 - *(longlong *)(local_168 + -8)) - 8U))
    goto LAB_1e5dcd8ed0e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) && (0x1f < (local_188 - *(longlong *)(local_188 + -8)) - 8U)) {
LAB_1e5dcd8ed0e:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
}

