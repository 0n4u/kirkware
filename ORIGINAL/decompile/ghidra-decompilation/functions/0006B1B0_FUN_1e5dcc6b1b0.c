/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6b1b0
 * RVA: 0x6B1B0
 * Ghidra symbol: FUN_1e5dcc6b1b0
 * Signature: undefined FUN_1e5dcc6b1b0(void)
 */

longlong * FUN_1e5dcc6b1b0(longlong *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (longlong)&DAT_1e5dd262870;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[3] = (longlong)&PTR_FUN_1e5dd1911d8;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_2);
  return param_1;
}

