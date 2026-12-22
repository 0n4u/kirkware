/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc61710
 * RVA: 0x61710
 * Ghidra symbol: FUN_1e5dcc61710
 * Signature: undefined FUN_1e5dcc61710(void)
 */

void FUN_1e5dcc61710(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = 0x100;
  if (*param_2 == 0) {
    FUN_1e5dd16b110(param_1,0,0x800);
    return;
  }
  do {
    *param_1 = *param_2;
    param_1[1] = *param_2;
    lVar1 = lVar1 + -2;
    param_1 = param_1 + 2;
  } while (lVar1 != 0);
  return;
}

