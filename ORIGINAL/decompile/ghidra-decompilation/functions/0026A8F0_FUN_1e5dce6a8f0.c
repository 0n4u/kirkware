/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6a8f0
 * RVA: 0x26A8F0
 * Ghidra symbol: FUN_1e5dce6a8f0
 * Signature: undefined FUN_1e5dce6a8f0(void)
 */

longlong * FUN_1e5dce6a8f0(longlong *param_1,int param_2)

{
  if ((*(char *)((longlong)param_1 + 0x4c) != '\0') && (*param_1 == param_1[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dce6c060();
  }
  param_2 = param_2 + 2;
  if ((param_2 < (int)(param_1[1] - *param_1 >> 3) * -0x55555555) && (-1 < param_2)) {
    return (longlong *)(*param_1 + (longlong)param_2 * 0x18);
  }
  return param_1 + 4;
}

