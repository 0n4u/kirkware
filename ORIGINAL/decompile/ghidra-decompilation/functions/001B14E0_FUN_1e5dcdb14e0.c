/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb14e0
 * RVA: 0x1B14E0
 * Ghidra symbol: FUN_1e5dcdb14e0
 * Signature: undefined FUN_1e5dcdb14e0(void)
 */

longlong * FUN_1e5dcdb14e0(longlong *param_1,ulonglong param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 2;
  param_1[3] = 0xf;
  *(undefined2 *)param_1 = 0x4646;
  *(undefined1 *)((longlong)param_1 + 2) = 0;
  *(char *)param_1 = "0123456789ABCDEF"[(param_2 & 0xff) >> 4];
  if (0xf < (ulonglong)param_1[3]) {
    *(char *)(*param_1 + 1) = "0123456789ABCDEF"[(uint)param_2 & 0xf];
    return param_1;
  }
  *(char *)((longlong)param_1 + 1) = "0123456789ABCDEF"[(uint)param_2 & 0xf];
  return param_1;
}

