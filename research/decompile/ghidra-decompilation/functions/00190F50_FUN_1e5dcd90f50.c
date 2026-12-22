/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90f50
 * RVA: 0x190F50
 * Ghidra symbol: FUN_1e5dcd90f50
 * Signature: undefined FUN_1e5dcd90f50(void)
 */

undefined8 * FUN_1e5dcd90f50(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  uVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar1;
  param_2[7] = 0xf;
  *(undefined1 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar1;
  uVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar1;
  param_2[0xb] = 0xf;
  *(undefined1 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  uVar1 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = uVar1;
  param_2[0x10] = 0xf;
  *(undefined1 *)(param_2 + 0xd) = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_2 + 0x11);
  *(undefined4 *)((longlong)param_1 + 0x8c) = *(undefined4 *)((longlong)param_2 + 0x8c);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x94);
  uVar5 = *(undefined4 *)(param_2 + 0x13);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x12) = *(undefined4 *)(param_2 + 0x12);
  *(undefined4 *)((longlong)param_1 + 0x94) = uVar4;
  *(undefined4 *)(param_1 + 0x13) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x9c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0xa4);
  uVar5 = *(undefined4 *)(param_2 + 0x15);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((longlong)param_1 + 0xa4) = uVar4;
  *(undefined4 *)(param_1 + 0x15) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0xac) = uVar6;
  param_2[0x15] = 0xf;
  *(undefined1 *)(param_2 + 0x12) = 0;
  param_2[0x14] = 0;
  param_1[0x1d] = 0;
  FUN_1e5dccd4630(param_1 + 0x16,param_2 + 0x16);
  uVar1 = param_2[0x1e];
  uVar2 = param_2[0x20];
  uVar3 = param_2[0x1f];
  param_2[0x20] = 0;
  param_2[0x1f] = 0;
  param_2[0x1e] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar3;
  param_1[0x20] = uVar2;
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  uVar1 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar1;
  uVar1 = param_2[0x25];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = uVar1;
  *(undefined1 *)(param_2 + 0x22) = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0xf;
  return param_1;
}

