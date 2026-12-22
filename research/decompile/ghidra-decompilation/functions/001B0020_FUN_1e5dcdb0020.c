/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb0020
 * RVA: 0x1B0020
 * Ghidra symbol: FUN_1e5dcdb0020
 * Signature: undefined FUN_1e5dcdb0020(void)
 */

int * FUN_1e5dcdb0020(int *param_1,ulonglong param_2,int *param_3)

{
  longlong lVar1;
  
  if (*param_3 == 0) {
    FUN_1e5dd16b110(0,0,param_2 * 4);
    return param_1 + param_2;
  }
  if (3 < param_2) {
    lVar1 = (param_2 - 4 >> 2) + 1;
    param_2 = param_2 + lVar1 * -4;
    do {
      *param_1 = *param_3;
      param_1[1] = *param_3;
      param_1[2] = *param_3;
      param_1[3] = *param_3;
      param_1 = param_1 + 4;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

