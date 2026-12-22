/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd11d30
 * RVA: 0x111D30
 * Ghidra symbol: FUN_1e5dcd11d30
 * Signature: undefined FUN_1e5dcd11d30(void)
 */

void FUN_1e5dcd11d30(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *local_e8;
  undefined4 *puStack_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  undefined4 *local_c8;
  undefined4 **local_c0;
  undefined4 **local_b8;
  undefined4 *puStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98 [96];
  
  local_e8 = (undefined4 *)0x0;
  puStack_e0 = (undefined4 *)0x0;
  local_d8 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)FUN_1e5dd09bee4();
  puVar6 = puStack_e0;
  local_b8 = &local_e8;
  local_a8 = 2;
  local_c0 = &local_e8;
  puVar12 = puVar9;
  local_d0 = puVar9;
  puStack_b0 = puVar9;
  puVar5 = puStack_e0;
  for (puVar11 = local_e8; local_c8 = puVar12, puStack_e0 = puVar5, puVar11 != puVar6;
      puVar11 = puVar11 + 0xe) {
    *puVar12 = *puVar11;
    (**(code **)(*(longlong *)(puVar11 + 2) + 8))(puVar11 + 2,puVar12 + 2);
    puVar12 = puVar12 + 0xe;
    puVar5 = puStack_e0;
  }
  puVar12 = local_e8;
  if (local_e8 != (undefined4 *)0x0) {
    for (; puVar12 != puVar5; puVar12 = puVar12 + 0xe) {
      (*(code *)**(undefined8 **)(puVar12 + 2))(puVar12 + 2,0);
    }
    puVar12 = local_e8;
    if ((0xfff < (ulonglong)(((longlong)local_d8 - (longlong)local_e8 >> 3) * 8)) &&
       (puVar12 = *(undefined4 **)(local_e8 + -2),
       0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)puVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(puVar12);
  }
  local_d8 = puVar9 + 0x1c;
  uVar1 = param_2[2];
  local_c8 = (undefined4 *)0x0;
  local_c0 = (undefined4 **)((ulonglong)local_c0 & 0xffffffff00000000);
  if (uVar1 < 0x7e) {
    cVar8 = (char)uVar1;
  }
  else {
    cVar8 = (0xffff < uVar1) + '~';
    local_c8 = (undefined4 *)uVar1;
  }
  local_d0 = (undefined4 *)CONCAT17(local_d0._7_1_,CONCAT16(cVar8,0x800000001));
  local_e8 = puVar9;
  puStack_e0 = puVar9;
  FUN_1e5dcce3520(&local_b8,&local_d0);
  uVar1 = uStack_a0;
  uVar10 = local_a8;
  ppuVar7 = local_b8;
  if (puStack_e0 == local_d8) {
    FUN_1e5dcd09790(&local_e8);
  }
  else {
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (undefined4 **)((ulonglong)local_b8 & 0xffffffffffffff00);
    *puStack_e0 = 0;
    *(undefined ***)(puStack_e0 + 2) = &PTR_FUN_1e5dd267560;
    *(undefined4 ***)(puStack_e0 + 4) = ppuVar7;
    *(undefined4 **)(puStack_e0 + 6) = puStack_b0;
    *(undefined8 *)(puStack_e0 + 8) = uVar10;
    *(ulonglong *)(puStack_e0 + 10) = uVar1;
    puStack_e0 = puStack_e0 + 0xe;
  }
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (puStack_e0 == local_d8) {
    FUN_1e5dcd09790(&local_e8);
    local_c8 = puStack_e0;
  }
  else {
    uVar10 = *param_2;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *puStack_e0 = 0;
    *(undefined ***)(puStack_e0 + 2) = &PTR_FUN_1e5dd267560;
    *(undefined8 *)(puStack_e0 + 4) = uVar10;
    *(undefined8 *)(puStack_e0 + 6) = uVar2;
    *(undefined8 *)(puStack_e0 + 8) = uVar3;
    *(undefined8 *)(puStack_e0 + 10) = uVar4;
    local_c8 = puStack_e0 + 0xe;
  }
  local_c0 = (undefined4 **)local_d8;
  local_d0 = local_e8;
  local_d8 = (undefined4 *)0x0;
  puStack_e0 = (undefined4 *)0x0;
  local_e8 = (undefined4 *)0x0;
  uVar10 = FUN_1e5dccdfa60(local_98,&local_d0);
  FUN_1e5dcce40c0(param_1 + 0x390,uVar10);
  FUN_1e5dcd0f2c0(param_1);
  puVar11 = puStack_e0;
  *(undefined4 *)(param_1 + 0x3c8) = 1;
  puVar12 = local_e8;
  if (local_e8 != (undefined4 *)0x0) {
    for (; puVar12 != puVar11; puVar12 = puVar12 + 0xe) {
      (*(code *)**(undefined8 **)(puVar12 + 2))(puVar12 + 2,0);
    }
    puVar12 = local_e8;
    if ((0xfff < (ulonglong)(((longlong)local_d8 - (longlong)local_e8 >> 3) * 8)) &&
       (puVar12 = *(undefined4 **)(local_e8 + -2),
       0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)puVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(puVar12);
    local_e8 = (undefined4 *)0x0;
    puStack_e0 = (undefined4 *)0x0;
    local_d8 = (undefined4 *)0x0;
  }
  if (0xf < (ulonglong)param_2[3]) {
    FUN_1e5dcc11830(param_2,*param_2);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return;
}

