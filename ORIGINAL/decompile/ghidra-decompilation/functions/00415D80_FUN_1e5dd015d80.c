/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015d80
 * RVA: 0x415D80
 * Ghidra symbol: FUN_1e5dd015d80
 * Signature: undefined FUN_1e5dd015d80(void)
 */

void FUN_1e5dd015d80(longlong *param_1,longlong param_2,int param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    *param_1 = param_2;
    *(int *)((longlong)param_1 + 0xc) = param_3;
  }
  return;
}

