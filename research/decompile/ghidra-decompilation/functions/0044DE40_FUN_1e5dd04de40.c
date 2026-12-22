/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04de40
 * RVA: 0x44DE40
 * Ghidra symbol: FUN_1e5dd04de40
 * Signature: undefined FUN_1e5dd04de40(void)
 */

void FUN_1e5dd04de40(longlong param_1,longlong param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x418) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd04de56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x418))();
      return;
    }
    thunk_FUN_1e5dd0e06e0(param_2);
    return;
  }
  return;
}

