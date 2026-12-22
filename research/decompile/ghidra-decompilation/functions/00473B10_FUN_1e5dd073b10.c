/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd073b10
 * RVA: 0x473B10
 * Ghidra symbol: FUN_1e5dd073b10
 * Signature: undefined FUN_1e5dd073b10(void)
 */

void FUN_1e5dd073b10(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_2[1];
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = *param_3;
  *(undefined4 *)(param_1 + 0x34) = param_3[1];
  return;
}

