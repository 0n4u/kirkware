/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdae370
 * RVA: 0x1AE370
 * Ghidra symbol: FUN_1e5dcdae370
 * Signature: undefined FUN_1e5dcdae370(void)
 */

longlong * FUN_1e5dcdae370(longlong *param_1,longlong *param_2)

{
  if (param_1 != param_2) {
    FUN_1e5dcdaf010(param_1,*param_2,(param_2[1] - *param_2 >> 5) * 0x4ec4ec4ec4ec4ec5);
  }
  return param_1;
}

