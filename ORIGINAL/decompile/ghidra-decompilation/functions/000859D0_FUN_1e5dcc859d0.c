/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc859d0
 * RVA: 0x859D0
 * Ghidra symbol: FUN_1e5dcc859d0
 * Signature: undefined FUN_1e5dcc859d0(void)
 */

longlong * FUN_1e5dcc859d0(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc87bd0(param_1,param_2,param_3,0x40,1);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xb0;
  return param_1;
}

