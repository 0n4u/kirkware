/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7bc60
 * RVA: 0x37BC60
 * Ghidra symbol: FUN_1e5dcf7bc60
 * Signature: undefined FUN_1e5dcf7bc60(void)
 */

void FUN_1e5dcf7bc60(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0x98);
  if (*(code **)(param_1[2] + 0x10) != (code *)0x0) {
    (**(code **)(param_1[2] + 0x10))();
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf7bc9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x10))(lVar1,param_1);
  return;
}

