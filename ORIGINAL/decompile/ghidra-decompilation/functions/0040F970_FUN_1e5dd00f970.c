/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00f970
 * RVA: 0x40F970
 * Ghidra symbol: FUN_1e5dd00f970
 * Signature: undefined FUN_1e5dd00f970(void)
 */

void FUN_1e5dd00f970(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  if (*(HCERTSTORE *)(param_3 + 0x30) != (HCERTSTORE)0x0) {
    CertCloseStore(*(HCERTSTORE *)(param_3 + 0x30),0);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_3 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x01e5dd00f99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_3);
  return;
}

