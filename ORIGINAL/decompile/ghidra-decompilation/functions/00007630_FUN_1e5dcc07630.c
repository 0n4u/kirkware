/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07630
 * RVA: 0x7630
 * Ghidra symbol: FUN_1e5dcc07630
 * Signature: undefined FUN_1e5dcc07630(void)
 */

ulonglong FUN_1e5dcc07630(longlong *param_1)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (param_1 == (longlong *)0x0) {
    return in_RAX & 0xffffffffffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcc07642. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x418))(param_1,*(code **)(*param_1 + 0x418));
  return uVar1;
}

