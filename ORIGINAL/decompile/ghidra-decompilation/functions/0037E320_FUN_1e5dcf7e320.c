/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7e320
 * RVA: 0x37E320
 * Ghidra symbol: FUN_1e5dcf7e320
 * Signature: undefined FUN_1e5dcf7e320(void)
 */

void FUN_1e5dcf7e320(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[2];
  if (*param_1 != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
                    /* WARNING: Could not recover jumptable at 0x01e5dcf7e36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x10))(lVar1,param_1);
  return;
}

