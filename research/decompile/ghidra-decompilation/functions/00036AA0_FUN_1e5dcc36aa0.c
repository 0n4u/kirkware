/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36aa0
 * RVA: 0x36AA0
 * Ghidra symbol: FUN_1e5dcc36aa0
 * Signature: undefined FUN_1e5dcc36aa0(void)
 */

longlong * FUN_1e5dcc36aa0(longlong *param_1,longlong *param_2)

{
  if (param_1 != param_2) {
    FUN_1e5dcc38380(param_1,*param_2,param_2[1] - *param_2 >> 5);
  }
  return param_1;
}

