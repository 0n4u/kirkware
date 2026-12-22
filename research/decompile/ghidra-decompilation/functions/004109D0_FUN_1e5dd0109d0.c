/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0109d0
 * RVA: 0x4109D0
 * Ghidra symbol: FUN_1e5dd0109d0
 * Signature: undefined FUN_1e5dd0109d0(void)
 */

void FUN_1e5dd0109d0(longlong param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(DAT_1e5dd3e4128 + 0x20))();
      if (*(longlong *)(param_1 + 0x18) != 0) {
        thunk_FUN_1e5dd0e06e0();
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
      if (*(HCERTSTORE *)(param_1 + 0x20) != (HCERTSTORE)0x0) {
        CertCloseStore(*(HCERTSTORE *)(param_1 + 0x20),0);
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
    }
  }
  return;
}

