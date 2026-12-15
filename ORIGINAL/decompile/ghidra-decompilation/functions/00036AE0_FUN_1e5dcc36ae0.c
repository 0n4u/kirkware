/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc36ae0
 * RVA: 0x36AE0
 * Ghidra symbol: FUN_1e5dcc36ae0
 * Signature: undefined FUN_1e5dcc36ae0(void)
 */

undefined8 *
FUN_1e5dcc36ae0(undefined8 *param_1,undefined8 *param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (param_3 <= (ulonglong)param_1[2]) {
    uVar1 = param_1[2] - param_3;
    if (uVar1 < param_4) {
      param_4 = uVar1;
    }
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    FUN_1e5dcc0ca90(param_2,(longlong)param_1 + param_3,param_4);
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc20e30();
}

