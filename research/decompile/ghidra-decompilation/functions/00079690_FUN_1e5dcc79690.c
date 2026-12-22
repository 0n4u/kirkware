/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79690
 * RVA: 0x79690
 * Ghidra symbol: FUN_1e5dcc79690
 * Signature: undefined FUN_1e5dcc79690(void)
 */

longlong * FUN_1e5dcc79690(longlong *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (longlong)&DAT_1e5dd262f74;
    param_1[2] = (longlong)&DAT_1e5dd25f860;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *(undefined4 *)(param_1 + 0x16) = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x13] = (longlong)&PTR_FUN_1e5dd1911d8;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  FUN_1e5dcc79da0(param_1,param_1 + 3,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd191318;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x98;
  FUN_1e5dcc3b770(param_1 + 3);
  param_1[3] = (longlong)&PTR__scalar_deleting_destructor__1e5dd191298;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  return param_1;
}

