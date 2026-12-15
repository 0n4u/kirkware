/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7f270
 * RVA: 0x37F270
 * Ghidra symbol: FUN_1e5dcf7f270
 * Signature: undefined FUN_1e5dcf7f270(void)
 */

void FUN_1e5dcf7f270(longlong param_1,undefined8 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 3);
  *(undefined8 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x1c);
  FUN_1e5dcf862f0(param_1,param_2,0);
  FUN_1e5dcf862f0(param_1,param_2,1);
  return;
}

