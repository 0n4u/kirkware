/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85880
 * RVA: 0x85880
 * Ghidra symbol: FUN_1e5dcc85880
 * Signature: undefined FUN_1e5dcc85880(void)
 */

longlong * FUN_1e5dcc85880(longlong *param_1,undefined8 *param_2)

{
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc87a20(param_1,param_2);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xa8;
  return param_1;
}

