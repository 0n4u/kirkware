/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd610a0
 * RVA: 0x1610A0
 * Ghidra symbol: FUN_1e5dcd610a0
 * Signature: undefined FUN_1e5dcd610a0(void)
 */

undefined8 FUN_1e5dcd610a0(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 ***local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong local_120;
  undefined8 **local_118;
  undefined8 **ppuStack_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined4 *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined4 **local_a8;
  undefined1 *local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  if (*(longlong *)(param_3 + 0x10) != 0x20) {
    uVar10 = FUN_1e5dcc6bc60(local_98,0x20);
    uVar11 = FUN_1e5dcc0f3b0(param_3);
    uVar11 = FUN_1e5dcc28fc0(&local_d8,uVar11);
    uVar11 = FUN_1e5dcc6abc0(&local_f8,"sodium.aes.aegis.decode: Invalid key size (",uVar11);
    uVar11 = FUN_1e5dcc35a60(&local_118,uVar11,&DAT_1e5dd262b38);
    uVar10 = FUN_1e5dcc5fa60(local_78,uVar11,uVar10);
    uVar10 = FUN_1e5dcc35a60(local_58,uVar10,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(&local_138,uVar10);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1b08);
  }
  uVar13 = param_2[2];
  local_d8 = (undefined8 *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  if (uVar13 < uVar13 - 0x20) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  local_d8 = (undefined8 *)FUN_1e5dcc108e0(0x30);
  local_c8 = 0x20;
  local_c0 = 0x2f;
  puVar1 = (undefined8 *)((longlong)puVar6 + (uVar13 - 0x20));
  uVar10 = puVar1[1];
  *local_d8 = *puVar1;
  local_d8[1] = uVar10;
  puVar2 = (undefined4 *)((longlong)puVar6 + (uVar13 - 0x10));
  uVar3 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *(undefined4 *)(local_d8 + 2) = *puVar2;
  *(undefined4 *)((longlong)local_d8 + 0x14) = uVar3;
  *(undefined4 *)(local_d8 + 3) = uVar4;
  *(undefined4 *)((longlong)local_d8 + 0x1c) = uVar5;
  *(undefined1 *)(local_d8 + 4) = 0;
  uVar13 = param_2[2];
  local_138 = (undefined8 ****)0x0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  uVar12 = uVar13 - 0x20;
  if (uVar13 < uVar13 - 0x20) {
    uVar12 = uVar13;
  }
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar12 < 0x10) {
    local_120 = 0xf;
    local_128 = uVar12;
    FUN_1e5dd16b4d0(&local_138,puVar6,uVar12);
    *(undefined1 *)((longlong)&local_138 + uVar12) = 0;
    uVar12 = local_128;
    uVar13 = local_120;
    ppppuVar7 = (undefined8 ****)local_138;
  }
  else {
    uVar13 = uVar12 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    ppppuVar7 = (undefined8 ****)FUN_1e5dcc108e0(uVar13 + 1);
    local_138 = ppppuVar7;
    local_128 = uVar12;
    local_120 = uVar13;
    FUN_1e5dd16b4d0(ppppuVar7,puVar6,uVar12);
    *(undefined1 *)(uVar12 + (longlong)ppppuVar7) = 0;
  }
  local_a8 = &local_f8;
  local_f8 = (undefined4 *)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_f8 = (undefined4 *)FUN_1e5dcc108e0(0x30);
  local_e8 = 0x20;
  local_e0 = 0x2f;
  uVar3 = *(undefined4 *)((longlong)local_d8 + 4);
  uVar4 = *(undefined4 *)(local_d8 + 1);
  uVar5 = *(undefined4 *)((longlong)local_d8 + 0xc);
  *local_f8 = *(undefined4 *)local_d8;
  local_f8[1] = uVar3;
  local_f8[2] = uVar4;
  local_f8[3] = uVar5;
  uVar3 = *(undefined4 *)((longlong)local_d8 + 0x14);
  uVar4 = *(undefined4 *)(local_d8 + 3);
  uVar5 = *(undefined4 *)((longlong)local_d8 + 0x1c);
  local_f8[4] = *(undefined4 *)(local_d8 + 2);
  local_f8[5] = uVar3;
  local_f8[6] = uVar4;
  local_f8[7] = uVar5;
  *(undefined1 *)(local_f8 + 8) = *(undefined1 *)(local_d8 + 4);
  local_a0 = local_98;
  local_b0 = FUN_1e5dcc0f400(local_98,param_3);
  local_118 = (undefined8 **)0x0;
  ppuStack_110 = (undefined8 ***)0x0;
  local_108 = 0;
  local_100 = 0;
  ppppuVar8 = &local_138;
  if (0xf < uVar13) {
    ppppuVar8 = ppppuVar7;
  }
  if (uVar12 < 0x8000000000000000) {
    if (uVar12 < 0x10) {
      local_108 = uVar12;
      local_100 = 0xf;
      local_118 = *ppppuVar8;
      ppuStack_110 = ppppuVar8[1];
    }
    else {
      uVar9 = uVar12 | 0xf;
      uVar14 = 0x7fffffffffffffff;
      if ((uVar9 < 0x8000000000000000) && (uVar14 = uVar9, uVar9 < 0x16)) {
        uVar14 = 0x16;
      }
      local_118 = (undefined8 **)FUN_1e5dcc108e0(uVar14 + 1);
      local_108 = uVar12;
      local_100 = uVar14;
      FUN_1e5dd16b4d0(local_118,ppppuVar8,uVar12 + 1);
    }
    FUN_1e5dcd5f960(param_1,&local_118);
    if (0xf < uVar13) {
      ppppuVar8 = ppppuVar7;
      if (0xfff < uVar13 + 1) {
        ppppuVar8 = (undefined8 ****)ppppuVar7[-1];
        if (0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar8))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(ppppuVar8);
    }
    thunk_FUN_1e5dcd2e250(local_d8,0x30);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

