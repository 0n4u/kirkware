/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0e980
 * RVA: 0xE980
 * Ghidra symbol: FUN_1e5dcc0e980
 * Signature: undefined FUN_1e5dcc0e980(void)
 */

void FUN_1e5dcc0e980(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)*param_1);
    return;
  }
  return;
}

