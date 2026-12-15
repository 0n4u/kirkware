/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e9df8
 * RVA: 0x4E9DF8
 * Ghidra symbol: FUN_1e5dd0e9df8
 * Signature: undefined FUN_1e5dd0e9df8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0e9df8(longlong param_1,longlong param_2)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    if (*(code **)(param_2 + -8) != (code *)0x0) {
      (**(code **)(param_2 + -8))(0);
    }
  }
  return 1;
}

