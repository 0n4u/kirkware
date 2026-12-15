/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02a20
 * RVA: 0x102A20
 * Ghidra symbol: FUN_1e5dcd02a20
 * Signature: undefined FUN_1e5dcd02a20(void)
 */

undefined8 * FUN_1e5dcd02a20(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_1e5dcd08140();
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  return param_1;
}

