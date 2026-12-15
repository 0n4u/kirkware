/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142920
 * RVA: 0x542920
 * Ghidra symbol: FUN_1e5dd142920
 * Signature: undefined FUN_1e5dd142920(void)
 */

undefined8
FUN_1e5dd142920(longlong param_1,undefined1 param_2,longlong *param_3,undefined8 *param_4)

{
  *param_3 = *(longlong *)(param_1 + 0x180) + 4;
  *param_4 = 0x3ffc;
  *(undefined4 *)(param_1 + 0x188) = 0x16;
  **(undefined1 **)(param_1 + 0x180) = param_2;
  return 0;
}

