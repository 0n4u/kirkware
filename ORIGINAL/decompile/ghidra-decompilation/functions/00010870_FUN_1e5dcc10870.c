/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc10870
 * RVA: 0x10870
 * Ghidra symbol: FUN_1e5dcc10870
 * Signature: undefined FUN_1e5dcc10870(void)
 */

ulonglong FUN_1e5dcc10870(longlong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                         ulonglong param_5)

{
  longlong lVar1;
  
  if ((param_5 <= param_2) && (param_3 <= param_2 - param_5)) {
    if (param_5 == 0) {
      return param_3;
    }
    lVar1 = thunk_FUN_1e5dd09f340(param_1 + param_3,param_1 + param_2,param_4);
    if (lVar1 != param_1 + param_2) {
      return lVar1 - param_1;
    }
  }
  return 0xffffffffffffffff;
}

