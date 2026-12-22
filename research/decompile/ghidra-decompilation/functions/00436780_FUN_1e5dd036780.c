/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036780
 * RVA: 0x436780
 * Ghidra symbol: FUN_1e5dd036780
 * Signature: undefined FUN_1e5dd036780(void)
 */

undefined8 FUN_1e5dd036780(undefined8 *param_1)

{
  if (*(char *)*param_1 != ' ') {
    return 5;
  }
  *param_1 = (char *)*param_1 + 1;
  return 0;
}

