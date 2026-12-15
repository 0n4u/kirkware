/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88ad0
 * RVA: 0x88AD0
 * Ghidra symbol: FUN_1e5dcc88ad0
 * Signature: undefined FUN_1e5dcc88ad0(void)
 */

void FUN_1e5dcc88ad0(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcc88add. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))(param_1,1);
    return;
  }
  return;
}

