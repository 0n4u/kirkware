/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4260
 * RVA: 0xC4260
 * Ghidra symbol: FUN_1e5dccc4260
 * Signature: undefined FUN_1e5dccc4260(void)
 */

undefined8 FUN_1e5dccc4260(undefined8 param_1)

{
  if ((DAT_1e5dd3ea106 == '\0') || (DAT_1e5dd2fa184 < 1)) {
    (*DAT_1e5dd3ea420)(param_1,0);
  }
  else {
    (*DAT_1e5dd3ea420)(param_1,(longlong)DAT_1e5dd2fa184);
  }
  return 1;
}

