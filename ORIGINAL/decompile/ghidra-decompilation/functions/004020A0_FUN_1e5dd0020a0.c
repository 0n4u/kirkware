/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0020a0
 * RVA: 0x4020A0
 * Ghidra symbol: FUN_1e5dd0020a0
 * Signature: undefined FUN_1e5dd0020a0(void)
 */

void FUN_1e5dd0020a0(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd0020a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x20))();
    return;
  }
  return;
}

