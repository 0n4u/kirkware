/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceefa40
 * RVA: 0x2EFA40
 * Ghidra symbol: FUN_1e5dceefa40
 * Signature: undefined FUN_1e5dceefa40(void)
 */

void FUN_1e5dceefa40(undefined4 *param_1,undefined4 *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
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
  
  local_b0 = *(ulonglong *)(param_1 + 2);
  uStack_a8 = *(undefined8 *)(param_1 + 4);
  uVar4 = *param_1;
  puVar10 = (ulonglong *)(param_1 + 2);
  puVar1 = (ulonglong *)(param_1 + 10);
  uVar12 = 0xf;
  puVar2 = (ulonglong *)(param_2 + 2);
  local_a0 = *(undefined8 *)(param_1 + 6);
  uStack_98 = *(ulonglong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0xf;
  *(undefined1 *)puVar10 = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  local_90 = *puVar1;
  uStack_88 = *(undefined8 *)(param_1 + 0xc);
  local_80 = param_1[0xe];
  uStack_7c = param_1[0xf];
  uStack_78 = param_1[0x10];
  uStack_74 = param_1[0x11];
  *(undefined1 *)puVar1 = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xf;
  uVar3 = *(undefined1 *)(param_1 + 0x12);
  *param_1 = *param_2;
  local_68 = local_b0;
  uStack_60 = uStack_a8;
  local_58 = local_a0;
  uStack_50 = uStack_98;
  local_48 = local_90;
  uStack_40 = uStack_88;
  local_38 = local_80;
  uStack_34 = uStack_7c;
  uStack_30 = uStack_78;
  uStack_2c = uStack_74;
  if (puVar10 != puVar2) {
    if (0xf < *(ulonglong *)(param_1 + 8)) {
      uVar11 = *puVar10;
      uVar8 = uVar11;
      if ((0xfff < *(ulonglong *)(param_1 + 8) + 1) &&
         (uVar8 = *(ulonglong *)(uVar11 - 8), 0x1f < (uVar11 - uVar8) - 8)) goto LAB_1e5dceefd2e;
      thunk_FUN_1e5dcd2e250(uVar8);
    }
    *(undefined8 *)(param_1 + 6) = 0;
    *(undefined8 *)(param_1 + 8) = 0xf;
    *(undefined1 *)puVar10 = 0;
    uVar5 = param_2[3];
    uVar6 = param_2[4];
    uVar7 = param_2[5];
    *(int *)puVar10 = (int)*puVar2;
    param_1[3] = uVar5;
    param_1[4] = uVar6;
    param_1[5] = uVar7;
    uVar5 = param_2[7];
    uVar6 = param_2[8];
    uVar7 = param_2[9];
    param_1[6] = param_2[6];
    param_1[7] = uVar5;
    param_1[8] = uVar6;
    param_1[9] = uVar7;
    *(undefined8 *)(param_2 + 6) = 0;
    *(undefined8 *)(param_2 + 8) = 0xf;
    *(undefined1 *)puVar2 = 0;
  }
  puVar10 = (ulonglong *)(param_2 + 10);
  if (puVar1 != puVar10) {
    if (0xf < *(ulonglong *)(param_1 + 0x10)) {
      uVar11 = *puVar1;
      uVar8 = uVar11;
      if ((0xfff < *(ulonglong *)(param_1 + 0x10) + 1) &&
         (uVar8 = *(ulonglong *)(uVar11 - 8), 0x1f < (uVar11 - uVar8) - 8)) goto LAB_1e5dceefd2e;
      thunk_FUN_1e5dcd2e250(uVar8);
    }
    *(undefined8 *)(param_1 + 0xe) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0xf;
    *(undefined1 *)puVar1 = 0;
    uVar5 = param_2[0xb];
    uVar6 = param_2[0xc];
    uVar7 = param_2[0xd];
    *(int *)puVar1 = (int)*puVar10;
    param_1[0xb] = uVar5;
    param_1[0xc] = uVar6;
    param_1[0xd] = uVar7;
    uVar5 = param_2[0xf];
    uVar6 = param_2[0x10];
    uVar7 = param_2[0x11];
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = uVar5;
    param_1[0x10] = uVar6;
    param_1[0x11] = uVar7;
    *(undefined8 *)(param_2 + 0xe) = 0;
    *(undefined8 *)(param_2 + 0x10) = 0xf;
    *(undefined1 *)puVar10 = 0;
  }
  *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)(param_2 + 0x12);
  *param_2 = uVar4;
  uVar11 = uStack_98;
  if (puVar2 != &local_b0) {
    if (0xf < *(ulonglong *)(param_2 + 8)) {
      uVar11 = *puVar2;
      uVar8 = uVar11;
      if ((0xfff < *(ulonglong *)(param_2 + 8) + 1) &&
         (uVar8 = *(ulonglong *)(uVar11 - 8), 0x1f < (uVar11 - uVar8) - 8)) goto LAB_1e5dceefd2e;
      thunk_FUN_1e5dcd2e250(uVar8);
    }
    local_b0 = local_b0 & 0xffffffffffffff00;
    *(undefined4 *)puVar2 = (undefined4)local_68;
    param_2[3] = local_68._4_4_;
    param_2[4] = (undefined4)uStack_60;
    param_2[5] = uStack_60._4_4_;
    param_2[6] = (undefined4)local_58;
    param_2[7] = local_58._4_4_;
    param_2[8] = (undefined4)uStack_50;
    param_2[9] = uStack_50._4_4_;
    uVar11 = 0xf;
  }
  puVar10 = (ulonglong *)(param_2 + 10);
  if (puVar10 == &local_90) {
    uVar12 = CONCAT44(uStack_74,uStack_78);
  }
  else {
    if (0xf < *(ulonglong *)(param_2 + 0x10)) {
      uVar8 = *puVar10;
      uVar9 = uVar8;
      if ((0xfff < *(ulonglong *)(param_2 + 0x10) + 1) &&
         (uVar9 = *(ulonglong *)(uVar8 - 8), 0x1f < (uVar8 - uVar9) - 8)) goto LAB_1e5dceefd2e;
      thunk_FUN_1e5dcd2e250(uVar9);
    }
    *(undefined1 *)puVar10 = 0;
    local_90 = local_90 & 0xffffffffffffff00;
    *(undefined4 *)puVar10 = (undefined4)local_48;
    param_2[0xb] = local_48._4_4_;
    param_2[0xc] = (undefined4)uStack_40;
    param_2[0xd] = uStack_40._4_4_;
    param_2[0xe] = local_38;
    param_2[0xf] = uStack_34;
    param_2[0x10] = uStack_30;
    param_2[0x11] = uStack_2c;
  }
  *(undefined1 *)(param_2 + 0x12) = uVar3;
  if (0xf < uVar12) {
    if ((0xfff < uVar12 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_1e5dceefd2e;
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uVar11) {
    if ((0xfff < uVar11 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8)) {
LAB_1e5dceefd2e:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

