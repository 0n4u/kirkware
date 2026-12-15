/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd17b00
 * RVA: 0x117B00
 * Ghidra symbol: FUN_1e5dcd17b00
 * Signature: undefined FUN_1e5dcd17b00(void)
 */

undefined8 * FUN_1e5dcd17b00(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uVar5 = *(undefined4 *)(param_2 + 4);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar6;
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uVar5 = *(undefined4 *)(param_2 + 6);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 6) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar6;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[5] = 0;
  param_2[6] = 0xf;
  param_1[7] = 0;
  param_1[8] = 0;
  lVar7 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar7 + 8) = lVar7;
  *(longlong *)(lVar7 + 0x10) = lVar7;
  *(undefined2 *)(lVar7 + 0x18) = 0x101;
  param_1[7] = lVar7;
  param_1[7] = param_2[7];
  param_2[7] = lVar7;
  uVar1 = param_1[8];
  param_1[8] = param_2[8];
  param_2[8] = uVar1;
  param_1[9] = &PTR__scalar_deleting_destructor__1e5dd190fa0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar1;
  uVar1 = param_2[0xd];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = uVar1;
  param_2[0xd] = 0xf;
  *(undefined1 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  param_1[9] = &PTR__scalar_deleting_destructor__1e5dd190fb0;
  param_1[0xe] = param_2[0xe];
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 0xf);
  uVar1 = param_2[0x12];
  param_2[0x12] = 0;
  uVar2 = param_2[0x11];
  param_2[0x11] = 0;
  uVar3 = param_2[0x10];
  param_2[0x10] = 0;
  param_1[0x10] = uVar3;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar1;
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x13);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  uVar1 = param_2[0x15];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = uVar1;
  uVar1 = param_2[0x17];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = uVar1;
  param_2[0x17] = 0xf;
  *(undefined1 *)(param_2 + 0x14) = 0;
  param_2[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  uVar1 = param_2[0x19];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = uVar1;
  uVar1 = param_2[0x1b];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = uVar1;
  param_2[0x1b] = 0xf;
  *(undefined1 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  uVar1 = param_2[0x1d];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = uVar1;
  uVar1 = param_2[0x1f];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = uVar1;
  param_2[0x1f] = 0xf;
  *(undefined1 *)(param_2 + 0x1c) = 0;
  param_2[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  uVar1 = param_2[0x21];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = uVar1;
  uVar1 = param_2[0x23];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = uVar1;
  *(undefined1 *)(param_2 + 0x20) = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0xf;
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  *(undefined4 *)(param_1 + 0x26) = *(undefined4 *)(param_2 + 0x26);
  return param_1;
}

