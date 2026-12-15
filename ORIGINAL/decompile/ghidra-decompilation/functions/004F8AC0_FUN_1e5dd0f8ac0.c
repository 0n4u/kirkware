/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8ac0
 * RVA: 0x4F8AC0
 * Ghidra symbol: FUN_1e5dd0f8ac0
 * Signature: undefined FUN_1e5dd0f8ac0(void)
 */

bool FUN_1e5dd0f8ac0(undefined8 *param_1,undefined1 *param_2,code *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined1 *puVar4;
  
  uVar1 = param_4;
  pcVar3 = param_3;
  puVar4 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    uVar1 = 0;
    pcVar3 = FUN_1e5dcd69f30;
    puVar4 = &LAB_1e5dcd2dab0;
  }
  param_1[6] = puVar4;
  param_1[7] = pcVar3;
  param_1[8] = uVar1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_1e5dd0f7f70(param_1 + 1);
  *param_1 = 0;
  param_1[0x5e] = 0;
  *(uint *)((longlong)param_1 + 0x304) = *(uint *)((longlong)param_1 + 0x304) & 0xfffff010 | 0x10;
  param_1[0x5f] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x5d] = 0;
  param_1[0x11] = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x33] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x10;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xf;
  *(undefined4 *)(param_1 + 0xf) = 0xb;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 4;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x37] = 0x3f;
  param_1[0x65] = 0;
  lVar2 = FUN_1e5dd164ad0(param_2,param_3,param_4);
  param_1[100] = lVar2;
  if (lVar2 != 0) {
    param_1[0x5a] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 0;
  }
  return lVar2 != 0;
}

