/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90cb0
 * RVA: 0x190CB0
 * Ghidra symbol: FUN_1e5dcd90cb0
 * Signature: undefined FUN_1e5dcd90cb0(void)
 */

void FUN_1e5dcd90cb0(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  FUN_1e5dcc0f400(param_2,param_3);
  FUN_1e5dcc0f400(param_2 + 0x20,param_3 + 0x20);
  FUN_1e5dcc0f400(param_2 + 0x40,param_3 + 0x40);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_3 + 0x60);
  FUN_1e5dcc0f400(param_2 + 0x68,param_3 + 0x68);
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_3 + 0x88);
  *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_3 + 0x8c);
  FUN_1e5dcc0f400(param_2 + 0x90,param_3 + 0x90);
  *(undefined8 *)(param_2 + 0xe8) = 0;
  puVar1 = *(undefined8 **)(param_3 + 0xe8);
  if (puVar1 != (undefined8 *)0x0) {
    uVar2 = (**(code **)*puVar1)(puVar1,param_2 + 0xb0);
    *(undefined8 *)(param_2 + 0xe8) = uVar2;
  }
  FUN_1e5dcc793d0(param_2 + 0xf0,param_3 + 0xf0);
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_3 + 0x108);
  FUN_1e5dcc0f400(param_2 + 0x110,param_3 + 0x110);
  return;
}

