/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036760
 * RVA: 0x436760
 * Ghidra symbol: FUN_1e5dd036760
 * Signature: undefined FUN_1e5dd036760(void)
 */

undefined8 FUN_1e5dd036760(undefined8 *param_1,char param_2)

{
  if (*(char *)*param_1 != param_2) {
    return 5;
  }
  *param_1 = (char *)*param_1 + 1;
  return 0;
}

