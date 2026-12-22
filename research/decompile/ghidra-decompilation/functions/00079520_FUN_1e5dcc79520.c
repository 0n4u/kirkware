/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79520
 * RVA: 0x79520
 * Ghidra symbol: FUN_1e5dcc79520
 * Signature: undefined FUN_1e5dcc79520(void)
 */

longlong FUN_1e5dcc79520(undefined8 *param_1,ulonglong param_2)

{
  if (param_2 < (ulonglong)param_1[2]) {
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    return (longlong)param_1 + param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc20e30();
}

