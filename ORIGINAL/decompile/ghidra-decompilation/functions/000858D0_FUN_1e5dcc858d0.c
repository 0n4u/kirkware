/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc858d0
 * RVA: 0x858D0
 * Ghidra symbol: FUN_1e5dcc858d0
 * Signature: undefined FUN_1e5dcc858d0(void)
 */

longlong * FUN_1e5dcc858d0(longlong *param_1)

{
  *param_1 = (longlong)&DAT_1e5dd2637c8;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x15] = (longlong)&PTR_FUN_1e5dd1911d8;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x10;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_1 + 1,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0xa8;
  FUN_1e5dcc880f0(param_1 + 1);
  return param_1;
}

