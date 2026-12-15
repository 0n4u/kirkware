/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd019c10
 * RVA: 0x419C10
 * Ghidra symbol: FUN_1e5dd019c10
 * Signature: undefined FUN_1e5dd019c10(void)
 */

longlong FUN_1e5dd019c10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd16bb50(param_1,0,param_2);
  if (lVar1 != 0) {
    param_2 = lVar1 - param_1;
  }
  return param_2;
}

