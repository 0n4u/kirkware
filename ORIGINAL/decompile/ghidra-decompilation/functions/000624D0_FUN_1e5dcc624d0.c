/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc624d0
 * RVA: 0x624D0
 * Ghidra symbol: FUN_1e5dcc624d0
 * Signature: undefined FUN_1e5dcc624d0(void)
 */

longlong FUN_1e5dcc624d0(longlong param_1,longlong param_2,ulonglong param_3,undefined1 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_2 != 0) {
    if (param_2 - 1U < param_3) {
      param_3 = param_2 - 1U;
    }
    lVar3 = param_1 + 1 + param_3;
    lVar1 = thunk_FUN_1e5dd09e520(param_1,lVar3,param_4);
    lVar2 = -1;
    if (lVar1 != lVar3) {
      lVar2 = lVar1 - param_1;
    }
    return lVar2;
  }
  return -1;
}

