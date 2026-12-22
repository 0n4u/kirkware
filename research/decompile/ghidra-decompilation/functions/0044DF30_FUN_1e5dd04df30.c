/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04df30
 * RVA: 0x44DF30
 * Ghidra symbol: FUN_1e5dd04df30
 * Signature: undefined FUN_1e5dd04df30(void)
 */

undefined8 FUN_1e5dd04df30(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (*(code **)(param_1 + 0x410) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd04df46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 0x410))();
    return uVar1;
  }
  uVar1 = _malloc_base(param_2);
  return uVar1;
}

