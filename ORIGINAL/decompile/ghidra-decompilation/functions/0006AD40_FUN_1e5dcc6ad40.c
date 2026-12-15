/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6ad40
 * RVA: 0x6AD40
 * Ghidra symbol: FUN_1e5dcc6ad40
 * Signature: undefined FUN_1e5dcc6ad40(void)
 */

longlong * FUN_1e5dcc6ad40(longlong *param_1,undefined8 param_2,uint param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (longlong)&DAT_1e5dd2629d0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x12] = (longlong)&PTR_FUN_1e5dd1911d8;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x18;
  param_1[1] = 0;
  FUN_1e5dcc3b850((longlong)*(int *)(*param_1 + 4) + (longlong)param_1,param_1 + 2,0);
  *(undefined ***)((longlong)*(int *)(*param_1 + 4) + (longlong)param_1) = &PTR_LAB_1e5dd191580;
  *(int *)((longlong)*(int *)(*param_1 + 4) + -4 + (longlong)param_1) =
       *(int *)(*param_1 + 4) + -0x90;
  FUN_1e5dcc6b310(param_1 + 2,param_2,param_3 | 1);
  return param_1;
}

