/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06f570
 * RVA: 0x46F570
 * Ghidra symbol: FUN_1e5dd06f570
 * Signature: undefined FUN_1e5dd06f570(void)
 */

void FUN_1e5dd06f570(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = *param_2;
    *(undefined4 *)(param_1 + 0x3c) = param_2[1];
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = *param_3;
  *(undefined4 *)(param_1 + 0x34) = param_3[1];
  *(undefined4 *)(param_1 + 0x38) = *param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_2[1];
  return;
}

