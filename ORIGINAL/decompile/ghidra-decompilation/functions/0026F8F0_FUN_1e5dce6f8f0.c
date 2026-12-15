/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f8f0
 * RVA: 0x26F8F0
 * Ghidra symbol: FUN_1e5dce6f8f0
 * Signature: undefined FUN_1e5dce6f8f0(void)
 */

longlong * FUN_1e5dce6f8f0(longlong *param_1,longlong *param_2)

{
  char cVar1;
  
  if (param_1 != param_2) {
    FUN_1e5dce73f70(param_1,*param_2,(param_2[1] - *param_2 >> 3) * -0x5555555555555555);
  }
  FUN_1e5dce6c4e0(param_1 + 7,param_2 + 7);
  *(int *)(param_1 + 9) = (int)param_2[9];
  cVar1 = *(char *)((longlong)param_2 + 0x4c);
  *(char *)((longlong)param_1 + 0x4c) = cVar1;
  if (cVar1 == '\0') {
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(char *)(param_1 + 6) = (char)param_2[6];
  }
  return param_1;
}

