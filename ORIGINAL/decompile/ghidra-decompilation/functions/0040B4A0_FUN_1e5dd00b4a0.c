/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b4a0
 * RVA: 0x40B4A0
 * Ghidra symbol: FUN_1e5dd00b4a0
 * Signature: undefined FUN_1e5dd00b4a0(void)
 */

void FUN_1e5dd00b4a0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  FUN_1e5dcfe91e0(param_2,param_1,"destroy");
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    FUN_1e5dcfe8570(lVar1 + 8);
                    /* WARNING: Could not recover jumptable at 0x01e5dd00b4d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    return;
  }
  return;
}

