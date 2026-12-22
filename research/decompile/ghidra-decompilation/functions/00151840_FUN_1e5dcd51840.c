/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd51840
 * RVA: 0x151840
 * Ghidra symbol: FUN_1e5dcd51840
 * Signature: undefined FUN_1e5dcd51840(void)
 */

undefined8 * FUN_1e5dcd51840(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_res20;
  undefined1 local_100 [24];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  
  if (param_3[2] != 0x40) {
    uVar2 = FUN_1e5dcc6bc60(local_88,0x40);
    uVar4 = FUN_1e5dcc0f3b0(param_3);
    uVar4 = FUN_1e5dcc28fc0(local_68,uVar4);
    uVar4 = FUN_1e5dcc6abc0(local_48,"sodium.signature.encode: Invalid secret key size (",uVar4);
    uVar4 = FUN_1e5dcc35a60(local_e8,uVar4,&DAT_1e5dd262b38);
    uVar2 = FUN_1e5dcc5fa60(local_c8,uVar4,uVar2);
    uVar2 = FUN_1e5dcc35a60(local_a8,uVar2,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_100,uVar2);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_100,&DAT_1e5dd2f1b08);
  }
  uVar2 = thunk_FUN_1e5dd09bee4(param_2[2] + 0x40);
  puVar3 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar3 = (undefined8 *)*param_3;
  }
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  iVar1 = thunk_FUN_1e5dd05f6e0(uVar2,&local_res20,puVar5,param_2[2],puVar3);
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_1e5dcc0ca90(param_1,uVar2,local_res20);
    thunk_FUN_1e5dcd2e250(uVar2);
    FUN_1e5dcc10ce0(param_2);
    FUN_1e5dcc10ce0(param_3);
    return param_1;
  }
  thunk_FUN_1e5dcd2e250(uVar2);
  uVar2 = FUN_1e5dcc17160(local_a8,iVar1 != 0);
  uVar4 = FUN_1e5dcc0ca20(local_c8,"sodium.signature.encode: Couldn\'t encrypt - ");
  uVar2 = FUN_1e5dcc5fa60(local_e8,uVar4,uVar2);
  FUN_1e5dcc2e900(local_100,uVar2);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_100,&DAT_1e5dd2f1b08);
}

