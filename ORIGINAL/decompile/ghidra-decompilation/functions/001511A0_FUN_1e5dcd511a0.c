/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd511a0
 * RVA: 0x1511A0
 * Ghidra symbol: FUN_1e5dcd511a0
 * Signature: undefined FUN_1e5dcd511a0(void)
 */

void FUN_1e5dcd511a0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulonglong local_70;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  
  puVar5 = (undefined4 *)thunk_FUN_1e5dd09bee4(0x20);
  puVar6 = (undefined8 *)thunk_FUN_1e5dd09bee4(0x40);
  iVar4 = thunk_FUN_1e5dd05f9f0(puVar5,puVar6);
  if (iVar4 != 0) {
    thunk_FUN_1e5dcd2e250(puVar5);
    thunk_FUN_1e5dcd2e250(puVar6);
    uVar7 = FUN_1e5dcc17160(local_68,iVar4 != 0);
    uVar8 = FUN_1e5dcc0ca20(local_48,"sodium.signature.key: Couldn\'t generate - ");
    uVar7 = FUN_1e5dcc5fa60(local_28,uVar8,uVar7);
    FUN_1e5dcc2e900(&local_88,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(&local_88,&DAT_1e5dd2f1b08);
  }
  local_80 = 0;
  local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
  local_78 = 0x20;
  local_70 = 0x2f;
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)local_88 = *puVar5;
  *(undefined4 *)((longlong)local_88 + 4) = uVar1;
  *(undefined4 *)(local_88 + 1) = uVar2;
  *(undefined4 *)((longlong)local_88 + 0xc) = uVar3;
  uVar1 = puVar5[5];
  uVar2 = puVar5[6];
  uVar3 = puVar5[7];
  *(undefined4 *)(local_88 + 2) = puVar5[4];
  *(undefined4 *)((longlong)local_88 + 0x14) = uVar1;
  *(undefined4 *)(local_88 + 3) = uVar2;
  *(undefined4 *)((longlong)local_88 + 0x1c) = uVar3;
  *(undefined1 *)(local_88 + 4) = 0;
  FUN_1e5dcc1eb30(param_1,&local_88);
  if (0xf < local_70) {
    if (0xfff < local_70 + 1) {
      if (0x1f < (ulonglong)((longlong)local_88 + (-8 - local_88[-1]))) goto LAB_1e5dcd5133d;
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_80 = 0;
  local_88 = (undefined8 *)FUN_1e5dcc108e0(0x50);
  local_78 = 0x40;
  local_70 = 0x4f;
  uVar7 = puVar6[1];
  *local_88 = *puVar6;
  local_88[1] = uVar7;
  uVar7 = puVar6[3];
  local_88[2] = puVar6[2];
  local_88[3] = uVar7;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x24);
  uVar2 = *(undefined4 *)(puVar6 + 5);
  uVar3 = *(undefined4 *)((longlong)puVar6 + 0x2c);
  *(undefined4 *)(local_88 + 4) = *(undefined4 *)(puVar6 + 4);
  *(undefined4 *)((longlong)local_88 + 0x24) = uVar1;
  *(undefined4 *)(local_88 + 5) = uVar2;
  *(undefined4 *)((longlong)local_88 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar6 + 0x34);
  uVar2 = *(undefined4 *)(puVar6 + 7);
  uVar3 = *(undefined4 *)((longlong)puVar6 + 0x3c);
  *(undefined4 *)(local_88 + 6) = *(undefined4 *)(puVar6 + 6);
  *(undefined4 *)((longlong)local_88 + 0x34) = uVar1;
  *(undefined4 *)(local_88 + 7) = uVar2;
  *(undefined4 *)((longlong)local_88 + 0x3c) = uVar3;
  *(undefined1 *)(local_88 + 8) = 0;
  FUN_1e5dcc1eb30(param_2,&local_88);
  if (0xf < local_70) {
    if (0xfff < local_70 + 1) {
      if (0x1f < (ulonglong)((longlong)local_88 + (-8 - local_88[-1]))) {
LAB_1e5dcd5133d:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  thunk_FUN_1e5dcd2e250(puVar5);
  thunk_FUN_1e5dcd2e250(puVar6);
  return;
}

