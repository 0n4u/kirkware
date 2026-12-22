/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8ed50
 * RVA: 0x18ED50
 * Ghidra symbol: FUN_1e5dcd8ed50
 * Signature: undefined FUN_1e5dcd8ed50(void)
 */

void FUN_1e5dcd8ed50(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3,ulonglong *param_4,
                    longlong *param_5,byte param_6,ulonglong *param_7)

{
  ulonglong uVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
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
  int local_178;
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
  undefined1 local_80 [24];
  undefined1 local_68 [64];
  
  local_88 = &DAT_1e5dd2faa80;
  iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd2faa80);
  if (iVar4 != 0) {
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
  FUN_1e5dcd902a0(local_1e8,DAT_1e5dd3d5fb8,DAT_1e5dd3d5fc0,&local_a8);
  lVar5 = DAT_1e5dd3d5fc0;
  if (local_1e8[0] != DAT_1e5dd3d5fc0) {
    lVar5 = FUN_1e5dccd1390(DAT_1e5dd3d5fc0,DAT_1e5dd3d5fc0);
    lVar3 = DAT_1e5dd3d5fc0;
    for (lVar10 = lVar5; lVar10 != lVar3; lVar10 = lVar10 + 0x130) {
      FUN_1e5dccd32c0(lVar10);
    }
  }
  DAT_1e5dd3d5fc0 = lVar5;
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
  uVar8 = 0;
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
    puVar9 = param_1 + 2;
    if (0xf < param_1[3]) {
      param_1 = (ulonglong *)*param_1;
    }
    FUN_1e5dcc2a700(&local_1d8,param_1,*puVar9);
  }
  if (&local_1b8 != param_2) {
    puVar9 = param_2 + 2;
    if (0xf < param_2[3]) {
      param_2 = (ulonglong *)*param_2;
    }
    FUN_1e5dcc2a700(&local_1b8,param_2,*puVar9);
  }
  if (&local_198 != param_3) {
    puVar9 = param_3 + 2;
    if (0xf < param_3[3]) {
      param_3 = (ulonglong *)*param_3;
    }
    FUN_1e5dcc2a700(&local_198,param_3,*puVar9);
  }
  local_178 = param_6 + 7;
  if (&local_170 != param_4) {
    puVar9 = param_4;
    if (0xf < param_4[3]) {
      puVar9 = (ulonglong *)*param_4;
    }
    FUN_1e5dcc2a700(&local_170,puVar9,param_4[2]);
  }
  if (&local_e8 != param_5) {
    FUN_1e5dcc38380(&local_e8,*param_5,param_5[1] - *param_5 >> 5);
  }
  if (&local_c8 != param_7) {
    puVar9 = param_7 + 2;
    if (0xf < param_7[3]) {
      param_7 = (ulonglong *)*param_7;
    }
    FUN_1e5dcc2a700(&local_c8,param_7,*puVar9);
  }
  uVar1 = param_4[2];
  if (param_6 == 0) {
    if (uVar1 != 0) {
      do {
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    lVar10 = FUN_1e5dcc10f60(&DAT_1e5dd76ca70,local_1e8,param_4);
    lVar5 = DAT_1e5dd76ca78;
    if (*(longlong *)(lVar10 + 8) != 0) {
      lVar5 = *(longlong *)(lVar10 + 8);
    }
    if (lVar5 == DAT_1e5dd76ca78) {
      plVar7 = (longlong *)FUN_1e5dcc0ff00(&DAT_1e5dd76ca70,local_1e8,param_4);
      *(undefined4 *)(*plVar7 + 0x30) = 0;
    }
  }
  else {
    if (uVar1 != 0) {
      do {
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    lVar10 = FUN_1e5dcc10f60(&DAT_1e5dd3ce940,local_1e8,param_4);
    lVar5 = DAT_1e5dd3ce948;
    if (*(longlong *)(lVar10 + 8) != 0) {
      lVar5 = *(longlong *)(lVar10 + 8);
    }
    if (lVar5 == DAT_1e5dd3ce948) {
      puVar6 = (undefined4 *)FUN_1e5dcc0efc0(local_80);
      plVar7 = (longlong *)FUN_1e5dccd1ba0(&DAT_1e5dd3ce940,local_1e8,param_4);
      lVar5 = *plVar7;
      puVar11 = (undefined4 *)(lVar5 + 0x30);
      if (puVar11 != puVar6) {
        FUN_1e5dccd5470(puVar11);
        *puVar11 = *puVar6;
        uVar2 = *(undefined8 *)(lVar5 + 0x38);
        *(undefined8 *)(lVar5 + 0x38) = *(undefined8 *)(puVar6 + 2);
        *(undefined8 *)(puVar6 + 2) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x40);
        *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(puVar6 + 4);
        *(undefined8 *)(puVar6 + 4) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x48);
        *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(puVar6 + 6);
        *(undefined8 *)(puVar6 + 6) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x50);
        *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(puVar6 + 8);
        *(undefined8 *)(puVar6 + 8) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x58);
        *(undefined8 *)(lVar5 + 0x58) = *(undefined8 *)(puVar6 + 10);
        *(undefined8 *)(puVar6 + 10) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x60);
        *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(puVar6 + 0xc);
        *(undefined8 *)(puVar6 + 0xc) = uVar2;
        uVar2 = *(undefined8 *)(lVar5 + 0x68);
        *(undefined8 *)(lVar5 + 0x68) = *(undefined8 *)(puVar6 + 0xe);
        *(undefined8 *)(puVar6 + 0xe) = uVar2;
      }
      FUN_1e5dcc0e9c0(local_68);
      FUN_1e5dcc0ec70();
    }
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
    goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250();
  }
  lVar10 = lStack_e0;
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = local_c8 & 0xffffffffffffff00;
  lVar5 = local_e8;
  if (local_e8 != 0) {
    for (; lVar5 != lVar10; lVar5 = lVar5 + 0x20) {
      FUN_1e5dcc10ce0();
    }
    lVar5 = local_e8;
    if ((0xfff < (local_d8 - local_e8 & 0xffffffffffffffe0U)) &&
       (lVar5 = *(longlong *)(local_e8 + -8), 0x1f < (local_e8 - lVar5) - 8U)) goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250(lVar5);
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
    goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250();
  }
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = local_148 & 0xffffffffffffff00;
  if (0xf < local_158) {
    if ((0xfff < local_158 + 1) && (0x1f < (local_170 - *(longlong *)(local_170 - 8)) - 8))
    goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250();
  }
  local_160 = 0;
  local_158 = 0xf;
  local_170 = local_170 & 0xffffffffffffff00;
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8))
    goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250();
  }
  local_188 = 0;
  uStack_180 = 0xf;
  local_198 = local_198 & 0xffffffffffffff00;
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 - 8)) - 8))
    goto LAB_1e5dcd8f404;
    thunk_FUN_1e5dcd2e250();
  }
  local_1a8 = 0;
  uStack_1a0 = 0xf;
  local_1b8 = local_1b8 & 0xffffffffffffff00;
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) && (0x1f < (local_1d8 - *(longlong *)(local_1d8 - 8)) - 8)) {
LAB_1e5dcd8f404:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1c8 = 0;
  uStack_1c0 = 0xf;
  local_1d8 = local_1d8 & 0xffffffffffffff00;
  FUN_1e5dd0a02d0(&DAT_1e5dd2faa80);
  return;
}

