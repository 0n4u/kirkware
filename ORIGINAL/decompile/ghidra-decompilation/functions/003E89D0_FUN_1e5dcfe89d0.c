/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe89d0
 * RVA: 0x3E89D0
 * Ghidra symbol: FUN_1e5dcfe89d0
 * Signature: undefined FUN_1e5dcfe89d0(void)
 */

longlong FUN_1e5dcfe89d0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  for (param_1 = (undefined8 *)*param_1; param_1 != (undefined8 *)0x0;
      param_1 = (undefined8 *)*param_1) {
    lVar1 = lVar1 + (param_1[3] - param_1[2]);
  }
  return lVar1;
}

