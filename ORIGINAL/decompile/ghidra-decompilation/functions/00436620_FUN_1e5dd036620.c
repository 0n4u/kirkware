/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036620
 * RVA: 0x436620
 * Ghidra symbol: FUN_1e5dd036620
 * Signature: undefined FUN_1e5dd036620(void)
 */

undefined8 FUN_1e5dd036620(longlong *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)*param_1;
  if ((cVar1 != '\n') && (cVar1 != '\r')) {
    return 6;
  }
  *param_1 = (longlong)((char *)*param_1 + 1);
  return 0;
}

