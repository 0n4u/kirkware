/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc875a0
 * RVA: 0x875A0
 * Ghidra symbol: FUN_1e5dcc875a0
 * Signature: undefined FUN_1e5dcc875a0(void)
 */

ulonglong FUN_1e5dcc875a0(longlong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                         ulonglong param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (param_5 == 0) {
    if (param_2 < param_3) {
      param_3 = param_2;
    }
    return param_3;
  }
  if (param_5 <= param_2) {
    if (param_2 - param_5 < param_3) {
      param_3 = param_2 - param_5;
    }
    lVar3 = param_1 + param_3 + param_5;
    lVar1 = thunk_FUN_1e5dd09e170(param_1,lVar3,param_4);
    uVar2 = 0xffffffffffffffff;
    if (lVar1 != lVar3) {
      uVar2 = lVar1 - param_1;
    }
    return uVar2;
  }
  return 0xffffffffffffffff;
}

