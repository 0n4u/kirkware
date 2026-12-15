/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd53dc0
 * RVA: 0x153DC0
 * Ghidra symbol: FUN_1e5dcd53dc0
 * Signature: undefined FUN_1e5dcd53dc0(void)
 */

undefined8 * FUN_1e5dcd53dc0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 local_f0 [24];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [32];
  
  if (param_3[2] != 0x20) {
    uVar7 = FUN_1e5dcc6bc60(local_78,0x20);
    uVar8 = FUN_1e5dcc0f3b0(param_3);
    uVar8 = FUN_1e5dcc28fc0(local_58,uVar8);
    uVar8 = FUN_1e5dcc6abc0(local_38,"sodium.hmac.enc512: Invalid key size (",uVar8);
    uVar8 = FUN_1e5dcc35a60(local_d8,uVar8,&DAT_1e5dd262b38);
    uVar7 = FUN_1e5dcc5fa60(local_b8,uVar8,uVar7);
    uVar7 = FUN_1e5dcc35a60(local_98,uVar7,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_f0,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_f0,&DAT_1e5dd2f1b08);
  }
  puVar5 = (undefined8 *)thunk_FUN_1e5dd09bee4(0x40);
  puVar6 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  puVar9 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  iVar4 = FUN_1e5dd0554e0(puVar5,puVar9,param_2[2],puVar6);
  if (iVar4 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    puVar6 = (undefined8 *)FUN_1e5dcc108e0(0x50);
    *param_1 = puVar6;
    param_1[2] = 0x40;
    param_1[3] = 0x4f;
    uVar7 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar7;
    uVar7 = puVar5[3];
    puVar6[2] = puVar5[2];
    puVar6[3] = uVar7;
    uVar1 = *(undefined4 *)((longlong)puVar5 + 0x24);
    uVar2 = *(undefined4 *)(puVar5 + 5);
    uVar3 = *(undefined4 *)((longlong)puVar5 + 0x2c);
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar5 + 4);
    *(undefined4 *)((longlong)puVar6 + 0x24) = uVar1;
    *(undefined4 *)(puVar6 + 5) = uVar2;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar3;
    uVar1 = *(undefined4 *)((longlong)puVar5 + 0x34);
    uVar2 = *(undefined4 *)(puVar5 + 7);
    uVar3 = *(undefined4 *)((longlong)puVar5 + 0x3c);
    *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(puVar5 + 6);
    *(undefined4 *)((longlong)puVar6 + 0x34) = uVar1;
    *(undefined4 *)(puVar6 + 7) = uVar2;
    *(undefined4 *)((longlong)puVar6 + 0x3c) = uVar3;
    *(undefined1 *)(puVar6 + 8) = 0;
    thunk_FUN_1e5dcd2e250(puVar5);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
  thunk_FUN_1e5dcd2e250(puVar5);
  uVar7 = FUN_1e5dcc17160(local_98,iVar4 != 0);
  uVar8 = FUN_1e5dcc0ca20(local_b8,"sodium.hmac.enc512: Couldn\'t hash - ");
  uVar7 = FUN_1e5dcc5fa60(local_d8,uVar8,uVar7);
  FUN_1e5dcc2e900(local_f0,uVar7);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_f0,&DAT_1e5dd2f1b08);
}

