/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d9644
 * RVA: 0x4D9644
 * Ghidra symbol: FUN_1e5dd0d9644
 * Signature: undefined FUN_1e5dd0d9644(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd0d9644(undefined8 *param_1,undefined8 *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}

