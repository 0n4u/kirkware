/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04db90
 * RVA: 0x44DB90
 * Ghidra symbol: FUN_1e5dd04db90
 * Signature: undefined FUN_1e5dd04db90(void)
 */

void FUN_1e5dd04db90(longlong param_1)

{
  if (*(code **)(param_1 + 0x138) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd04dba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x138))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044cd0(param_1,"Call to NULL read function");
}

