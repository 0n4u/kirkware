/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7a300
 * RVA: 0x37A300
 * Ghidra symbol: FUN_1e5dcf7a300
 * Signature: undefined FUN_1e5dcf7a300(void)
 */

void FUN_1e5dcf7a300(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 1) = param_3;
  return;
}

