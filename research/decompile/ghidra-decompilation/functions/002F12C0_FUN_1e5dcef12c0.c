/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef12c0
 * RVA: 0x2F12C0
 * Ghidra symbol: FUN_1e5dcef12c0
 * Signature: undefined FUN_1e5dcef12c0(void)
 */

undefined8 * FUN_1e5dcef12c0(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((longlong)param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 1) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  *(undefined4 *)(param_1 + 2) = param_2[4];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
  *(undefined8 *)(param_2 + 6) = 0xf;
  *(undefined1 *)param_2 = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_1 + 4) = param_2[8];
  *(undefined4 *)((longlong)param_1 + 0x24) = param_2[9];
  param_1[0xc] = 0;
  FUN_1e5dccd4630(param_1 + 5,param_2 + 10);
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)((longlong)param_2 + 0x69);
  uVar4 = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)((longlong)param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)((longlong)param_1 + 0x74) = uVar4;
  *(undefined1 *)((longlong)param_1 + 0x7c) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined1 *)((longlong)param_1 + 0x7d) = *(undefined1 *)((longlong)param_2 + 0x7d);
  *(undefined1 *)((longlong)param_1 + 0x7e) = *(undefined1 *)((longlong)param_2 + 0x7e);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar4 = *(undefined8 *)(param_2 + 0x22);
  param_1[0x10] = *(undefined8 *)(param_2 + 0x20);
  param_1[0x11] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x26);
  param_1[0x12] = *(undefined8 *)(param_2 + 0x24);
  param_1[0x13] = uVar4;
  *(undefined1 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_2 + 0x26) = 0xf;
  return param_1;
}

