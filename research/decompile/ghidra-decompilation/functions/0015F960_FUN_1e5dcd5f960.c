/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd5f960
 * RVA: 0x15F960
 * Ghidra symbol: FUN_1e5dcd5f960
 * Signature: undefined FUN_1e5dcd5f960(void)
 */

longlong *
FUN_1e5dcd5f960(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong local_128;
  undefined8 local_120;
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  if (param_3[2] != 0x20) {
    uVar3 = FUN_1e5dcc6bc60(local_98,0x20);
    uVar7 = FUN_1e5dcc0f3b0(param_3);
    uVar7 = FUN_1e5dcc28fc0(local_78,uVar7);
    uVar7 = FUN_1e5dcc6abc0(local_58,"sodium.aes.aegis.decrypt: Invalid key size (",uVar7);
    uVar7 = FUN_1e5dcc35a60(local_f8,uVar7,&DAT_1e5dd262b38);
    uVar3 = FUN_1e5dcc5fa60(local_d8,uVar7,uVar3);
    uVar3 = FUN_1e5dcc35a60(local_b8,uVar3,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_118,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_118,&DAT_1e5dd2f1b08);
  }
  if (param_4[2] != 0x20) {
    uVar3 = FUN_1e5dcc6bc60(local_b8,0x20);
    uVar7 = FUN_1e5dcc0f3b0(param_4);
    uVar7 = FUN_1e5dcc28fc0(local_d8,uVar7);
    uVar7 = FUN_1e5dcc6abc0(local_f8,"sodium.aead.aegis.decrypt: Invalid nonce size (",uVar7);
    uVar7 = FUN_1e5dcc35a60(local_58,uVar7,&DAT_1e5dd262b38);
    uVar3 = FUN_1e5dcc5fa60(local_78,uVar7,uVar3);
    uVar3 = FUN_1e5dcc35a60(local_98,uVar3,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_118,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_118,&DAT_1e5dd2f1b08);
  }
  if ((ulonglong)param_2[2] < 0x21) {
    uVar3 = FUN_1e5dcc6bc60(local_b8,0x20);
    uVar7 = FUN_1e5dcc0f3b0(param_2);
    uVar7 = FUN_1e5dcc28fc0(local_d8,uVar7);
    uVar7 = FUN_1e5dcc6abc0(local_f8,"sodium.aead.aegis.decrypt: Invalid ciphertext size (",uVar7);
    uVar7 = FUN_1e5dcc35a60(local_58,uVar7,&DAT_1e5dd26a6d0);
    uVar3 = FUN_1e5dcc5fa60(local_78,uVar7,uVar3);
    uVar3 = FUN_1e5dcc35a60(local_98,uVar3,&DAT_1e5dd25fc48);
    FUN_1e5dcc2e900(local_118,uVar3);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_118,&DAT_1e5dd2f1b08);
  }
  uVar3 = thunk_FUN_1e5dd09bee4();
  local_128 = 0;
  puVar8 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar8 = (undefined8 *)*param_3;
  }
  puVar4 = param_4;
  if (0xf < (ulonglong)param_4[3]) {
    puVar4 = (undefined8 *)*param_4;
  }
  puVar9 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar9 = (undefined8 *)*param_2;
  }
  local_120 = uVar3;
  iVar2 = FUN_1e5dd0559a0(uVar3,&local_128,0,puVar9,param_2[2],0,0,puVar4,puVar8);
  uVar1 = local_128;
  if (iVar2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (local_128 < 0x8000000000000000) {
      if (local_128 < 0x10) {
        param_1[2] = local_128;
        param_1[3] = 0xf;
        FUN_1e5dd16b4d0(param_1,uVar3,local_128);
        *(undefined1 *)((longlong)param_1 + uVar1) = 0;
      }
      else {
        uVar5 = local_128 | 0xf;
        uVar10 = 0x7fffffffffffffff;
        if ((uVar5 < 0x8000000000000000) && (uVar10 = uVar5, uVar5 < 0x16)) {
          uVar10 = 0x16;
        }
        lVar6 = FUN_1e5dcc108e0(uVar10 + 1);
        *param_1 = lVar6;
        param_1[2] = uVar1;
        param_1[3] = uVar10;
        FUN_1e5dd16b4d0(lVar6,local_120,uVar1);
        *(undefined1 *)(lVar6 + uVar1) = 0;
        uVar3 = local_120;
      }
      thunk_FUN_1e5dcd2e250(uVar3);
      FUN_1e5dcc10ce0(param_2);
      FUN_1e5dcc10ce0(param_3);
      FUN_1e5dcc10ce0(param_4);
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  thunk_FUN_1e5dcd2e250(uVar3);
  uVar3 = FUN_1e5dcc17160(local_b8,iVar2 != 0);
  uVar7 = FUN_1e5dcc0ca20(local_d8,"sodium.aead.aegis.decrypt: Couldn\'t decrypt - ");
  uVar3 = FUN_1e5dcc5fa60(local_f8,uVar7,uVar3);
  FUN_1e5dcc2e900(local_118,uVar3);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0be040(local_118,&DAT_1e5dd2f1b08);
}

