/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090ca0
 * RVA: 0x490CA0
 * Ghidra symbol: FUN_1e5dd090ca0
 * Signature: undefined FUN_1e5dd090ca0(void)
 */

undefined8 FUN_1e5dd090ca0(longlong *param_1,undefined8 param_2,uint *param_3,ulonglong *param_4)

{
  longlong lVar1;
  
  if (*param_1 == 0) {
    lVar1 = FUN_1e5dd087470(0x6ec0);
    *param_1 = lVar1;
    if (lVar1 == 0) {
      return 5;
    }
    param_1[1] = (longlong)FUN_1e5dd08c8f0;
    param_1[2] = (longlong)FUN_1e5dd090390;
    param_1[3] = (longlong)&LAB_1e5dd090c90;
  }
  *param_4 = (ulonglong)*param_3;
  param_4[1] = *(ulonglong *)(param_3 + 2);
  param_4[2] = (ulonglong)param_3[4];
  return 0;
}

