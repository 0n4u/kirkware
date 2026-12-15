/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e5e0
 * RVA: 0x11E5E0
 * Ghidra symbol: FUN_1e5dcd1e5e0
 * Signature: undefined FUN_1e5dcd1e5e0(void)
 */

longlong FUN_1e5dcd1e5e0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  FUN_1e5dcd0e210();
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = uVar1;
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  return param_1;
}

