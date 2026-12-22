/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0365c0
 * RVA: 0x4365C0
 * Ghidra symbol: FUN_1e5dd0365c0
 * Signature: undefined FUN_1e5dd0365c0(void)
 */

void FUN_1e5dd0365c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  if (lVar1 != 0) {
    if (*(code **)(param_2 + 0x28) == (code *)0x0) {
      (**(code **)(param_1 + 0x18))(lVar1);
    }
    else {
      (**(code **)(param_2 + 0x28))(param_2 + 0x38,*(undefined8 *)(param_2 + 0x30),lVar1);
    }
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  *(undefined8 *)(param_2 + 0x30) = 0;
                    /* WARNING: Could not recover jumptable at 0x01e5dd036615. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_2);
  return;
}

