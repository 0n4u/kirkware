/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d967c
 * RVA: 0x4D967C
 * Ghidra symbol: FUN_1e5dd0d967c
 * Signature: undefined FUN_1e5dd0d967c(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0d967c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return 0;
    }
    if (((code *)*param_1 != (code *)0x0) && (uVar1 = (*(code *)*param_1)(), (int)uVar1 != 0))
    break;
    param_1 = param_1 + 1;
  }
  return uVar1;
}

