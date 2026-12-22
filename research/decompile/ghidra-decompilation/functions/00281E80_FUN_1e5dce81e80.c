/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce81e80
 * RVA: 0x281E80
 * Ghidra symbol: FUN_1e5dce81e80
 * Signature: undefined FUN_1e5dce81e80(void)
 */

longlong FUN_1e5dce81e80(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  if (param_1 != param_2) {
    lVar1 = param_3 - param_1;
    do {
      *(undefined8 *)(lVar1 + 0x38 + param_1) = 0;
      FUN_1e5dccd4630(param_3,param_1);
      param_3 = param_3 + 0x40;
      param_1 = param_1 + 0x40;
    } while (param_1 != param_2);
  }
  return param_3;
}

