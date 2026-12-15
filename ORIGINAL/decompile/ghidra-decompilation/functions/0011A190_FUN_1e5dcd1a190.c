/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1a190
 * RVA: 0x11A190
 * Ghidra symbol: FUN_1e5dcd1a190
 * Signature: undefined FUN_1e5dcd1a190(void)
 */

undefined8 * FUN_1e5dcd1a190(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = &PTR_FUN_1e5dd267480;
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar2;
  *param_1 = &PTR_FUN_1e5dd266ca0;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((longlong)param_1 + 0x22) = *(undefined2 *)(param_2 + 0x22);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 0x30);
  *param_1 = &PTR_FUN_1e5dd267148;
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  param_1[8] = uVar1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  param_1[10] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x60);
  param_1[0xb] = *(undefined8 *)(param_2 + 0x58);
  param_1[0xc] = uVar1;
  *(undefined1 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0xf;
  param_1[0xd] = *(undefined8 *)(param_2 + 0x68);
  param_1[0xe] = *(undefined8 *)(param_2 + 0x70);
  return param_1;
}

