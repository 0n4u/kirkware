/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce034e0
 * RVA: 0x2034E0
 * Ghidra symbol: FUN_1e5dce034e0
 * Signature: undefined FUN_1e5dce034e0(void)
 */

longlong FUN_1e5dce034e0(undefined8 param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_4 == 0) {
    lVar1 = FUN_1e5dcdca8d0((longlong)param_3);
    return lVar1;
  }
  if (param_3 == 0) {
    FUN_1e5dcdca910(param_4);
    return 0;
  }
  if (param_2 < param_3) {
    lVar1 = FUN_1e5dcdca8d0((longlong)param_3);
    FUN_1e5dd16b4d0(lVar1,param_4,(longlong)param_2);
    FUN_1e5dcdca910(param_4);
    return lVar1;
  }
  return param_4;
}

