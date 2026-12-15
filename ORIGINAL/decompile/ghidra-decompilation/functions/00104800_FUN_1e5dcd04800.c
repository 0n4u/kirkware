/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04800
 * RVA: 0x104800
 * Ghidra symbol: FUN_1e5dcd04800
 * Signature: undefined FUN_1e5dcd04800(void)
 */

longlong * FUN_1e5dcd04800(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  
  if (param_3 <= (ulonglong)param_1[1]) {
    uVar1 = param_1[1] - param_3;
    *param_2 = *param_1 + param_3;
    if (uVar1 < param_4) {
      param_4 = uVar1;
    }
    param_2[1] = param_4;
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcd0e2e0();
}

