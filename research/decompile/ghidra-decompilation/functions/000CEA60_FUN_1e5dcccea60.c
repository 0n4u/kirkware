/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccea60
 * RVA: 0xCEA60
 * Ghidra symbol: FUN_1e5dcccea60
 * Signature: undefined FUN_1e5dcccea60(void)
 */

void FUN_1e5dcccea60(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcccea74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x10))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

