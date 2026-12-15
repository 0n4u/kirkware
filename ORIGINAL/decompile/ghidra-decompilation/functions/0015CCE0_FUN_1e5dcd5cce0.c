/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd5cce0
 * RVA: 0x15CCE0
 * Ghidra symbol: FUN_1e5dcd5cce0
 * Signature: undefined FUN_1e5dcd5cce0(void)
 */

undefined8 FUN_1e5dcd5cce0(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 ****ppppuVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 ***local_138;
  undefined8 uStack_130;
  ulonglong local_128;
  ulonglong local_120;
  undefined8 **local_118;
  undefined8 **ppuStack_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined1 *local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  if (*(longlong *)(param_3 + 0x10) != 0x20) {
    uVar5 = FUN_1e5dcc6bc60(local_98,0x20);
    uVar6 = FUN_1e5dcc0f3b0(param_3);
    uVar6 = FUN_1e5dcc28fc0(&local_c8,uVar6);
    uVar6 = FUN_1e5dcc6abc0(&local_f8,"sodium.aes.gcm.decode: Invalid key size (",uVar6);
    uVar6 = FUN_1e5dcc35a60(&local_118,uVar6,&DAT_1e5dd262b38);
    uVar5 = FUN_1e5dcc5fa60(local_78,uVar6,uVar5);
    uVar5 = FUN_1e5dcc35a60(local_58,uVar5,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(&local_138,uVar5);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1b08);
  }
  uVar9 = param_2[2];
  uVar7 = uVar9 - 0xc;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  if (uVar9 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc20e30();
  }
  puVar1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar1 = (undefined8 *)*param_2;
  }
  local_e8 = 0xc;
  local_e0 = 0xf;
  local_f8 = *(undefined8 *)((longlong)puVar1 + uVar7);
  uStack_f0 = (ulonglong)*(uint *)((longlong)puVar1 + (uVar9 - 4));
  local_138 = (undefined8 ****)0x0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  puVar1 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar1 = (undefined8 *)*param_2;
  }
  if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar7 < 0x10) {
    local_120 = 0xf;
    local_128 = uVar7;
    FUN_1e5dd16b4d0(&local_138,puVar1,uVar7);
    (&stack0xfffffffffffffebc)[uVar9] = 0;
    uVar7 = local_128;
    uVar9 = local_120;
    ppppuVar2 = (undefined8 ****)local_138;
  }
  else {
    uVar9 = uVar7 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_1e5dcc108e0(uVar9 + 1);
    local_138 = ppppuVar2;
    local_128 = uVar7;
    local_120 = uVar9;
    FUN_1e5dd16b4d0(ppppuVar2,puVar1,uVar7);
    *(undefined1 *)(uVar7 + (longlong)ppppuVar2) = 0;
  }
  local_a8 = &local_c8;
  local_b8 = 0xc;
  local_b0 = 0xf;
  local_c8 = (undefined4)local_f8;
  uStack_c4 = local_f8._4_4_;
  uStack_c0 = (undefined4)uStack_f0;
  uStack_bc = uStack_f0._4_4_;
  local_a0 = local_98;
  local_d0 = FUN_1e5dcc0f400(local_98,param_3);
  local_118 = (undefined8 **)0x0;
  ppuStack_110 = (undefined8 ***)0x0;
  local_108 = 0;
  local_100 = 0;
  ppppuVar3 = &local_138;
  if (0xf < uVar9) {
    ppppuVar3 = ppppuVar2;
  }
  if (uVar7 < 0x8000000000000000) {
    if (uVar7 < 0x10) {
      local_108 = uVar7;
      local_100 = 0xf;
      local_118 = *ppppuVar3;
      ppuStack_110 = ppppuVar3[1];
    }
    else {
      uVar4 = uVar7 | 0xf;
      uVar8 = 0x7fffffffffffffff;
      if ((uVar4 < 0x8000000000000000) && (uVar8 = uVar4, uVar4 < 0x16)) {
        uVar8 = 0x16;
      }
      local_118 = (undefined8 **)FUN_1e5dcc108e0(uVar8 + 1);
      local_108 = uVar7;
      local_100 = uVar8;
      FUN_1e5dd16b4d0(local_118,ppppuVar3,uVar7 + 1);
    }
    FUN_1e5dcd5b5d0(param_1,&local_118);
    if (0xf < uVar9) {
      ppppuVar3 = ppppuVar2;
      if (0xfff < uVar9 + 1) {
        ppppuVar3 = (undefined8 ****)ppppuVar2[-1];
        if (0x1f < (ulonglong)((longlong)ppppuVar2 + (-8 - (longlong)ppppuVar3))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(ppppuVar3);
    }
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

