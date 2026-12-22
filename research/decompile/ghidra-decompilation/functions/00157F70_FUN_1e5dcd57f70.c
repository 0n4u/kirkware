/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd57f70
 * RVA: 0x157F70
 * Ghidra symbol: FUN_1e5dcd57f70
 * Signature: undefined FUN_1e5dcd57f70(void)
 */

undefined8 * FUN_1e5dcd57f70(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 ***local_118;
  undefined8 *local_110;
  undefined8 ***local_108 [2];
  longlong local_f8;
  ulonglong local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  if (*(longlong *)(param_3 + 0x10) != 0x20) {
    uVar3 = FUN_1e5dcc6bc60(local_a0,0x20);
    uVar4 = FUN_1e5dcc0f3b0(param_3);
    uVar4 = FUN_1e5dcc28fc0(local_c0,uVar4);
    uVar4 = FUN_1e5dcc6abc0(&local_e0,"sodium.aead.chachapoly.encode: Invalid key size (",uVar4);
    uVar4 = FUN_1e5dcc35a60(local_108,uVar4,&DAT_1e5dd262b38);
    uVar3 = FUN_1e5dcc5fa60(local_80,uVar4,uVar3);
    uVar3 = FUN_1e5dcc35a60(local_60,uVar3,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(&local_138,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1b08);
  }
  puVar2 = (undefined8 *)thunk_FUN_1e5dd09bee4(8);
  FUN_1e5dd05a550(puVar2,8);
  local_d0 = 8;
  local_c8 = 0xf;
  local_e0 = *puVar2;
  uStack_d8 = 0;
  thunk_FUN_1e5dcd2e250(puVar2);
  local_128 = 8;
  local_120 = 0xf;
  local_138 = local_e0;
  uStack_130 = uStack_d8;
  local_110 = (undefined8 *)local_c0;
  uVar3 = FUN_1e5dcc0f400(local_c0,param_3);
  uVar4 = FUN_1e5dcc0f400(local_a0,param_2);
  FUN_1e5dcd56590(local_108,uVar4,uVar3);
  if (7 < 0x7fffffffffffffffU - local_f8) {
    local_118 = local_108;
    if (0xf < local_f0) {
      local_118 = local_108[0];
    }
    local_110 = &local_e0;
    uVar5 = 0xf;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar1 = local_f8 + 8;
    puVar2 = param_1;
    if (0xf < uVar1) {
      uVar5 = uVar1 | 0xf;
      if (uVar5 < 0x8000000000000000) {
        if (uVar5 < 0x16) {
          uVar5 = 0x16;
        }
      }
      else {
        uVar5 = 0x7fffffffffffffff;
      }
      puVar2 = (undefined8 *)FUN_1e5dcc108e0(uVar5 + 1);
      *param_1 = puVar2;
    }
    param_1[2] = uVar1;
    param_1[3] = uVar5;
    FUN_1e5dd16b4d0(puVar2,local_118,local_f8);
    FUN_1e5dd16b4d0(local_f8 + (longlong)puVar2,local_110);
    *(undefined1 *)((longlong)puVar2 + uVar1) = 0;
    if (0xf < local_f0) {
      ppppuVar6 = (undefined8 ****)local_108[0];
      if (0xfff < local_f0 + 1) {
        ppppuVar6 = (undefined8 ****)local_108[0][-1];
        if (0x1f < (ulonglong)((longlong)local_108[0] + (-8 - (longlong)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(ppppuVar6);
    }
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

