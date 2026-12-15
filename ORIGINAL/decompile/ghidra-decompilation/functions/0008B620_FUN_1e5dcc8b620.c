/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b620
 * RVA: 0x8B620
 * Ghidra symbol: FUN_1e5dcc8b620
 * Signature: undefined FUN_1e5dcc8b620(void)
 */

longlong * FUN_1e5dcc8b620(longlong *param_1,longlong *param_2,ulonglong param_3)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  param_2[1] = (ulonglong)((uint)param_3 & 0x1f);
  *param_2 = lVar1 + (param_3 >> 5) * 4;
  return param_2;
}

