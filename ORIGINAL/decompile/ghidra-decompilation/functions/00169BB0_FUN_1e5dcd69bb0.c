/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69bb0
 * RVA: 0x169BB0
 * Ghidra symbol: FUN_1e5dcd69bb0
 * Signature: undefined FUN_1e5dcd69bb0(void)
 */

undefined8 FUN_1e5dcd69bb0(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(uint *)(param_1 + 0x3d358) <= (uint)(1 << ((byte)uVar2 & 0x1f))) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x1f);
  *(undefined4 *)(param_1 + 0x3d34c) = 0;
  *(uint *)(param_1 + 0x33bd0) = uVar2 * 2;
  *(undefined4 *)(param_1 + 0x3d354) = 0;
  uVar1 = FUN_1e5dcd69410(param_1);
  if ((int)uVar1 == 0) {
    FUN_1e5dcd69660(param_1);
    FUN_1e5dcd69b20(param_1);
    uVar1 = 0;
    *(undefined8 *)(param_1 + 0x3d340) = 0;
  }
  return uVar1;
}

