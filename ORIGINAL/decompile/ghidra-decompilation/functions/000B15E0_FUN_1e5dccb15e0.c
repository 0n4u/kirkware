/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb15e0
 * RVA: 0xB15E0
 * Ghidra symbol: FUN_1e5dccb15e0
 * Signature: undefined FUN_1e5dccb15e0(void)
 */

undefined8 * FUN_1e5dccb15e0(undefined8 *param_1,float *param_2)

{
  if (DAT_1e5dd2faa50 <= 0.0) {
    *param_1 = *(undefined8 *)param_2;
  }
  else {
    FUN_1e5dcc3e330(param_1,*param_2 / DAT_1e5dd2faa50,param_2[1] / DAT_1e5dd2faa50);
  }
  return param_1;
}

