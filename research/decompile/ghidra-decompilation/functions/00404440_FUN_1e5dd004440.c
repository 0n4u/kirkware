/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004440
 * RVA: 0x404440
 * Ghidra symbol: FUN_1e5dd004440
 * Signature: undefined FUN_1e5dd004440(void)
 */

void FUN_1e5dd004440(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  FUN_1e5dcfe91e0(param_2,param_1,"destroy");
  if (lVar1 != 0) {
    FUN_1e5dd005270(param_1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd00448d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
  return;
}

