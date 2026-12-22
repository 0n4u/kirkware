/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd60660
 * RVA: 0x160660
 * Ghidra symbol: FUN_1e5dcd60660
 * Signature: undefined FUN_1e5dcd60660(void)
 */

undefined8 * FUN_1e5dcd60660(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 ****ppppuVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  undefined4 *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 ***local_118 [2];
  longlong local_108;
  ulonglong local_100;
  undefined4 *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 *local_d0;
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  if (*(longlong *)(param_3 + 0x10) != 0x20) {
    uVar7 = FUN_1e5dcc6bc60(local_a0,0x20);
    uVar8 = FUN_1e5dcc0f3b0(param_3);
    uVar8 = FUN_1e5dcc28fc0(local_c0,uVar8);
    uVar8 = FUN_1e5dcc6abc0(&local_f0,"sodium.aead.aegis.encode: Invalid key size (",uVar8);
    uVar8 = FUN_1e5dcc35a60(local_118,uVar8,&DAT_1e5dd262b38);
    uVar7 = FUN_1e5dcc5fa60(local_80,uVar8,uVar7);
    uVar7 = FUN_1e5dcc35a60(local_60,uVar7,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(&local_138,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_138,&DAT_1e5dd2f1b08);
  }
  puVar5 = (undefined4 *)thunk_FUN_1e5dd09bee4(0x20);
  FUN_1e5dd05a550(puVar5,0x20);
  local_f0 = (undefined4 *)0x0;
  uStack_e8 = 0;
  puVar6 = (undefined4 *)FUN_1e5dcc108e0(0x30);
  local_e0 = 0x20;
  local_d8 = 0x2f;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *puVar6 = *puVar5;
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  puVar6[3] = uVar4;
  uVar2 = puVar5[5];
  uVar3 = puVar5[6];
  uVar4 = puVar5[7];
  puVar6[4] = puVar5[4];
  puVar6[5] = uVar2;
  puVar6[6] = uVar3;
  puVar6[7] = uVar4;
  *(undefined1 *)(puVar6 + 8) = 0;
  local_f0 = puVar6;
  thunk_FUN_1e5dcd2e250(puVar5);
  local_138 = (undefined4 *)0x0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  local_138 = (undefined4 *)FUN_1e5dcc108e0(0x30);
  local_128 = 0x20;
  local_120 = 0x2f;
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *local_138 = *puVar6;
  local_138[1] = uVar2;
  local_138[2] = uVar3;
  local_138[3] = uVar4;
  uVar2 = puVar6[5];
  uVar3 = puVar6[6];
  uVar4 = puVar6[7];
  local_138[4] = puVar6[4];
  local_138[5] = uVar2;
  local_138[6] = uVar3;
  local_138[7] = uVar4;
  *(undefined1 *)(local_138 + 8) = *(undefined1 *)(puVar6 + 8);
  local_d0 = local_c0;
  uVar7 = FUN_1e5dcc0f400(local_c0,param_3);
  uVar8 = FUN_1e5dcc0f400(local_a0,param_2);
  FUN_1e5dcd5ec70(local_118,uVar8,uVar7);
  if (0x1f < 0x7fffffffffffffffU - local_108) {
    ppppuVar9 = local_118;
    if (0xf < local_100) {
      ppppuVar9 = (undefined8 ****)local_118[0];
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar1 = local_108 + 0x20;
    uVar11 = 0xf;
    puVar10 = param_1;
    if (0xf < uVar1) {
      uVar11 = uVar1 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      puVar10 = (undefined8 *)FUN_1e5dcc108e0(uVar11 + 1);
      *param_1 = puVar10;
    }
    param_1[2] = uVar1;
    param_1[3] = uVar11;
    FUN_1e5dd16b4d0(puVar10,ppppuVar9);
    puVar6 = local_f0;
    uVar2 = local_f0[1];
    uVar3 = local_f0[2];
    uVar4 = local_f0[3];
    puVar5 = (undefined4 *)(local_108 + (longlong)puVar10);
    *puVar5 = *local_f0;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = local_f0[5];
    uVar3 = local_f0[6];
    uVar4 = local_f0[7];
    puVar5 = (undefined4 *)(local_108 + 0x10 + (longlong)puVar10);
    *puVar5 = local_f0[4];
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    *(undefined1 *)((longlong)puVar10 + uVar1) = 0;
    if (0xf < local_100) {
      ppppuVar9 = (undefined8 ****)local_118[0];
      if (0xfff < local_100 + 1) {
        ppppuVar9 = (undefined8 ****)local_118[0][-1];
        if (0x1f < (ulonglong)((longlong)local_118[0] + (-8 - (longlong)ppppuVar9))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(ppppuVar9);
    }
    thunk_FUN_1e5dcd2e250(puVar6,0x30);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

