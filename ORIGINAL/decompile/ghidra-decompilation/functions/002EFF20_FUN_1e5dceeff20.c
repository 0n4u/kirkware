/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeff20
 * RVA: 0x2EFF20
 * Ghidra symbol: FUN_1e5dceeff20
 * Signature: undefined FUN_1e5dceeff20(void)
 */

void FUN_1e5dceeff20(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_108 = *param_1;
  uStack_100 = param_1[1];
  uVar12 = 0xf;
  puVar1 = param_1 + 4;
  puVar2 = param_1 + 8;
  local_f8 = param_1[2];
  uStack_f0 = param_1[3];
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[2] = 0;
  local_e8 = *puVar1;
  uStack_e0 = param_1[5];
  local_d8 = param_1[6];
  uStack_d0 = param_1[7];
  param_1[7] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[6] = 0;
  local_c8 = *puVar2;
  uStack_c0 = param_1[9];
  local_b8 = (undefined4)param_1[10];
  uStack_b4 = *(undefined4 *)((longlong)param_1 + 0x54);
  uStack_b0 = (undefined4)param_1[0xb];
  uStack_ac = *(undefined4 *)((longlong)param_1 + 0x5c);
  *(undefined1 *)puVar2 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  uVar4 = param_1[0xe];
  uVar8 = param_1[0xc];
  uVar5 = param_1[0xd];
  local_88 = local_108;
  uStack_80 = uStack_100;
  local_78 = local_f8;
  uStack_70 = uStack_f0;
  local_68 = local_e8;
  uStack_60 = uStack_e0;
  local_58 = local_d8;
  uStack_50 = uStack_d0;
  local_48 = local_c8;
  uStack_40 = uStack_c0;
  local_38 = local_b8;
  uStack_34 = uStack_b4;
  uStack_30 = uStack_b0;
  uStack_2c = uStack_ac;
  if (param_1 != param_2) {
    if (0xf < param_1[3]) {
      if ((0xfff < param_1[3] + 1) && (0x1f < (*param_1 - *(longlong *)(*param_1 - 8)) - 8))
      goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250();
    }
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    uVar6 = *(undefined4 *)((longlong)param_2 + 4);
    uVar13 = param_2[1];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)param_1 = (int)*param_2;
    *(undefined4 *)((longlong)param_1 + 4) = uVar6;
    *(int *)(param_1 + 1) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar7;
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x14);
    uVar13 = param_2[3];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(param_1 + 2) = (int)param_2[2];
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar6;
    *(int *)(param_1 + 3) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uVar7;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  puVar3 = param_2 + 4;
  if (puVar1 != puVar3) {
    if (0xf < param_1[7]) {
      if ((0xfff < param_1[7] + 1) && (0x1f < (*puVar1 - *(longlong *)(*puVar1 - 8)) - 8))
      goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250();
    }
    param_1[6] = 0;
    param_1[7] = 0xf;
    *(undefined1 *)puVar1 = 0;
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x24);
    uVar13 = param_2[5];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x2c);
    *(int *)puVar1 = (int)*puVar3;
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
    *(int *)(param_1 + 5) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uVar7;
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x34);
    uVar13 = param_2[7];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(int *)(param_1 + 6) = (int)param_2[6];
    *(undefined4 *)((longlong)param_1 + 0x34) = uVar6;
    *(int *)(param_1 + 7) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0x3c) = uVar7;
    param_2[6] = 0;
    param_2[7] = 0xf;
    *(undefined1 *)puVar3 = 0;
  }
  puVar1 = param_2 + 8;
  if (puVar2 != puVar1) {
    if (0xf < param_1[0xb]) {
      if ((0xfff < param_1[0xb] + 1) && (0x1f < (*puVar2 - *(longlong *)(*puVar2 - 8)) - 8))
      goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250();
    }
    param_1[10] = 0;
    param_1[0xb] = 0xf;
    *(undefined1 *)puVar2 = 0;
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x44);
    uVar13 = param_2[9];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x4c);
    *(int *)puVar2 = (int)*puVar1;
    *(undefined4 *)((longlong)param_1 + 0x44) = uVar6;
    *(int *)(param_1 + 9) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0x4c) = uVar7;
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x54);
    uVar13 = param_2[0xb];
    uVar7 = *(undefined4 *)((longlong)param_2 + 0x5c);
    *(int *)(param_1 + 10) = (int)param_2[10];
    *(undefined4 *)((longlong)param_1 + 0x54) = uVar6;
    *(int *)(param_1 + 0xb) = (int)uVar13;
    *(undefined4 *)((longlong)param_1 + 0x5c) = uVar7;
    param_2[10] = 0;
    param_2[0xb] = 0xf;
    *(undefined1 *)puVar1 = 0;
  }
  *(int *)(param_1 + 0xc) = (int)param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  uVar13 = uStack_f0;
  if (param_2 != &local_108) {
    if (0xf < param_2[3]) {
      uVar13 = *param_2;
      uVar9 = uVar13;
      if ((0xfff < param_2[3] + 1) &&
         (uVar9 = *(ulonglong *)(uVar13 - 8), 0x1f < (uVar13 - uVar9) - 8)) goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250(uVar9);
    }
    local_108 = local_108 & 0xffffffffffffff00;
    *(undefined4 *)param_2 = (undefined4)local_88;
    *(undefined4 *)((longlong)param_2 + 4) = local_88._4_4_;
    *(undefined4 *)(param_2 + 1) = (undefined4)uStack_80;
    *(undefined4 *)((longlong)param_2 + 0xc) = uStack_80._4_4_;
    *(undefined4 *)(param_2 + 2) = (undefined4)local_78;
    *(undefined4 *)((longlong)param_2 + 0x14) = local_78._4_4_;
    *(undefined4 *)(param_2 + 3) = (undefined4)uStack_70;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_70._4_4_;
    uVar13 = 0xf;
  }
  puVar1 = param_2 + 4;
  uVar9 = uStack_d0;
  if (puVar1 != &local_e8) {
    if (0xf < param_2[7]) {
      uVar9 = *puVar1;
      uVar10 = uVar9;
      if ((0xfff < param_2[7] + 1) &&
         (uVar10 = *(ulonglong *)(uVar9 - 8), 0x1f < (uVar9 - uVar10) - 8)) goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250(uVar10);
    }
    local_e8 = local_e8 & 0xffffffffffffff00;
    *(undefined4 *)puVar1 = (undefined4)local_68;
    *(undefined4 *)((longlong)param_2 + 0x24) = local_68._4_4_;
    *(undefined4 *)(param_2 + 5) = (undefined4)uStack_60;
    *(undefined4 *)((longlong)param_2 + 0x2c) = uStack_60._4_4_;
    *(undefined4 *)(param_2 + 6) = (undefined4)local_58;
    *(undefined4 *)((longlong)param_2 + 0x34) = local_58._4_4_;
    *(undefined4 *)(param_2 + 7) = (undefined4)uStack_50;
    *(undefined4 *)((longlong)param_2 + 0x3c) = uStack_50._4_4_;
    uVar9 = 0xf;
  }
  puVar1 = param_2 + 8;
  if (puVar1 == &local_c8) {
    uVar12 = CONCAT44(uStack_ac,uStack_b0);
  }
  else {
    if (0xf < param_2[0xb]) {
      uVar10 = *puVar1;
      uVar11 = uVar10;
      if ((0xfff < param_2[0xb] + 1) &&
         (uVar11 = *(ulonglong *)(uVar10 - 8), 0x1f < (uVar10 - uVar11) - 8)) goto LAB_1e5dcef034d;
      thunk_FUN_1e5dcd2e250(uVar11);
    }
    local_c8 = local_c8 & 0xffffffffffffff00;
    *(undefined4 *)puVar1 = (undefined4)local_48;
    *(undefined4 *)((longlong)param_2 + 0x44) = local_48._4_4_;
    *(undefined4 *)(param_2 + 9) = (undefined4)uStack_40;
    *(undefined4 *)((longlong)param_2 + 0x4c) = uStack_40._4_4_;
    *(undefined4 *)(param_2 + 10) = local_38;
    *(undefined4 *)((longlong)param_2 + 0x54) = uStack_34;
    *(undefined4 *)(param_2 + 0xb) = uStack_30;
    *(undefined4 *)((longlong)param_2 + 0x5c) = uStack_2c;
  }
  param_2[0xe] = uVar4;
  *(int *)(param_2 + 0xc) = (int)uVar8;
  param_2[0xd] = uVar5;
  if (0xf < uVar12) {
    if ((0xfff < uVar12 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8))
    goto LAB_1e5dcef034d;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uVar9) {
    if ((0xfff < uVar9 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 - 8)) - 8))
    goto LAB_1e5dcef034d;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uVar13) {
    if ((0xfff < uVar13 + 1) && (0x1f < (local_108 - *(longlong *)(local_108 - 8)) - 8)) {
LAB_1e5dcef034d:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

