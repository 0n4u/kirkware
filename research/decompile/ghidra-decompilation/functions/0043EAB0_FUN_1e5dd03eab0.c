/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03eab0
 * RVA: 0x43EAB0
 * Ghidra symbol: FUN_1e5dd03eab0
 * Signature: undefined FUN_1e5dd03eab0(void)
 */

void FUN_1e5dd03eab0(undefined8 *param_1)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

