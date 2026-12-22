/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc18ff0
 * RVA: 0x18FF0
 * Ghidra symbol: FUN_1e5dcc18ff0
 * Signature: undefined FUN_1e5dcc18ff0(void)
 */

void FUN_1e5dcc18ff0(longlong *param_1)

{
  DAT_1e5dd3ea665 = 1;
                    /* WARNING: Could not recover jumptable at 0x01e5dcc19003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x50))(param_1,0x1e01,*(code **)(*param_1 + 0x50));
  return;
}

