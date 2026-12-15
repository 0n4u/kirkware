/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a2714
 * RVA: 0x4A2714
 * Ghidra symbol: FUN_1e5dd0a2714
 * Signature: undefined FUN_1e5dd0a2714(void)
 */

void FUN_1e5dd0a2714(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = _Xtime_get_ticks();
  *param_1 = uVar1 / 10000000;
  *(int *)(param_1 + 1) = ((int)uVar1 + (int)(uVar1 / 10000000) * -10000000) * 100;
  return;
}

