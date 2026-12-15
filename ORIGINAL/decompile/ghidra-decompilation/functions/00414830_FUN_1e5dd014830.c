/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014830
 * RVA: 0x414830
 * Ghidra symbol: FUN_1e5dd014830
 * Signature: undefined FUN_1e5dd014830(void)
 */

void FUN_1e5dd014830(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 2;
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_1e5dd0317d0(*param_1);
                    /* WARNING: Could not recover jumptable at 0x01e5dd014850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
    return;
  }
  return;
}

