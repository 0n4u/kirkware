/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd546f0
 * RVA: 0x1546F0
 * Ghidra symbol: FUN_1e5dcd546f0
 * Signature: undefined FUN_1e5dcd546f0(void)
 */

undefined8 * FUN_1e5dcd546f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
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
    uVar8 = FUN_1e5dcc6abc0(local_38,"sodium.hmac.enc512256: Invalid key size (",uVar8);
    uVar8 = FUN_1e5dcc35a60(local_d8,uVar8,&DAT_1e5dd262b38);
    uVar7 = FUN_1e5dcc5fa60(local_b8,uVar8,uVar7);
    uVar7 = FUN_1e5dcc35a60(local_98,uVar7,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_f0,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_f0,&DAT_1e5dd2f1b08);
  }
  puVar5 = (undefined4 *)thunk_FUN_1e5dd09bee4(0x20);
  puVar10 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar10 = (undefined8 *)*param_3;
  }
  puVar9 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  iVar4 = FUN_1e5dd05a460(puVar5,puVar9,param_2[2],puVar10);
  if (iVar4 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    puVar6 = (undefined4 *)FUN_1e5dcc108e0(0x30);
    *param_1 = puVar6;
    param_1[2] = 0x20;
    param_1[3] = 0x2f;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    puVar6[4] = puVar5[4];
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
    *(undefined1 *)(puVar6 + 8) = 0;
    thunk_FUN_1e5dcd2e250(puVar5);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
  thunk_FUN_1e5dcd2e250(puVar5);
  uVar7 = FUN_1e5dcc17160(local_98,iVar4 != 0);
  uVar8 = FUN_1e5dcc0ca20(local_b8,"sodium.hmac.enc512256: Couldn\'t hash - ");
  uVar7 = FUN_1e5dcc5fa60(local_d8,uVar8,uVar7);
  FUN_1e5dcc2e900(local_f0,uVar7);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_f0,&DAT_1e5dd2f1b08);
}

