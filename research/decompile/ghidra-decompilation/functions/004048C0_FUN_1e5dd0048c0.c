/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0048c0
 * RVA: 0x4048C0
 * Ghidra symbol: FUN_1e5dd0048c0
 * Signature: undefined FUN_1e5dd0048c0(void)
 */

void FUN_1e5dd0048c0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  FUN_1e5dcfe91e0(param_2,param_1,"destroy");
                    /* WARNING: Could not recover jumptable at 0x01e5dd0048e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar1);
  return;
}

