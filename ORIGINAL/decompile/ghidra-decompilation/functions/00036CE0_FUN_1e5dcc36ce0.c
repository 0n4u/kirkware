/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36ce0
 * RVA: 0x36CE0
 * Ghidra symbol: FUN_1e5dcc36ce0
 * Signature: undefined FUN_1e5dcc36ce0(void)
 */

longlong * FUN_1e5dcc36ce0(longlong *param_1)

{
  *param_1 = (longlong)&DAT_1e5dd25f860;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x11] = (longlong)&PTR_FUN_1e5dd1911d8;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x10;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_1 + 1,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd25f810;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x88;
  FUN_1e5dcc3b770(param_1 + 1);
  param_1[1] = (longlong)&PTR__scalar_deleting_destructor__1e5dd191298;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 4;
  return param_1;
}

