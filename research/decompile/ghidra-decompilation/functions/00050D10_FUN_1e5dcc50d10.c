/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50d10
 * RVA: 0x50D10
 * Ghidra symbol: FUN_1e5dcc50d10
 * Signature: undefined FUN_1e5dcc50d10(void)
 */

longlong * FUN_1e5dcc50d10(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  
  if ((param_2 < 0) && ((ulonglong)param_1[1] < (ulonglong)-param_2)) {
    uVar1 = param_2 + param_1[1];
    param_1[1] = uVar1;
    *param_1 = *param_1 + (~uVar1 >> 5) * -4 + -4;
    param_1[1] = (ulonglong)((uint)uVar1 & 0x1f);
    return param_1;
  }
  param_1[1] = param_1[1] + param_2;
  *param_1 = *param_1 + ((ulonglong)param_1[1] >> 5) * 4;
  param_1[1] = (ulonglong)((uint)param_1[1] & 0x1f);
  return param_1;
}

