/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc16ed0
 * RVA: 0x16ED0
 * Ghidra symbol: FUN_1e5dcc16ed0
 * Signature: undefined FUN_1e5dcc16ed0(void)
 */

longlong FUN_1e5dcc16ed0(longlong *param_1,longlong param_2)

{
  if (0xf < (ulonglong)param_1[3]) {
    return *param_1 + param_2;
  }
  return (longlong)param_1 + param_2;
}

