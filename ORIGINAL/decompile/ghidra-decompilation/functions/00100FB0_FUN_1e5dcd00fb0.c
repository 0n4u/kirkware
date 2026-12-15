/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd00fb0
 * RVA: 0x100FB0
 * Ghidra symbol: FUN_1e5dcd00fb0
 * Signature: undefined FUN_1e5dcd00fb0(void)
 */

longlong FUN_1e5dcd00fb0(longlong param_1,undefined2 param_2,undefined4 param_3)

{
  *(undefined2 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 60000000000;
  *(undefined8 *)(param_1 + 0x48) = 5000000000;
  *(undefined8 *)(param_1 + 0x50) = 10000000000;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x1000;
  *(undefined8 *)(param_1 + 0x58) = 1;
  *(undefined8 *)(param_1 + 0x80) = &PTR_LAB_1e5dd267170;
  *(undefined8 **)(param_1 + 0xb8) = (undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  return param_1;
}

