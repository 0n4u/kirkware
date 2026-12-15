/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd5c2d0
 * RVA: 0x15C2D0
 * Ghidra symbol: FUN_1e5dcd5c2d0
 * Signature: undefined FUN_1e5dcd5c2d0(void)
 */

undefined8 * FUN_1e5dcd5c2d0(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 ***local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 ***local_e8 [2];
  longlong local_d8;
  ulonglong local_d0;
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  if (*(longlong *)(param_3 + 0x10) != 0x20) {
    uVar3 = FUN_1e5dcc6bc60(local_a0,0x20);
    uVar4 = FUN_1e5dcc0f3b0(param_3);
    uVar4 = FUN_1e5dcc28fc0(local_c0,uVar4);
    uVar4 = FUN_1e5dcc6abc0(local_e8,"sodium.aead.gcm.encode: Invalid key size (",uVar4);
    uVar4 = FUN_1e5dcc35a60(&local_108,uVar4,&DAT_1e5dd262b38);
    uVar3 = FUN_1e5dcc5fa60(local_80,uVar4,uVar3);
    uVar3 = FUN_1e5dcc35a60(local_60,uVar3,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(&local_138,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1b08);
  }
  puVar2 = (undefined8 *)thunk_FUN_1e5dd09bee4(0xc);
  FUN_1e5dd05a550(puVar2,0xc);
  local_f8 = 0xc;
  local_f0 = 0xf;
  local_108 = *puVar2;
  uStack_100 = *(undefined4 *)(puVar2 + 1);
  uStack_fc = 0;
  thunk_FUN_1e5dcd2e250(puVar2);
  local_128 = 0xc;
  local_120 = 0xf;
  local_138 = local_108;
  _uStack_130 = CONCAT44(uStack_fc,uStack_100);
  local_110 = (undefined8 *)local_c0;
  uVar3 = FUN_1e5dcc0f400(local_c0,param_3);
  uVar4 = FUN_1e5dcc0f400(local_a0,param_2);
  FUN_1e5dcd5a8e0(local_e8,uVar4,uVar3);
  if (0xb < 0x7fffffffffffffffU - local_d8) {
    local_118 = local_e8;
    if (0xf < local_d0) {
      local_118 = local_e8[0];
    }
    local_110 = &local_108;
    uVar5 = 0xf;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar1 = local_d8 + 0xc;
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
    FUN_1e5dd16b4d0(puVar2,local_118,local_d8);
    FUN_1e5dd16b4d0(local_d8 + (longlong)puVar2,local_110);
    *(undefined1 *)((longlong)puVar2 + uVar1) = 0;
    if (0xf < local_d0) {
      ppppuVar6 = (undefined8 ****)local_e8[0];
      if (0xfff < local_d0 + 1) {
        ppppuVar6 = (undefined8 ****)local_e8[0][-1];
        if (0x1f < (ulonglong)((longlong)local_e8[0] + (-8 - (longlong)ppppuVar6))) {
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

