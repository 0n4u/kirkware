/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeac80
 * RVA: 0x2EAC80
 * Ghidra symbol: FUN_1e5dceeac80
 * Signature: undefined FUN_1e5dceeac80(void)
 */

longlong FUN_1e5dceeac80(undefined8 *param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_1e5dcc793d0(param_3,param_1 + 2);
    param_3 = param_3 + 0x18;
    param_1 = (undefined8 *)*param_1;
  }
  return param_3;
}

