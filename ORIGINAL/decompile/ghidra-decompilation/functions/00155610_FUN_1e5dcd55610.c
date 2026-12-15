/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd55610
 * RVA: 0x155610
 * Ghidra symbol: FUN_1e5dcd55610
 * Signature: undefined FUN_1e5dcd55610(void)
 */

undefined8 * FUN_1e5dcd55610(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [208];
  
  puVar5 = (undefined4 *)thunk_FUN_1e5dd09bee4(0x20);
  uVar6 = thunk_FUN_1e5dd09bee4(0x20);
  puVar9 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  iVar4 = FUN_1e5dd055ec0(local_108,puVar9,param_2[2]);
  if (iVar4 != 0) {
    thunk_FUN_1e5dcd2e250(puVar5);
    thunk_FUN_1e5dcd2e250(uVar6);
    uVar6 = FUN_1e5dcc17160(local_168,iVar4 != 0);
    uVar8 = FUN_1e5dcc0ca20(local_148,"sodium.aead.chachapoly.key: Couldn\'t hmac init - ");
    uVar6 = FUN_1e5dcc5fa60(local_128,uVar8,uVar6);
    FUN_1e5dcc2e900(local_188,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_188,&DAT_1e5dd2f1b08);
  }
  puVar9 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar9 = (undefined8 *)*param_3;
  }
  iVar4 = FUN_1e5dd056200(local_108,puVar9,param_3[2]);
  if (iVar4 == 0) {
    iVar4 = FUN_1e5dd055e40(local_108,uVar6);
    if (iVar4 != 0) {
      thunk_FUN_1e5dcd2e250(puVar5);
      thunk_FUN_1e5dcd2e250(uVar6);
      uVar6 = FUN_1e5dcc17160(local_128,iVar4 != 0);
      uVar8 = FUN_1e5dcc0ca20(local_148,"sodium.aead.chachapoly.key: Couldn\'t hmac final - ");
      uVar6 = FUN_1e5dcc5fa60(local_168,uVar8,uVar6);
      FUN_1e5dcc2e900(local_188,uVar6);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_188,&DAT_1e5dd2f1b08);
    }
    iVar4 = FUN_1e5dd05bda0(puVar5,0x20,0,0,uVar6,0x20,0,0);
    if (iVar4 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      puVar7 = (undefined4 *)FUN_1e5dcc108e0(0x30);
      *param_1 = puVar7;
      param_1[2] = 0x20;
      param_1[3] = 0x2f;
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      *puVar7 = *puVar5;
      puVar7[1] = uVar1;
      puVar7[2] = uVar2;
      puVar7[3] = uVar3;
      uVar1 = puVar5[5];
      uVar2 = puVar5[6];
      uVar3 = puVar5[7];
      puVar7[4] = puVar5[4];
      puVar7[5] = uVar1;
      puVar7[6] = uVar2;
      puVar7[7] = uVar3;
      *(undefined1 *)(puVar7 + 8) = 0;
      thunk_FUN_1e5dcd2e250(puVar5);
      thunk_FUN_1e5dcd2e250(uVar6);
      FUN_1e5dcc10ce0(param_2);
      FUN_1e5dcc10ce0(param_3);
      return param_1;
    }
    thunk_FUN_1e5dcd2e250(puVar5);
    thunk_FUN_1e5dcd2e250(uVar6);
    uVar6 = FUN_1e5dcc17160(local_128,iVar4 != 0);
    uVar8 = FUN_1e5dcc0ca20(local_148,"sodium.aead.chachapoly.key: Couldn\'t salt - ");
    uVar6 = FUN_1e5dcc5fa60(local_168,uVar8,uVar6);
    FUN_1e5dcc2e900(local_188,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_188,&DAT_1e5dd2f1b08);
  }
  thunk_FUN_1e5dcd2e250(puVar5);
  thunk_FUN_1e5dcd2e250(uVar6);
  uVar6 = FUN_1e5dcc17160(local_128,iVar4 != 0);
  uVar8 = FUN_1e5dcc0ca20(local_148,"sodium.aead.chachapoly.key: Couldn\'t hmac update - ");
  uVar6 = FUN_1e5dcc5fa60(local_168,uVar8,uVar6);
  FUN_1e5dcc2e900(local_188,uVar6);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_188,&DAT_1e5dd2f1b08);
}

