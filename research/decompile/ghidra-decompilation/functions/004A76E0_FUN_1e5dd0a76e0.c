/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a76e0
 * RVA: 0x4A76E0
 * Ghidra symbol: FUN_1e5dd0a76e0
 * Signature: undefined FUN_1e5dd0a76e0(void)
 */

undefined8 * FUN_1e5dd0a76e0(undefined8 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((longlong)param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 1) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar5;
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  *(undefined4 *)(param_1 + 2) = param_2[4];
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar3;
  *(undefined4 *)(param_1 + 3) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar5;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0xf;
  *(undefined1 *)param_2 = 0;
  plVar1 = param_1 + 4;
  *plVar1 = 0;
  param_1[5] = 0;
  lVar6 = FUN_1e5dd09bee4(0x60);
  *(longlong *)lVar6 = lVar6;
  *(longlong *)(lVar6 + 8) = lVar6;
  *(longlong *)(lVar6 + 0x10) = lVar6;
  *(undefined2 *)(lVar6 + 0x18) = 0x101;
  *plVar1 = lVar6;
  *plVar1 = *(longlong *)(param_2 + 8);
  *(longlong *)(param_2 + 8) = lVar6;
  uVar2 = param_1[5];
  param_1[5] = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_2 + 10) = uVar2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar2 = *(undefined8 *)(param_2 + 0xe);
  param_1[6] = *(undefined8 *)(param_2 + 0xc);
  param_1[7] = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x12);
  param_1[8] = *(undefined8 *)(param_2 + 0x10);
  param_1[9] = uVar2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x12) = 0xf;
  *(undefined1 *)(param_2 + 0xc) = 0;
  return param_1;
}

