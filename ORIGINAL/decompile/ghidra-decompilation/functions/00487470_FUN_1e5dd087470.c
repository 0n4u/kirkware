/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087470
 * RVA: 0x487470
 * Ghidra symbol: FUN_1e5dd087470
 * Signature: undefined FUN_1e5dd087470(void)
 */

void FUN_1e5dd087470(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  lVar1 = 1;
  if (param_1 != 0) {
    lVar1 = param_1;
  }
  if ((param_2 != (undefined8 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd087498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_2)(param_2[2],1,lVar1);
    return;
  }
  _malloc_base(lVar1);
  return;
}

