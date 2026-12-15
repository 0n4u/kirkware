/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe85e0
 * RVA: 0x3E85E0
 * Ghidra symbol: FUN_1e5dcfe85e0
 * Signature: undefined FUN_1e5dcfe85e0(void)
 */

undefined8 FUN_1e5dcfe85e0(longlong *param_1,ulonglong param_2)

{
  if ((ulonglong)param_1[1] < param_2) {
    return 0x2b;
  }
  param_1[1] = param_2;
  *(undefined1 *)(param_2 + *param_1) = 0;
  return 0;
}

